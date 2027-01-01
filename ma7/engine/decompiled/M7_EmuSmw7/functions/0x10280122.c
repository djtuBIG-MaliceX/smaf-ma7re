// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _xMonitorFromWindow@8
// address: 0x10280122
// end: 0x1028018d
// pseudocode: provider-specific Hex-Rays C (not original source)

HMONITOR __stdcall xMonitorFromWindow(HWND hWnd, DWORD dwFlags)
{
BOOL WindowPlacement; // eax
WINDOWPLACEMENT wndpl; // [esp+0h] [ebp-2Ch] BYREF

if ( InitMultipleMonitorStubs() ) /*0x10280128*/
return MonitorFromWindow(hwnd: hWnd, dwFlags); /*0x10280137*/
if ( (dwFlags & 3) != 0 ) /*0x10280143*/
return (HMONITOR)305397826; /*0x10280145*/
if ( IsIconic(hWnd) ) /*0x1028014f*/
WindowPlacement = GetWindowPlacement(hWnd, lpwndpl: &wndpl); /*0x10280160*/
else
WindowPlacement = GetWindowRect(hWnd, lpRect: &wndpl.rcNormalPosition); /*0x1028016f*/
if ( WindowPlacement ) /*0x10280177*/
return xMonitorFromRect(a1: &wndpl.rcNormalPosition, a2: dwFlags); /*0x10280180*/
else
return nullptr; /*0x10280187*/
}
