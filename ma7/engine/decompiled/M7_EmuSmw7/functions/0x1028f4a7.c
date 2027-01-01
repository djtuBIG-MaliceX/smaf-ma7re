// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxHandleActivate@@YGXPAVCWnd@@I0@Z
// address: 0x1028f4a7
// end: 0x1028f508
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _AfxHandleActivate(LPARAM *a1, WPARAM wParam, CWnd *a3)
{
HWND *TopLevelParent; // ebx
LPARAM lParam; // [esp+4h] [ebp-8h] BYREF
int v5; // [esp+8h] [ebp-4h]

if ( (CWnd::GetStyle(this: (CWnd *)a1) & 0x40000000) == 0 ) /*0x1028f4bc*/
{
TopLevelParent = CWnd::GetTopLevelParent(this: (CWnd *)a1); /*0x1028f4cc*/
if ( TopLevelParent != CWnd::GetTopLevelParent(this: a3) ) /*0x1028f4d5*/
{
lParam = a1[7]; /*0x1028f4dc*/
if ( a3 != nullptr ) /*0x1028f4df*/
v5 = *((_DWORD *)a3 + 7); /*0x1028f4e9*/
else
v5 = 0; /*0x1028f4e1*/
SendMessageA(hWnd: TopLevelParent[7], Msg: 0x36Eu, wParam, (LPARAM)&lParam); /*0x1028f4fb*/
}
}
}
