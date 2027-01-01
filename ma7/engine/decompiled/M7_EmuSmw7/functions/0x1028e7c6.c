// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Detach@CWnd@@QAEPAUHWND__@@XZ
// address: 0x1028e7c6
// end: 0x1028e7f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::Detach(CWnd *this)
{
int v2; // edi
CHandleMap *v3; // eax

v2 = *((_DWORD *)this + 7); /*0x1028e7ca*/
if ( v2 != 0 ) /*0x1028e7cf*/
{
v3 = afxMapHWND(Block: nullptr); /*0x1028e7d3*/
if ( v3 != nullptr ) /*0x1028e7da*/
CMapPtrToPtr::RemoveKey(this: (CHandleMap *)((char *)v3 + 28), a2: *((_DWORD *)this + 7)); /*0x1028e7e2*/
*((_DWORD *)this + 7) = 0; /*0x1028e7e7*/
}
*((_DWORD *)this + 19) = 0; /*0x1028e7eb*/
return v2; /*0x1028e7f1*/
}
