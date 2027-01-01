// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxPreInitDialog@@YGXPAVCWnd@@PAUtagRECT@@PAK@Z
// address: 0x1028dfa7
// end: 0x1028dfca
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _AfxPreInitDialog(HWND *a1, LPRECT lpRect, unsigned int *a3)
{
GetWindowRect(hWnd: a1[7], lpRect); /*0x1028dfb3*/
*a3 = CWnd::GetStyle(this: (CWnd *)a1); /*0x1028dfc4*/
}
