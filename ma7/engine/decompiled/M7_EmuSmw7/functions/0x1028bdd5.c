// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??ACMapPtrToPtr@@QAEAAPAXPAX@Z
// address: 0x1028bdd5
// end: 0x1028be2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CMapPtrToPtr::operator[](CMapPtrToPtr *this, unsigned int a2)
{
unsigned int v2; // edi
struct CMapPtrToPtr::CAssoc *AssocAt; // eax
unsigned int v5; // ecx
unsigned int v7; // [esp+8h] [ebp-4h] BYREF

v2 = a2; /*0x1028bddb*/
AssocAt = (struct CMapPtrToPtr::CAssoc *)CMapPtrToPtr::GetAssocAt(this, a2, a3: &a2, a4: &v7); /*0x1028bde9*/
if ( AssocAt == nullptr ) /*0x1028bdf0*/
{
if ( *((_DWORD *)this + 1) == 0 ) /*0x1028bdf5*/
CMapPtrToPtr::InitHashTable((void **)this, a2: *((_DWORD *)this + 2), a3: 1); /*0x1028bdfe*/
AssocAt = CMapPtrToPtr::NewAssoc(this); /*0x1028be05*/
v5 = a2; /*0x1028be0a*/
*((_DWORD *)AssocAt + 1) = v2; /*0x1028be0d*/
v5 *= 4; /*0x1028be13*/
*(_DWORD *)AssocAt = *(_DWORD *)(v5 + *((_DWORD *)this + 1)); /*0x1028be19*/
*(_DWORD *)(v5 + *((_DWORD *)this + 1)) = AssocAt; /*0x1028be1e*/
}
return (int)AssocAt + 8; /*0x1028be21*/
}
