// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetOwner@CWnd@@QBEPAV1@XZ
// address: 0x10280997
// end: 0x102809ae
// pseudocode: provider-specific Hex-Rays C (not original source)

CWnd *__thiscall CWnd::GetOwner(CWnd *this)
{
HWND Parent; // eax

Parent = *((HWND *)this + 13); /*0x10280997*/
if ( Parent == nullptr ) /*0x1028099c*/
Parent = GetParent(hWnd: *((HWND *)this + 7)); /*0x102809a1*/
return CWnd::FromHandle(a1: Parent); /*0x102809ad*/
}
