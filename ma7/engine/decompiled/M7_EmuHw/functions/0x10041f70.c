// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _realloc
// address: 0x10041f70
// end: 0x1004211d
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__cdecl realloc(void *Block, size_t Size)
{
void *result; // eax
size_t v3; // esi
char *v4; // eax
size_t v5; // eax
size_t v6; // eax
char *v7; // [esp+10h] [ebp-20h]
void *v8; // [esp+14h] [ebp-1Ch]

if ( Block == nullptr ) /*0x10041f83*/
return malloc(Size); /*0x10041f88*/
v3 = Size; /*0x10041f93*/
if ( Size != 0 ) /*0x10041f98*/
{
if ( dword_10239E94 == 3 ) /*0x10041fad*/
{
while ( 1 ) /*0x10041fb3*/
{
v8 = nullptr; /*0x10041fb3*/
if ( v3 <= 0xFFFFFFE0 ) /*0x10041fb9*/
{
_lock(a1: 4); /*0x10041fc1*/
v4 = __sbh_find_block(a1: (int)Block); /*0x10041fcb*/
v7 = v4; /*0x10041fd1*/
if ( v4 != nullptr ) /*0x10041fd6*/
{
if ( v3 <= dword_10239E80 ) /*0x10041fe2*/
{
if ( __sbh_resize_block(a1: v4, a2: (int)Block, a3: v3) != 0 ) /*0x10041ff1*/
{
v8 = Block; /*0x10041ff3*/
}
else
{
v8 = __sbh_alloc_block(a1: v3); /*0x10041fff*/
if ( v8 != nullptr ) /*0x10042004*/
{
v5 = *((_DWORD *)Block - 1) - 1; /*0x10042009*/
if ( v5 >= v3 ) /*0x1004200f*/
v5 = v3; /*0x10042011*/
memcpy_0(a1: v8, Src: Block, Size: v5); /*0x10042018*/
v7 = __sbh_find_block(a1: (int)Block); /*0x10042023*/
__sbh_free_block(a1: v7, a2: (int)Block); /*0x10042028*/
}
}
}
if ( v8 == nullptr ) /*0x10042033*/
{
if ( v3 == 0 ) /*0x10042037*/
v3 = 1; /*0x1004203b*/
v3 = (v3 + 15) & 0xFFFFFFF0; /*0x10042042*/
v8 = HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: v3); /*0x10042056*/
if ( v8 != nullptr ) /*0x1004205b*/
{
v6 = *((_DWORD *)Block - 1) - 1; /*0x10042060*/
if ( v6 >= v3 ) /*0x10042066*/
v6 = v3; /*0x10042068*/
memcpy_0(a1: v8, Src: Block, Size: v6); /*0x1004206f*/
__sbh_free_block(a1: v7, a2: (int)Block); /*0x10042078*/
}
}
}
_unlock(a1: 4); /*0x100420da*/
if ( v7 == nullptr ) /*0x1004208c*/
{
if ( v3 == 0 ) /*0x10042090*/
v3 = 1; /*0x10042094*/
v3 = (v3 + 15) & 0xFFFFFFF0; /*0x10042098*/
v8 = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: Block, dwBytes: v3); /*0x100420ad*/
}
}
result = v8; /*0x100420b0*/
if ( v8 != nullptr || dword_102387A4 == 0 ) /*0x100420bd*/
break; /*0x100420bd*/
if ( _callnewh(Size: v3) == 0 ) /*0x100420c8*/
return nullptr; /*0x100420c8*/
}
}
else
{
while ( 1 ) /*0x100420e1*/
{
result = nullptr; /*0x100420e1*/
if ( v3 <= 0xFFFFFFE0 ) /*0x100420e6*/
{
if ( v3 == 0 ) /*0x100420ea*/
v3 = 1; /*0x100420ee*/
result = HeapReAlloc(hHeap: hHeap, dwFlags: 0, lpMem: Block, dwBytes: v3); /*0x100420f8*/
}
if ( result != nullptr || dword_102387A4 == 0 ) /*0x10042108*/
break; /*0x10042108*/
if ( _callnewh(Size: v3) == 0 ) /*0x10042113*/
return nullptr; /*0x10042113*/
}
}
}
else
{
free(Block); /*0x10041f9b*/
return nullptr; /*0x10042115*/
}
return result; /*0x10042117*/
}
