# shot.ps1 -Dir gamecopy -Out prefix -Times 5,10,20 [-Keys "t:key,..."] : run DS.EXE in DOSBox-X, capture only its window, stop only that process
param([string]$Dir,[string]$Out,[int[]]$Times,[string]$Auto="")
Add-Type -AssemblyName System.Drawing
Add-Type @"
using System; using System.Runtime.InteropServices;
public class W { [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr dc, uint f);
[DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out R r);
[DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
public struct R { public int L,T,Rt,B; } }
"@
[void][W]::SetProcessDPIAware()
$a = "-nopromptfolder -defaultconf -set `"sdl output=surface`" -set `"dosbox quit warning=false`" -set `"mixer nosound=true`" -c `"mount c $Dir`" -c `"c:`""
if ($Auto) { $a += " -c `"$Auto`"" }
$a += " -c `"DS`""
$exe = [regex]::Match((Get-Content "$PSScriptRoot\..\paths.cfg" -Raw), '(?m)^DOSBOX="([^"]*)"').Groups[1].Value
$p = Start-Process $exe -ArgumentList $a -PassThru
$sw = [Diagnostics.Stopwatch]::StartNew()
foreach ($t in $Times) {
  $ms = $t*1000 - $sw.ElapsedMilliseconds; if ($ms -gt 0) { Start-Sleep -Milliseconds $ms }
  $p.Refresh(); if ($p.HasExited) { "exited before $t s"; break }
  $r = New-Object W+R; [void][W]::GetWindowRect($p.MainWindowHandle,[ref]$r)
  $w=$r.Rt-$r.L; $h=$r.B-$r.T; if ($w -le 0) { "no window at $t"; continue }
  $b = New-Object Drawing.Bitmap $w,$h; $g=[Drawing.Graphics]::FromImage($b); $dc=$g.GetHdc()
  [void][W]::PrintWindow($p.MainWindowHandle,$dc,2); $g.ReleaseHdc($dc); $b.Save("$Out-$t.png"); $g.Dispose(); $b.Dispose()
  "$t s: $($p.MainWindowTitle)"
}
if (-not $p.HasExited) { Stop-Process -Id $p.Id -Confirm:$false }
