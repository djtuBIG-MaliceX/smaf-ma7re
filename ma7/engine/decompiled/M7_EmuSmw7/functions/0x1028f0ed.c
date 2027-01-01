// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnParentNotify@CWnd@@IAEXIJ@Z
// address: 0x1028f0ed
// end: 0x1028f11a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnParentNotify(CWnd *this, __int16 a2, HWND hWnd)
{
if ( a2 != 1 && a2 != 2 || CWnd::ReflectLastMsg(hWnd, a2: nullptr) == nullptr ) /*0x1028f10d*/
CWnd::Default(this); /*0x1028f111*/
}
