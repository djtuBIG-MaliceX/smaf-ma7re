// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DoMessageBox@CWinApp@@UAEHPBDII@Z
// address: 0x10291295
// end: 0x102913c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWinApp::DoMessageBox(CWinApp *this, LPCSTR lpText, UINT uType, unsigned int a4)
{
CWinApp *v4; // esi
int *v5; // edi
HWND SafeOwner; // eax
HWND v7; // ebx
LRESULT v8; // eax
UINT v9; // eax
CHAR *v10; // ebx
int v11; // ebx
HWND hWnd; // [esp+Ch] [ebp-80h]
int v15; // [esp+14h] [ebp-78h]
HWND v16; // [esp+18h] [ebp-74h] BYREF
CHAR Filename[260]; // [esp+1Ch] [ebp-70h] BYREF

v4 = this; /*0x102912ab*/
v5 = nullptr; /*0x102912ad*/
CWinApp::EnableModeless(this, a2: 0); /*0x102912b9*/
SafeOwner = CWnd::GetSafeOwner_(hWnd: nullptr, a2: &v16); /*0x102912c3*/
v7 = SafeOwner; /*0x102912c8*/
hWnd = SafeOwner; /*0x102912cd*/
if ( SafeOwner != v16 ) /*0x102912d0*/
EnableWindow(hWnd: SafeOwner, bEnable: true); /*0x102912d5*/
if ( v7 != nullptr && (v8 = SendMessageA(hWnd: v7, Msg: 0x376u, wParam: 0, lParam: 0)) != 0 ) /*0x102912f1*/
{
v5 = (int *)v8; /*0x102912f3*/
}
else if ( v4 != nullptr ) /*0x102912f9*/
{
v5 = (int *)((char *)v4 + 116); /*0x102912fb*/
}
v15 = 0; /*0x102912fe*/
if ( v5 != nullptr ) /*0x10291304*/
{
v15 = *v5; /*0x10291308*/
if ( a4 != 0 ) /*0x10291313*/
*v5 = a4 + 196608; /*0x1029131a*/
}
if ( (uType & 0xF0) == 0 ) /*0x10291323*/
{
v9 = uType & 0xF; /*0x1029132b*/
if ( v9 <= 1 || v9 > 2 && v9 <= 4 ) /*0x1029133b*/
uType |= 0x30u; /*0x1029133d*/
}
Filename[0] = 0; /*0x10291346*/
if ( v4 != nullptr ) /*0x1029134a*/
{
v10 = *((CHAR **)v4 + 19); /*0x1029134c*/
}
else
{
v10 = Filename; /*0x10291351*/
v4 = this; /*0x10291367*/
if ( GetModuleFileNameA(hModule: nullptr, lpFilename: Filename, nSize: 0x104u) == 260 ) /*0x1029136a*/
Filename[259] = 0; /*0x1029136c*/
}
v11 = MessageBoxA(hWnd, lpText, lpCaption: v10, uType); /*0x1029138b*/
if ( v5 != nullptr ) /*0x1029138d*/
*v5 = v15; /*0x10291392*/
if ( v16 != nullptr ) /*0x10291398*/
EnableWindow(hWnd: v16, bEnable: true); /*0x1029139f*/
CWinApp::EnableModeless(this: v4, a2: 1); /*0x102913a9*/
return v11; /*0x102913ae*/
}
