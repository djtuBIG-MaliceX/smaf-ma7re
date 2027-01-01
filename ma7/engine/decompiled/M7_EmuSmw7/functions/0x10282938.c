// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _realloc
// address: 0x10282938
// end: 0x10282ae5
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl realloc(void *Block, size_t Size)
{
void *result; // eax
size_t v3; // esi
int v4; // eax
size_t v5; // eax
size_t v6; // eax
int v7; // [esp+10h] [ebp-20h]
void *v8; // [esp+14h] [ebp-1Ch]

if ( Block == nullptr ) /*0x1028294b*/
return malloc(Size); /*0x10282950*/
v3 = Size; /*0x1028295b*/
if ( Size != 0 ) /*0x10282960*/
{
if ( dword_10AB8AC0 == 3 ) /*0x10282975*/
{
while ( 1 ) /*0x1028297b*/
{
v8 = nullptr; /*0x1028297b*/
if ( v3 <= 0xFFFFFFE0 ) /*0x10282981*/
{
_lock(a1: 4); /*0x10282989*/
v4 = __sbh_find_block(a1: Block); /*0x10282993*/
v7 = v4; /*0x10282999*/
if ( v4 != 0 ) /*0x1028299e*/
{
if ( v3 <= dword_10AB8AAC ) /*0x102829aa*/
{
if ( __sbh_resize_block(a1: v4, a2: Block, a3: v3) != 0 ) /*0x102829b9*/
{
v8 = Block; /*0x102829bb*/
}
else
{
v8 = (void *)__sbh_alloc_block(a1: v3); /*0x102829c7*/
if ( v8 != nullptr ) /*0x102829cc*/
{
v5 = *((_DWORD *)Block - 1) - 1; /*0x102829d1*/
if ( v5 >= v3 ) /*0x102829d7*/
v5 = v3; /*0x102829d9*/
memcpy(a1: v8, Src: Block, Size: v5); /*0x102829e0*/
v7 = __sbh_find_block(a1: Block); /*0x102829eb*/
__sbh_free_block(a1: v7, a2: Block); /*0x102829f0*/
}
}
}
if ( v8 == nullptr ) /*0x102829fb*/
{
if ( v3 == 0 ) /*0x102829ff*/
v3 = 1; /*0x10282a03*/
v3 = (v3 + 15) & 0xFFFFFFF0; /*0x10282a0a*/
v8 = HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: v3); /*0x10282a1e*/
if ( v8 != nullptr ) /*0x10282a23*/
{
v6 = *((_DWORD *)Block - 1) - 1; /*0x10282a28*/
if ( v6 >= v3 ) /*0x10282a2e*/
v6 = v3; /*0x10282a30*/
memcpy(a1: v8, Src: Block, Size: v6); /*0x10282a37*/
__sbh_free_block(a1: v7, a2: Block); /*0x10282a40*/
}
}
}
_unlock(a1: 4); /*0x10282aa2*/
if ( v7 == 0 ) /*0x10282a54*/
{
if ( v3 == 0 ) /*0x10282a58*/
v3 = 1; /*0x10282a5c*/
v3 = (v3 + 15) & 0xFFFFFFF0; /*0x10282a60*/
v8 = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: Block, dwBytes: v3); /*0x10282a75*/
}
}
result = v8; /*0x10282a78*/
if ( v8 != nullptr || dword_10AB75FC == 0 ) /*0x10282a85*/
break; /*0x10282a85*/
if ( _callnewh(Size: v3) == 0 ) /*0x10282a90*/
return nullptr; /*0x10282a90*/
}
}
else
{
while ( 1 ) /*0x10282aa9*/
{
result = nullptr; /*0x10282aa9*/
if ( v3 <= 0xFFFFFFE0 ) /*0x10282aae*/
{
if ( v3 == 0 ) /*0x10282ab2*/
v3 = 1; /*0x10282ab6*/
result = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: Block, dwBytes: v3); /*0x10282ac0*/
}
if ( result != nullptr || dword_10AB75FC == 0 ) /*0x10282ad0*/
break; /*0x10282ad0*/
if ( _callnewh(Size: v3) == 0 ) /*0x10282adb*/
return nullptr; /*0x10282adb*/
}
}
}
else
{
free(Block); /*0x10282963*/
return nullptr; /*0x10282add*/
}
return result; /*0x10282adf*/
}
