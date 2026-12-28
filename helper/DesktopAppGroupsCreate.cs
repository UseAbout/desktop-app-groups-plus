using System;
using System.Drawing;
using System.Globalization;
using System.IO;
using System.Runtime.InteropServices;
using System.Text;
using System.Windows.Forms;

// Small helper for Desktop App Groups Plus:
//  * desktop "Create group" command posts a message to the mod in Explorer;
//  * Explorer "Move to group" command shows a compact group chooser and moves
//    the selected file or folder into the chosen group folder.
static class Program
{
    delegate bool EnumProc(IntPtr hwnd, IntPtr lParam);

    [DllImport("user32.dll")] static extern bool EnumWindows(EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll")] static extern bool EnumChildWindows(IntPtr parent, EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern int GetClassName(IntPtr hwnd, StringBuilder name, int count);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern uint RegisterWindowMessage(string name);
    [DllImport("user32.dll")] static extern bool PostMessage(IntPtr hwnd, uint msg, IntPtr wParam, IntPtr lParam);
    [DllImport("shell32.dll", CharSet = CharSet.Unicode)] static extern void SHChangeNotify(int eventId, uint flags, string item1, string item2);

    static bool Russian()
    {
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

    static int MoveToGroup(string sourcePath)
    {
        bool ru = Russian();
        sourcePath = sourcePath.Trim().Trim('"');
        bool isFile = File.Exists(sourcePath);
        bool isDir = Directory.Exists(sourcePath);
        if (!isFile && !isDir)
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
            form.Text = ru ? "Переместить в группу" : "Move to group";
            form.StartPosition = FormStartPosition.CenterScreen;
            form.FormBorderStyle = FormBorderStyle.FixedDialog;
            form.MinimizeBox = false;
            form.MaximizeBox = false;
            form.ShowInTaskbar = true;
            form.AutoScaleMode = AutoScaleMode.Dpi;
            form.ClientSize = new Size(360, 300);
            Label label = new Label();
            label.Text = (ru ? "Выберите группу для: " : "Choose a group for: ") + Path.GetFileName(sourcePath);
            label.AutoEllipsis = true;
            label.SetBounds(12, 12, 336, 20);
            form.Controls.Add(label);
            ListBox list = new ListBox();
            list.SetBounds(12, 40, 336, 204);
            list.IntegralHeight = false;
            foreach (string group in groups)
            {
                list.Items.Add(new GroupItem(Path.GetFileName(group), group));
            }
            list.DisplayMember = "Name";
            list.SelectedIndex = 0;
            form.Controls.Add(list);
            Button ok = new Button();
            ok.Text = ru ? "Переместить" : "Move";
            ok.SetBounds(164, 258, 90, 30);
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
            Button cancel = new Button();
            cancel.Text = ru ? "Отмена" : "Cancel";
            cancel.SetBounds(260, 258, 88, 30);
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
            form.ShowDialog();
        }
        if (string.IsNullOrEmpty(selected))
        {
            return 0;
        }
        try
        {
            string destination = UniqueDestination(selected, Path.GetFileName(sourcePath));
            if (isFile)
            {
                MoveFileCrossVolume(sourcePath, destination);
            }
            else
            {
                MoveDirectoryWithFallback(sourcePath, destination);
            }
            SHChangeNotify(0x00001000, 0x1005, selected, null);
            return 0;
        }
        catch (Exception ex)
        {
            MessageBox.Show((ru ? "Не удалось переместить: " : "Could not move: ") + ex.Message,
                "Desktop App Groups Plus", MessageBoxButtons.OK, MessageBoxIcon.Error);
            return 7;
        }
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
            return MoveToGroup(args[1]);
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
