// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxPostInitDialog@@YGXPAVCWnd@@ABUtagRECT@@K@Z
// address: 0x1028ec71
// end: 0x1028ecea
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _AfxPostInitDialog(HWND *a1, const tagRECT *a2, int a3)
{
int (__cdecl *Window)(unsigned int); // eax
HWND *v4; // eax
struct tagRECT Rect; // [esp+0h] [ebp-10h] BYREF

if ( (a3 & 0x10000000) == 0 && (CWnd::GetStyle(this: (CWnd *)a1) & 0x50000000) == 0 ) /*0x1028ec8d*/
{
GetWindowRect(hWnd: a1[7], lpRect: &Rect); /*0x1028ec96*/
if ( a2->left == Rect.left && a2->top == Rect.top ) /*0x1028ecac*/
{
Window = (int (__cdecl *)(unsigned int))GetWindow(hWnd: a1[7], uCmd: 4u); /*0x1028ecb3*/
v4 = CWnd::FromHandle(a1: Window); /*0x1028ecba*/
if ( (v4 == nullptr || CWnd::IsWindowEnabled(this: (CWnd *)v4) == 0) /*0x1028ecda*/
&& (*((int (__thiscall **)(HWND *))*a1 + 71))(a1) != 0 )
{
CWnd::CenterWindow(this: a1, a2: nullptr); /*0x1028ece0*/
}
}
}
}
