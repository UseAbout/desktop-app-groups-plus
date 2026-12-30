using System;
using System.Collections.Generic;
using System.Drawing;
using System.Globalization;
using System.IO;
using System.Runtime.InteropServices;
using System.Text;
using System.Threading;
using System.Windows.Forms;
using Microsoft.Win32;

// Small helper for Desktop App Groups Plus:
//  * desktop "Create group" command posts a message to the mod in Explorer;
//  * Explorer "Move to group" command forwards the selected files/folders to
//    the running mod, which shows its own localized dark dialog and journals
//    the move for undo. If the mod is not running, a local dark chooser is
//    shown instead.
static class Program
{
    delegate bool EnumProc(IntPtr hwnd, IntPtr lParam);

    [DllImport("user32.dll")] static extern bool EnumWindows(EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll")] static extern bool EnumChildWindows(IntPtr parent, EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern int GetClassName(IntPtr hwnd, StringBuilder name, int count);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern uint RegisterWindowMessage(string name);
    [DllImport("user32.dll")] static extern bool PostMessage(IntPtr hwnd, uint msg, IntPtr wParam, IntPtr lParam);
    [DllImport("shell32.dll", CharSet = CharSet.Unicode)] static extern void SHChangeNotify(int eventId, uint flags, string item1, string item2);
    [DllImport("dwmapi.dll")] static extern int DwmSetWindowAttribute(IntPtr hwnd, int attr, ref int value, int size);

    [StructLayout(LayoutKind.Sequential)]
    struct COPYDATASTRUCT
    {
        public IntPtr dwData;
        public int cbData;
        public IntPtr lpData;
    }

    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    static extern IntPtr SendMessageTimeout(IntPtr hWnd, uint msg, IntPtr wParam,
        ref COPYDATASTRUCT lParam, uint flags, uint timeout, out IntPtr result);

    const uint WM_COPYDATA = 0x004A;
    const uint SMTO_ABORTIFHUNG = 0x0002;
    const int kCopyDataMagic = 0x44474D31;  // 'DGM1'

    static bool Russian()
    {
        string configured = null;
        try
        {
            using (RegistryKey key = Registry.LocalMachine.OpenSubKey(
                       @"Software\Windhawk\Engine\Mods\local@desktop-app-groups-plus\Settings"))
            {
                if (key != null)
                {
                    configured = key.GetValue("language") as string;
                }
            }
        }
        catch
        {
        }
        if (!string.IsNullOrEmpty(configured))
        {
            if (string.Equals(configured, "ru", StringComparison.OrdinalIgnoreCase))
            {
                return true;
            }
            if (!string.Equals(configured, "auto", StringComparison.OrdinalIgnoreCase))
            {
                return false;
            }
        }
        return CultureInfo.CurrentUICulture.TwoLetterISOLanguageName == "ru";
    }

    static string ClassOf(IntPtr hwnd)
    {
        StringBuilder name = new StringBuilder(128);
        GetClassName(hwnd, name, name.Capacity);
        return name.ToString();
    }

    static IntPtr FindDesktopDefView()
    {
        IntPtr defView = IntPtr.Zero;
        EnumWindows(delegate(IntPtr top, IntPtr lParam)
        {
            string cls = ClassOf(top);
            if (cls == "Progman" || cls == "WorkerW")
            {
                EnumChildWindows(top, delegate(IntPtr child, IntPtr lParam2)
                {
                    if (ClassOf(child) == "SHELLDLL_DefView")
                    {
                        defView = child;
                        return false;
                    }
                    return true;
                }, IntPtr.Zero);
            }
            return defView == IntPtr.Zero;
        }, IntPtr.Zero);
        return defView;
    }

    static string UniqueDestination(string folder, string name)
    {
        string direct = Path.Combine(folder, name);
        bool isDirectory = Directory.Exists(direct);
        if (!isDirectory && !File.Exists(direct))
        {
            return direct;
        }
        string stem = isDirectory ? name : Path.GetFileNameWithoutExtension(name);
        string extension = isDirectory ? "" : Path.GetExtension(name);
        for (int i = 2; i < 10000; i++)
        {
            string numbered = stem + " (" + i + ")" + extension;
            string candidate = Path.Combine(folder, numbered);
            if (!File.Exists(candidate) && !Directory.Exists(candidate))
            {
                return candidate;
            }
        }
        return direct;
    }

    static void MoveFileFallback(string source, string destination)
    {
        try
        {
            File.Copy(source, destination, false);
        }
        catch
        {
            try { if (File.Exists(destination)) File.Delete(destination); } catch { }
            throw;
        }
        try
        {
            File.Delete(source);
        }
        catch
        {
            try { if (File.Exists(destination)) File.Delete(destination); } catch { }
            throw;
        }
    }

    static void MoveFileCrossVolume(string source, string destination)
    {
        try
        {
            File.Move(source, destination);
        }
        catch (IOException)
        {
            string sourceRoot = Path.GetPathRoot(Path.GetFullPath(source));
            string destinationRoot = Path.GetPathRoot(Path.GetFullPath(destination));
            if (string.Equals(sourceRoot, destinationRoot, StringComparison.OrdinalIgnoreCase))
            {
                throw;
            }
            MoveFileFallback(source, destination);
        }
    }

    static void MoveDirectoryCrossVolume(string source, string destination)
    {
        Directory.CreateDirectory(destination);
        foreach (string file in Directory.GetFiles(source))
        {
            MoveFileCrossVolume(file, Path.Combine(destination, Path.GetFileName(file)));
        }
        foreach (string directory in Directory.GetDirectories(source))
        {
            MoveDirectoryCrossVolume(directory, Path.Combine(destination, Path.GetFileName(directory)));
        }
        Directory.Delete(source, false);
    }

    static void MoveDirectoryWithFallback(string source, string destination)
    {
        try
        {
            Directory.Move(source, destination);
        }
        catch (IOException)
        {
            string sourceRoot = Path.GetPathRoot(Path.GetFullPath(source));
            string destinationRoot = Path.GetPathRoot(Path.GetFullPath(destination));
            if (string.Equals(sourceRoot, destinationRoot, StringComparison.OrdinalIgnoreCase))
            {
                throw;
            }
            MoveDirectoryCrossVolume(source, destination);
        }
    }

    static bool SendToMod(List<string> files)
    {
        IntPtr defView = FindDesktopDefView();
        if (defView == IntPtr.Zero || files == null || files.Count == 0)
        {
            return false;
        }
        string payload = "DAGP_MOVE_V1\n" + string.Join("\n", files.ToArray());
        byte[] bytes = Encoding.Unicode.GetBytes(payload + "\0");
        GCHandle handle = GCHandle.Alloc(bytes, GCHandleType.Pinned);
        try
        {
            COPYDATASTRUCT data = new COPYDATASTRUCT();
            data.dwData = (IntPtr)kCopyDataMagic;
            data.cbData = bytes.Length;
            data.lpData = handle.AddrOfPinnedObject();
            IntPtr result;
            IntPtr ok = SendMessageTimeout(defView, WM_COPYDATA, IntPtr.Zero, ref data,
                SMTO_ABORTIFHUNG, 300000, out result);
            return ok != IntPtr.Zero;
        }
        finally
        {
            handle.Free();
        }
    }

    static void ApplyDarkTheme(Form form)
    {
        Color background = Color.FromArgb(19, 24, 32);
        Color field = Color.FromArgb(13, 16, 21);
        Color text = Color.FromArgb(232, 237, 244);
        Color border = Color.FromArgb(45, 55, 71);
        form.BackColor = background;
        form.ForeColor = text;
        int dark = 1;
        form.HandleCreated += delegate
        {
            try
            {
                DwmSetWindowAttribute(form.Handle, 20, ref dark, sizeof(int));
                DwmSetWindowAttribute(form.Handle, 19, ref dark, sizeof(int));
            }
            catch
            {
            }
        };
    }

    static Button MakeButton(string text, bool primary)
    {
        Button button = new Button();
        button.Text = text;
        button.FlatStyle = FlatStyle.Flat;
        button.UseVisualStyleBackColor = false;
        button.BackColor = primary ? Color.FromArgb(76, 154, 255) : Color.FromArgb(24, 30, 40);
        button.ForeColor = primary ? Color.FromArgb(11, 17, 27) : Color.FromArgb(232, 237, 244);
        button.FlatAppearance.BorderSize = 1;
        button.FlatAppearance.BorderColor = primary ? Color.FromArgb(76, 154, 255) : Color.FromArgb(45, 55, 71);
        button.FlatAppearance.MouseOverBackColor = primary ? Color.FromArgb(96, 170, 255) : Color.FromArgb(32, 41, 54);
        return button;
    }

    static List<string> CollectPathArgs(string[] args, int start)
    {
        List<string> result = new List<string>();
        for (int i = start; i < args.Length; i++)
        {
            string value = (args[i] ?? "").Trim().Trim('"');
            if (value.Length > 0)
            {
                result.Add(value);
            }
        }
        return result;
    }

    static void EnqueuePaths(string[] args)
    {
        if (args.Length == 0)
        {
            return;
        }
        string queueDir = Path.Combine(Path.GetTempPath(), "DesktopAppGroupsPlusMove");
        try { Directory.CreateDirectory(queueDir); } catch { }
        string entry = Path.Combine(queueDir, Guid.NewGuid().ToString("N") + ".txt");
        try { File.WriteAllLines(entry, args, Encoding.UTF8); } catch { }
    }

    static int MoveToGroupFromShell(string[] args)
    {
        string queueDir = Path.Combine(Path.GetTempPath(), "DesktopAppGroupsPlusMove");
        bool owner = false;
        Mutex mutex = null;
        try
        {
            mutex = new Mutex(false, "Local\\DesktopAppGroupsPlusMoveQueue");
            try
            {
                owner = mutex.WaitOne(0);
            }
            catch (AbandonedMutexException)
            {
                owner = true;
            }
        }
        catch
        {
            mutex = null;
            owner = true;
        }
        if (!owner)
        {
            EnqueuePaths(args);
            return 0;
        }
        List<string> files = new List<string>();
        try
        {
            try { Directory.CreateDirectory(queueDir); } catch { }
            EnqueuePaths(args);
            // Explorer starts one helper process per selected item. Give the
            // other processes a moment to drop their paths into the queue.
            Thread.Sleep(320);
            try
            {
                DateTime cutoff = DateTime.UtcNow.AddSeconds(-20);
                foreach (string entry in Directory.GetFiles(queueDir, "*.txt"))
                {
                    try
                    {
                        if (File.GetLastWriteTimeUtc(entry) >= cutoff)
                        {
                            foreach (string line in File.ReadAllLines(entry, Encoding.UTF8))
                            {
                                string value = (line ?? "").Trim();
                                if (value.Length > 0 && !files.Contains(value))
                                {
                                    files.Add(value);
                                }
                            }
                        }
                        File.Delete(entry);
                    }
                    catch
                    {
                    }
                }
            }
            catch
            {
            }
        }
        finally
        {
            if (mutex != null)
            {
                try { mutex.ReleaseMutex(); } catch { }
                mutex.Dispose();
            }
        }
        if (files.Count == 0)
        {
            return 0;
        }
        if (SendToMod(files))
        {
            return 0;
        }
        return MoveToGroupOwnDialog(files.ToArray());
    }

    static int MoveToGroupOwnDialog(string[] paths)
    {
        bool ru = Russian();
        List<string> existing = new List<string>();
        foreach (string raw in paths)
        {
            string sourcePath = (raw ?? "").Trim().Trim('"');
            if (File.Exists(sourcePath) || Directory.Exists(sourcePath))
            {
                if (!existing.Contains(sourcePath)) existing.Add(sourcePath);
            }
        }
        if (existing.Count == 0)
        {
            MessageBox.Show(ru ? "Файл не найден." : "The file was not found.",
                "Desktop App Groups Plus", MessageBoxButtons.OK, MessageBoxIcon.Warning);
            return 4;
        }
        string root = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
            "DesktopAppGroups", "Groups");
        if (!Directory.Exists(root))
        {
            MessageBox.Show(ru ? "Групп пока нет. Создайте группу на рабочем столе." : "There are no groups yet. Create one on the Desktop first.",
                "Desktop App Groups Plus", MessageBoxButtons.OK, MessageBoxIcon.Information);
            return 5;
        }
        string[] groups = Directory.GetDirectories(root);
        Array.Sort(groups, StringComparer.CurrentCultureIgnoreCase);
        if (groups.Length == 0)
        {
            MessageBox.Show(ru ? "Групп пока нет. Создайте группу на рабочем столе." : "There are no groups yet. Create one on the Desktop first.",
                "Desktop App Groups Plus", MessageBoxButtons.OK, MessageBoxIcon.Information);
            return 6;
        }
        string selected = null;
        using (Form form = new Form())
        {
            ApplyDarkTheme(form);
            form.Text = ru ? "Переместить в группу" : "Move to group";
            form.StartPosition = FormStartPosition.CenterScreen;
            form.FormBorderStyle = FormBorderStyle.FixedDialog;
            form.MinimizeBox = false;
            form.MaximizeBox = false;
            form.ShowInTaskbar = true;
            form.AutoScaleMode = AutoScaleMode.Dpi;
            form.ClientSize = new Size(360, 316);
            Label label = new Label();
            string what = existing.Count == 1
                ? Path.GetFileName(existing[0])
                : (ru ? existing.Count + " файлов" : existing.Count + " items");
            label.Text = (ru ? "Выберите группу для: " : "Choose a group for: ") + what;
            label.AutoEllipsis = true;
            label.ForeColor = Color.FromArgb(232, 237, 244);
            label.SetBounds(12, 12, 336, 20);
            form.Controls.Add(label);
            ListBox list = new ListBox();
            list.SetBounds(12, 40, 336, 220);
            list.IntegralHeight = false;
            list.BackColor = Color.FromArgb(13, 16, 21);
            list.ForeColor = Color.FromArgb(232, 237, 244);
            list.BorderStyle = BorderStyle.FixedSingle;
            foreach (string group in groups)
            {
                list.Items.Add(new GroupItem(Path.GetFileName(group), group));
            }
            list.DisplayMember = "Name";
            list.SelectedIndex = 0;
            form.Controls.Add(list);
            Button ok = MakeButton(ru ? "Переместить" : "Move", true);
            ok.SetBounds(164, 274, 90, 30);
            ok.DialogResult = DialogResult.None;
            ok.Click += delegate
            {
                if (list.SelectedItem != null)
                {
                    selected = ((GroupItem)list.SelectedItem).Path;
                    form.DialogResult = DialogResult.OK;
                    form.Close();
                }
            };
            Button cancel = MakeButton(ru ? "Отмена" : "Cancel", false);
            cancel.SetBounds(260, 274, 88, 30);
            cancel.DialogResult = DialogResult.Cancel;
            form.Controls.Add(ok);
            form.Controls.Add(cancel);
            form.AcceptButton = ok;
            form.CancelButton = cancel;
            list.DoubleClick += delegate
            {
                if (list.SelectedItem != null)
                {
                    selected = ((GroupItem)list.SelectedItem).Path;
                    form.DialogResult = DialogResult.OK;
                    form.Close();
                }
            };
            form.Shown += delegate
            {
                try
                {
                    int dark = 1;
                    DwmSetWindowAttribute(form.Handle, 20, ref dark, sizeof(int));
                    DwmSetWindowAttribute(form.Handle, 19, ref dark, sizeof(int));
                }
                catch
                {
                }
            };
            form.ShowDialog();
        }
        if (string.IsNullOrEmpty(selected))
        {
            return 0;
        }
        int failed = 0;
        foreach (string sourcePath in existing)
        {
            try
            {
                string destination = UniqueDestination(selected, Path.GetFileName(sourcePath));
                if (File.Exists(sourcePath))
                {
                    MoveFileCrossVolume(sourcePath, destination);
                }
                else
                {
                    MoveDirectoryWithFallback(sourcePath, destination);
                }
            }
            catch (Exception ex)
            {
                failed++;
                MessageBox.Show((ru ? "Не удалось переместить: " : "Could not move: ") + ex.Message,
                    "Desktop App Groups Plus", MessageBoxButtons.OK, MessageBoxIcon.Error);
            }
        }
        if (failed < existing.Count)
        {
            SHChangeNotify(0x00001000, 0x1005, selected, null);
        }
        return failed == 0 ? 0 : 7;
    }

    sealed class GroupItem
    {
        public readonly string Name;
        public readonly string Path;
        public GroupItem(string name, string path) { Name = name; Path = path; }
        public override string ToString() { return Name; }
    }

    [STAThread]
    static int Main(string[] args)
    {
        if (args.Length >= 1 && args[0] == "--move")
        {
            if (args.Length < 2)
            {
                return 3;
            }
            return MoveToGroupFromShell(CollectPathArgs(args, 1).ToArray());
        }

        // The "New" menu command passes "%1" (a proposed file name). If
        // Windows happened to create an empty placeholder file for it, remove
        // it: a group isn't a file, it's a tile on the desktop.
        foreach (string arg in args)
        {
            try
            {
                if (!string.IsNullOrEmpty(arg) &&
                    arg.EndsWith(".dapgroup", StringComparison.OrdinalIgnoreCase) &&
                    System.IO.File.Exists(arg))
                {
                    System.IO.FileInfo info = new System.IO.FileInfo(arg);
                    if (info.Length == 0)
                    {
                        info.Delete();
                    }
                }
            }
            catch
            {
            }
        }

        IntPtr defView = FindDesktopDefView();
        if (defView == IntPtr.Zero)
        {
            return 1;
        }
        uint msg = RegisterWindowMessage("DesktopAppGroupsPlus_CreateGroup");
        if (msg == 0)
        {
            return 2;
        }
        return PostMessage(defView, msg, IntPtr.Zero, IntPtr.Zero) ? 0 : 3;
    }
}
