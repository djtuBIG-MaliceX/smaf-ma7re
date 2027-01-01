// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Detach@CDC@@QAEPAUHDC__@@XZ
// address: 0x10290a7c
// end: 0x10290aad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CDC::Detach(CDC *this)
{
int v2; // edi
CHandleMap *v3; // eax

v2 = *((_DWORD *)this + 1); /*0x10290a80*/
if ( v2 != 0 ) /*0x10290a85*/
{
v3 = afxMapHDC(Block: nullptr); /*0x10290a89*/
if ( v3 != nullptr ) /*0x10290a90*/
CMapPtrToPtr::RemoveKey(this: (CHandleMap *)((char *)v3 + 28), a2: *((_DWORD *)this + 1)); /*0x10290a98*/
}
(*(void (__thiscall **)(CDC *))(*(_DWORD *)this + 20))(a1: this); /*0x10290aa1*/
*((_DWORD *)this + 1) = 0; /*0x10290aa4*/
return v2; /*0x10290aaa*/
}
