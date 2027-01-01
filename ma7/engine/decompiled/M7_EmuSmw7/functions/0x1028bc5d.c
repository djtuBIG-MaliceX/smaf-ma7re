// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetValueAt@CMapPtrToPtr@@QBEPAXPAX@Z
// address: 0x1028bc5d
// end: 0x1028bc94
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__thiscall CMapPtrToPtr::GetValueAt(CMapPtrToPtr *this, unsigned int a2)
{
int v2; // esi
_DWORD *i; // edx

v2 = *((_DWORD *)this + 1); /*0x1028bc5e*/
if ( v2 == 0 ) /*0x1028bc63*/
return nullptr; /*0x1028bc65*/
for ( i = *(_DWORD **)(v2 + 4 * ((a2 >> 4) % *((_DWORD *)this + 2))); ; i = (_DWORD *)*i ) /*0x1028bc78*/
{
if ( i == nullptr ) /*0x1028bc86*/
return nullptr; /*0x1028bc88*/
if ( i[1] == a2 ) /*0x1028bc80*/
break; /*0x1028bc80*/
}
return (void *)i[2]; /*0x1028bc8b*/
}
