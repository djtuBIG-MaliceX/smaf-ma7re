// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?DestroyWindow@CWnd@@UAEHXZ
// address: 0x1028e9a2
// end: 0x1028e9f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::DestroyWindow(CWnd *this)
{
int v2; // edi
CHandleMap *v4; // eax

v2 = 0; /*0x1028e9a9*/
if ( *((_DWORD *)this + 7) != 0 ) /*0x1028e9ad*/
{
v4 = afxMapHWND(Block: nullptr); /*0x1028e9bd*/
CMapPtrToPtr::GetValueAt(this: (CHandleMap *)((char *)v4 + 28), a2: *((_DWORD *)this + 7)); /*0x1028e9c8*/
}
else if ( *((_DWORD *)this + 19) == 0 ) /*0x1028e9b2*/
{
return 0; /*0x1028e9b6*/
}
if ( *((_DWORD *)this + 7) != 0 || *((_DWORD *)this + 19) != 0 ) /*0x1028e9d7*/
{
if ( *((_DWORD *)this + 19) != 0 ) /*0x1028e9dc*/
return (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 19) + 88))(a1: *((_DWORD *)this + 19)); /*0x1028e9ec*/
else
return DestroyWindow(hWnd: *((HWND *)this + 7)); /*0x1028e9df*/
}
return v2; /*0x1028e9f3*/
}
