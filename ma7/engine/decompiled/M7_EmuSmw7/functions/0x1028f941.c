// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateEx@CWnd@@UAEHKPBD0KHHHHPAUHWND__@@PAUHMENU__@@PAX@Z
// address: 0x1028f941
// end: 0x1028fa07
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL __thiscall CWnd::CreateEx(
CWnd *this,
DWORD a2,
const char *a3,
const char *a4,
DWORD a5,
int a6,
int a7,
int a8,
int a9,
HWND a10,
HMENU a11,
void *a12)
{
HWND Window; // edi
LPVOID lpParam; // [esp+4h] [ebp-30h] BYREF
HINSTANCE hInstance; // [esp+8h] [ebp-2Ch]
HMENU hMenu; // [esp+Ch] [ebp-28h]
HWND hWndParent; // [esp+10h] [ebp-24h]
int nHeight; // [esp+14h] [ebp-20h]
int nWidth; // [esp+18h] [ebp-1Ch]
int Y; // [esp+1Ch] [ebp-18h]
int X; // [esp+20h] [ebp-14h]
DWORD dwStyle; // [esp+24h] [ebp-10h]
LPCSTR lpWindowName; // [esp+28h] [ebp-Ch]
LPCSTR lpClassName; // [esp+2Ch] [ebp-8h]
DWORD dwExStyle; // [esp+30h] [ebp-4h]

dwExStyle = a2; /*0x1028f94a*/
lpClassName = a3; /*0x1028f950*/
lpWindowName = a4; /*0x1028f956*/
dwStyle = a5; /*0x1028f95c*/
X = a6; /*0x1028f962*/
Y = a7; /*0x1028f968*/
nWidth = a8; /*0x1028f96e*/
nHeight = a9; /*0x1028f974*/
hWndParent = a10; /*0x1028f97a*/
hMenu = a11; /*0x1028f983*/
hInstance = *((HINSTANCE *)AfxGetModuleState() + 2); /*0x1028f98e*/
lpParam = a12; /*0x1028f997*/
if ( (*(int (__thiscall **)(CWnd *, LPVOID *))(*(_DWORD *)this + 100))(a1: this, a2: &lpParam) != 0 ) /*0x1028f9a4*/
{
AfxHookWindowCreate(a1: this); /*0x1028f9b6*/
Window = CreateWindowExA( /*0x1028f9e5*/
dwExStyle,
lpClassName,
lpWindowName,
dwStyle,
X,
Y,
nWidth,
nHeight,
hWndParent,
hMenu,
hInstance,
lpParam);
if ( AfxUnhookWindowCreate() == 0 ) /*0x1028f9ee*/
(*(void (__thiscall **)(CWnd *))(*(_DWORD *)this + 276))(a1: this); /*0x1028f9f4*/
return Window != nullptr; /*0x1028f9fe*/
}
else
{
(*(void (__thiscall **)(CWnd *))(*(_DWORD *)this + 276))(a1: this); /*0x1028f9aa*/
return false; /*0x1028f9b0*/
}
}
