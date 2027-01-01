// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __expand
// address: 0x10283036
// end: 0x102830e0
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl _expand(void *Block, size_t Size)
{
size_t v2; // esi
int v4; // eax
int v5; // [esp+Ch] [ebp-20h]
void *v6; // [esp+10h] [ebp-1Ch]

v2 = Size; /*0x10283042*/
if ( Size > 0xFFFFFFE0 ) /*0x10283048*/
return nullptr; /*0x1028304c*/
if ( dword_10AB8AC0 == 3 ) /*0x10283058*/
{
_lock(a1: 4); /*0x1028305c*/
v4 = __sbh_find_block(a1: Block); /*0x1028306a*/
v5 = v4; /*0x10283070*/
if ( v4 != 0 ) /*0x10283075*/
{
v6 = nullptr; /*0x10283077*/
if ( Size <= dword_10AB8AAC && __sbh_resize_block(a1: v4, a2: Block, a3: Size) != 0 ) /*0x10283090*/
v6 = Block; /*0x10283092*/
}
_unlock(a1: 4); /*0x102830b6*/
if ( v5 != 0 ) /*0x102830a2*/
return v6; /*0x102830a2*/
if ( Size == 0 ) /*0x102830a6*/
v2 = 1; /*0x102830a8*/
v2 = (v2 + 15) & 0xFFFFFFF0; /*0x102830ac*/
}
else if ( Size == 0 ) /*0x102830bf*/
{
v2 = 1; /*0x102830c1*/
}
return HeapReAlloc(hHeap: hHeap, dwFlags: 0x10u, lpMem: Block, dwBytes: v2); /*0x102830da*/
}
