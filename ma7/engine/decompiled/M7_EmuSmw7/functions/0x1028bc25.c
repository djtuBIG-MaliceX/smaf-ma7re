// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetAssocAt@CMapPtrToPtr@@IBEPAUCAssoc@1@PAXAAI1@Z
// address: 0x1028bc25
// end: 0x1028bc5d
// pseudocode: provider-specific Hex-Rays C (not original source)

// MFC 3.1-14 32bit
// MFC 3.1-14.0 32bit
_DWORD *__thiscall CMapPtrToPtr::GetAssocAt(CMapPtrToPtr *this, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
unsigned int v4; // edx
int v5; // ecx
_DWORD *result; // eax

*a4 = a2 >> 4; /*0x1028bc33*/
v4 = (a2 >> 4) % *((_DWORD *)this + 2); /*0x1028bc37*/
*a3 = v4; /*0x1028bc3e*/
v5 = *((_DWORD *)this + 1); /*0x1028bc40*/
if ( v5 != 0 ) /*0x1028bc45*/
{
for ( result = *(_DWORD **)(v5 + 4 * v4); result != nullptr; result = (_DWORD *)*result ) /*0x1028bc47*/
{
if ( result[1] == a2 ) /*0x1028bc4f*/
return result; /*0x1028bc4f*/
}
}
return nullptr; /*0x1028bc59*/
}
