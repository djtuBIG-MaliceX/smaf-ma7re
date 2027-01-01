// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _xGetMonitorInfo@8
// address: 0x1028018d
// end: 0x10280222
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __stdcall xGetMonitorInfo(HMONITOR hMonitor, LPMONITORINFO lpmi)
{
LONG SystemMetrics; // eax
bool v4; // cf
RECT pvParam; // [esp+0h] [ebp-10h] BYREF

if ( InitMultipleMonitorStubs() ) /*0x10280193*/
return GetMonitorInfoA(hMonitor, lpmi); /*0x102801a2*/
if ( hMonitor != (HMONITOR)305397826 /*0x102801d3*/
|| lpmi == nullptr
|| lpmi->cbSize < 0x28
|| !SystemParametersInfoA(uiAction: 0x30u, uiParam: 0, &pvParam, fWinIni: 0) )
{
return false; /*0x1028021a*/
}
lpmi->rcMonitor.left = 0; /*0x102801d6*/
lpmi->rcMonitor.top = 0; /*0x102801d9*/
lpmi->rcMonitor.right = GetSystemMetrics(nIndex: 0); /*0x102801e7*/
SystemMetrics = GetSystemMetrics(nIndex: 1); /*0x102801ea*/
lpmi->rcWork = pvParam; /*0x102801f2*/
v4 = lpmi->cbSize < 0x48; /*0x102801f9*/
lpmi->rcMonitor.bottom = SystemMetrics; /*0x102801fc*/
lpmi->dwFlags = 1; /*0x102801ff*/
if ( !v4 ) /*0x10280203*/
lstrcpynA(lpString1: (LPSTR)&lpmi[1], lpString2: "DISPLAY", iMaxLength: 32); /*0x10280210*/
return true; /*0x1028021e*/
}
