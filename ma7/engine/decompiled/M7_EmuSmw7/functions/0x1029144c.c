// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetFirstDocTemplatePosition@CWinApp@@QBEPAU__POSITION@@XZ
// address: 0x1029144c
// end: 0x1029145d
// pseudocode: provider-specific Hex-Rays C (not original source)

struct __POSITION *__thiscall CWinApp::GetFirstDocTemplatePosition(CWinApp *this)
{
if ( *((_DWORD *)this + 21) != 0 ) /*0x10291450*/
return (*(struct __POSITION *(__thiscall **)(_DWORD))(**((_DWORD **)this + 21) + 16))(a1: *((_DWORD *)this + 21)); /*0x1029145a*/
else
return nullptr; /*0x10291452*/
}
