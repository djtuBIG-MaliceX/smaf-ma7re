// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _xMonitorFromRect@8
// address: 0x102800d6
// end: 0x10280122
// pseudocode: provider-specific Hex-Rays C (not original source)

HMONITOR __stdcall xMonitorFromRect(LPCRECT a1, DWORD a2)
{
if ( InitMultipleMonitorStubs() ) /*0x102800d6*/
return MonitorFromRect(lprc: a1, dwFlags: a2); /*0x102800df*/
if ( (a2 & 3) != 0 /*0x10280112*/
|| a1->right > 0
&& a1->bottom > 0
&& a1->left < GetSystemMetrics(nIndex: 0)
&& a1->top < GetSystemMetrics(nIndex: 1) )
{
return (HMONITOR)305397826; /*0x10280118*/
}
return nullptr; /*0x1028011f*/
}
