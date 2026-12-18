using System;
using System.Runtime.InteropServices;
using System.Text;

// Tells the Desktop App Groups mod (running inside explorer.exe) to make a
// new, empty group. Invoked from the desktop's right-click "Create" menu.
static class Program
{
    delegate bool EnumProc(IntPtr hwnd, IntPtr lParam);

    [DllImport("user32.dll")] static extern bool EnumWindows(EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll")] static extern bool EnumChildWindows(IntPtr parent, EnumProc cb, IntPtr lParam);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern int GetClassName(IntPtr hwnd, StringBuilder name, int count);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] static extern uint RegisterWindowMessage(string name);
    [DllImport("user32.dll")] static extern bool PostMessage(IntPtr hwnd, uint msg, IntPtr wParam, IntPtr lParam);

    static string ClassOf(IntPtr hwnd)
    {
        StringBuilder name = new StringBuilder(128);
        GetClassName(hwnd, name, name.Capacity);
        return name.ToString();
    }

    [STAThread]
    static int Main(string[] args)
    {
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

        // Find the desktop's folder view (SHELLDLL_DefView), under Progman or a WorkerW.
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
