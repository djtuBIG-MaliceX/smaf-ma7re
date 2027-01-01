// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _InitMultipleMonitorStubs
// address: 0x1027ffdc
// end: 0x102800d6
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL InitMultipleMonitorStubs()
{
HMODULE ModuleHandleA; // eax
HMODULE v2; // edi

if ( dword_10AB72BC != 0 ) /*0x1027ffe5*/
return GetMonitorInfoA != nullptr; /*0x1027fff0*/
dword_10AB72C0 = IsPlatformNT(); /*0x10280000*/
ModuleHandleA = GetModuleHandleA(lpModuleName: "USER32"); /*0x10280005*/
v2 = ModuleHandleA; /*0x1028000b*/
if ( ModuleHandleA != nullptr /*0x10280090*/
&& (GetSystemMetrics_0 = (int (__stdcall *)(int))GetProcAddress(
hModule: ModuleHandleA,
lpProcName: "GetSystemMetrics"),
GetSystemMetrics_0 != nullptr)
&& (MonitorFromWindow = (HMONITOR (__stdcall *)(HWND, DWORD))GetProcAddress(
hModule: v2,
lpProcName: "MonitorFromWindow"),
MonitorFromWindow != nullptr)
&& (MonitorFromRect = (HMONITOR (__stdcall *)(LPCRECT, DWORD))GetProcAddress(
hModule: v2,
lpProcName: "MonitorFromRect"),
MonitorFromRect != nullptr)
&& (MonitorFromPoint = (HMONITOR (__stdcall *)(POINT, DWORD))GetProcAddress(
hModule: v2,
lpProcName: "MonitorFromPoint"),
MonitorFromPoint != nullptr)
&& (EnumDisplayMonitors = (BOOL (__stdcall *)(HDC, LPCRECT, MONITORENUMPROC, LPARAM))GetProcAddress(
hModule: v2,
lpProcName: "EnumDisplayMonitors"),
EnumDisplayMonitors != nullptr)
&& (GetMonitorInfoA = (BOOL (__stdcall *)(HMONITOR, LPMONITORINFO))GetProcAddress(
hModule: v2,
lpProcName: "GetMonitorInfoA"),
GetMonitorInfoA != nullptr)
&& (EnumDisplayDevicesA = (BOOL (__stdcall *)(LPCSTR, DWORD, PDISPLAY_DEVICEA, DWORD))GetProcAddress(
hModule: v2,
lpProcName: "EnumDisplayDevicesA"),
EnumDisplayDevicesA != nullptr) )
{
dword_10AB72BC = 1; /*0x10280095*/
return true; /*0x10280094*/
}
else
{
GetSystemMetrics_0 = nullptr; /*0x1028009c*/
MonitorFromWindow = nullptr; /*0x102800a2*/
MonitorFromRect = nullptr; /*0x102800a8*/
MonitorFromPoint = nullptr; /*0x102800ae*/
GetMonitorInfoA = nullptr; /*0x102800b4*/
EnumDisplayMonitors = nullptr; /*0x102800ba*/
EnumDisplayDevicesA = nullptr; /*0x102800c0*/
dword_10AB72BC = 1; /*0x102800c6*/
return false; /*0x102800d0*/
}
}
