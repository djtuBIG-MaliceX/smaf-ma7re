// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CalcWindowRect@CWnd@@UAEXPAUtagRECT@@I@Z
// address: 0x1028d800
// end: 0x1028d82d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::CalcWindowRect(CWnd *this, LPRECT lpRect, unsigned int a3)
{
LONG v4; // eax
LONG Style; // eax
DWORD v6; // [esp-4h] [ebp-8h]

v4 = CWnd::GetExStyle(this); /*0x1028d803*/
if ( a3 == 0 ) /*0x1028d80d*/
v4 &= ~0x200u; /*0x1028d80f*/
v6 = v4; /*0x1028d814*/
Style = CWnd::GetStyle(this); /*0x1028d819*/
AdjustWindowRectEx(lpRect, dwStyle: Style, bMenu: false, dwExStyle: v6); /*0x1028d823*/
}
