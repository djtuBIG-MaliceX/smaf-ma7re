// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10290B50
// address: 0x10290b50
// end: 0x10290b7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10290B50(unsigned int *this)
{
int v2; // edi
CHandleMap *v3; // eax

v2 = *(this + 1); /*0x10290b54*/
if ( v2 != 0 ) /*0x10290b59*/
{
v3 = afxMapHGDIOBJ(a1: 0); /*0x10290b5d*/
if ( v3 != nullptr ) /*0x10290b64*/
CMapPtrToPtr::RemoveKey(this: (CHandleMap *)((char *)v3 + 28), a2: *(this + 1)); /*0x10290b6c*/
}
*(this + 1) = 0; /*0x10290b71*/
return v2; /*0x10290b77*/
}
