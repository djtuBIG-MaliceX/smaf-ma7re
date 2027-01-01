// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1CHandleMap@@UAE@XZ
// address: 0x1027fcf5
// end: 0x1027fd49
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CHandleMap::~CHandleMap(CHandleMap *this)
{
*(_DWORD *)this = &CHandleMap::`vftable'; /*0x1027fd06*/
CHandleMap::DeleteTemp(this); /*0x1027fd13*/
sub_1028BD7F(a1: (char *)this + 56); /*0x1027fd1f*/
sub_1028BD7F(a1: (char *)this + 28); /*0x1027fd2b*/
CFixedAllocNoSync::FreeAll(this: (CHandleMap *)((char *)this + 4)); /*0x1027fd37*/
}
