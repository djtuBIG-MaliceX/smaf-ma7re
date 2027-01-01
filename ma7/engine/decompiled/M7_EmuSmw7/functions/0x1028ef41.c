// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetParentFrame@CWnd@@QBEPAVCFrameWnd@@XZ
// address: 0x1028ef41
// end: 0x1028ef80
// pseudocode: provider-specific Hex-Rays C (not original source)

HWND *__thiscall CWnd::GetParentFrame(CWnd *this)
{
HWND v1; // eax
HWND *result; // eax
int (__cdecl *i)(unsigned int); // eax
HWND *v4; // esi

if ( this == nullptr ) /*0x1028ef43*/
return nullptr; /*0x1028ef43*/
v1 = *((HWND *)this + 7); /*0x1028ef45*/
if ( v1 == nullptr ) /*0x1028ef4a*/
return nullptr; /*0x1028ef4c*/
for ( i = (int (__cdecl *)(unsigned int))GetParent(hWnd: v1); ; i = (int (__cdecl *)(unsigned int))GetParent(hWnd: v4[7]) ) /*0x1028ef58*/
{
result = CWnd::FromHandle(a1: i); /*0x1028ef6e*/
v4 = result; /*0x1028ef73*/
if ( result == nullptr ) /*0x1028ef77*/
break; /*0x1028ef77*/
if ( (*((int (__thiscall **)(HWND *))*result + 72))(a1: result) != 0 ) /*0x1028ef66*/
return v4; /*0x1028ef7c*/
}
return result; /*0x1028ef4e*/
}
