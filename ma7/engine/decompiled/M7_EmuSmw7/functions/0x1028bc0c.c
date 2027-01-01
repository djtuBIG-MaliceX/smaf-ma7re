// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FreeAssoc@CMapPtrToPtr@@IAEXPAUCAssoc@1@@Z
// address: 0x1028bc0c
// end: 0x1028bc25
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CMapPtrToPtr::FreeAssoc(CMapPtrToPtr *this, struct CMapPtrToPtr::CAssoc *a2)
{
bool v2; // zf

*(_DWORD *)a2 = *((_DWORD *)this + 4); /*0x1028bc13*/
v2 = (*((_DWORD *)this + 3))-- == 1; /*0x1028bc15*/
*((_DWORD *)this + 4) = a2; /*0x1028bc18*/
if ( v2 ) /*0x1028bc1b*/
CMapPtrToPtr::RemoveAll((void **)this); /*0x1028bc1d*/
}
