// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CenterWindow@CWnd@@QAEXPAV1@@Z
// address: 0x1028e18a
// end: 0x1028e33f
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::CenterWindow(HWND *this, CWnd *a2)
{
HWND v3; // edi
HWND Parent; // eax
LRESULT v5; // eax
LONG WindowLongA; // eax
HWND MainWnd; // eax
HMONITOR v8; // eax
HMONITOR v9; // eax
HWND v10; // ebx
LONG left; // ecx
LONG top; // esi
struct tagMONITORINFO v13; // [esp+Ch] [ebp-60h] BYREF
struct tagRECT rcDst; // [esp+34h] [ebp-38h] BYREF
struct tagRECT Rect; // [esp+44h] [ebp-28h] BYREF
struct tagRECT v16; // [esp+54h] [ebp-18h] BYREF
CWnd *v17; // [esp+64h] [ebp-8h]
LONG Style; // [esp+68h] [ebp-4h]

v17 = (CWnd *)this; /*0x1028e195*/
Style = CWnd::GetStyle((CWnd *)this); /*0x1028e19d*/
if ( a2 != nullptr ) /*0x1028e1a5*/
{
v3 = *((HWND *)a2 + 7); /*0x1028e1a7*/
}
else
{
if ( (Style & 0x40000000) != 0 ) /*0x1028e1b0*/
Parent = GetParent(hWnd: *(this + 7)); /*0x1028e1b5*/
else
Parent = GetWindow(hWnd: *(this + 7), uCmd: 4u); /*0x1028e1c2*/
v3 = Parent; /*0x1028e1c8*/
if ( Parent != nullptr ) /*0x1028e1cc*/
{
v5 = SendMessageA(hWnd: Parent, Msg: 0x36Bu, wParam: 0, lParam: 0); /*0x1028e1d8*/
if ( v5 != 0 ) /*0x1028e1e0*/
v3 = (HWND)v5; /*0x1028e1e2*/
}
}
GetWindowRect(hWnd: *(this + 7), lpRect: &Rect); /*0x1028e1f1*/
if ( (Style & 0x40000000) != 0 ) /*0x1028e1f7*/
{
v10 = GetParent(hWnd: *(this + 7)); /*0x1028e297*/
GetClientRect(hWnd: v10, lpRect: &v16); /*0x1028e29e*/
GetClientRect(hWnd: v3, lpRect: &rcDst); /*0x1028e2a5*/
MapWindowPoints(hWndFrom: v3, hWndTo: v10, lpPoints: (LPPOINT)&rcDst, cPoints: 2u); /*0x1028e2af*/
}
else
{
if ( v3 != nullptr ) /*0x1028e1ff*/
{
WindowLongA = GetWindowLongA(hWnd: v3, nIndex: -16); /*0x1028e204*/
if ( ((unsigned int)&_ImageBase & WindowLongA) == 0 || (WindowLongA & 0x20000000) != 0 ) /*0x1028e216*/
v3 = nullptr; /*0x1028e218*/
}
v13.cbSize = 40; /*0x1028e21c*/
if ( v3 != nullptr ) /*0x1028e223*/
{
GetWindowRect(hWnd: v3, lpRect: &rcDst); /*0x1028e264*/
v9 = xMonitorFromWindow(a1: v3, a2: 2u); /*0x1028e26d*/
xGetMonitorInfo(a1: v9, a2: &v13); /*0x1028e273*/
CopyRect(lprcDst: &v16, lprcSrc: &v13.rcWork); /*0x1028e280*/
}
else
{
MainWnd = (HWND)AfxGetMainWnd(); /*0x1028e225*/
if ( MainWnd != nullptr ) /*0x1028e22c*/
MainWnd = *((HWND *)MainWnd + 7); /*0x1028e22e*/
v8 = xMonitorFromWindow(a1: MainWnd, a2: 1u); /*0x1028e238*/
xGetMonitorInfo(a1: v8, a2: &v13); /*0x1028e23e*/
CopyRect(lprcDst: &rcDst, lprcSrc: &v13.rcWork); /*0x1028e251*/
CopyRect(lprcDst: &v16, lprcSrc: &v13.rcWork); /*0x1028e25b*/
}
}
left = (rcDst.right + rcDst.left) / 2 - (Rect.right - Rect.left) / 2; /*0x1028e2da*/
top = (rcDst.bottom + rcDst.top) / 2 - (Rect.bottom - Rect.top) / 2; /*0x1028e2ef*/
if ( left >= v16.left ) /*0x1028e2f4*/
{
if ( left + Rect.right - Rect.left > v16.right ) /*0x1028e302*/
left = Rect.left + v16.right - Rect.right; /*0x1028e30a*/
}
else
{
left = v16.left; /*0x1028e2f6*/
}
if ( top >= v16.top ) /*0x1028e30f*/
{
if ( top + Rect.bottom - Rect.top > v16.bottom ) /*0x1028e31b*/
top = v16.bottom + Rect.top - Rect.bottom; /*0x1028e323*/
}
else
{
top = v16.top; /*0x1028e311*/
}
CWnd::SetWindowPos(this: v17, hWndInsertAfter: nullptr, X: left, Y: top, a5: -1, cy: -1, uFlags: 0x15u); /*0x1028e333*/
}
