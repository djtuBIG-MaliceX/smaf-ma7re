// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __msize
// address: 0x102827f8
// end: 0x1028286e
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl _msize(void *Block)
{
size_t v1; // esi
int v3; // [esp+Ch] [ebp-20h]
int v4; // [esp+10h] [ebp-1Ch]

if ( dword_10AB8AC0 != 3 ) /*0x1028280b*/
return HeapSize(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x1028280b*/
_lock(a1: 4); /*0x1028280f*/
v3 = __sbh_find_block(a1: Block); /*0x10282823*/
v1 = v3 != 0 ? *((_DWORD *)Block - 1) - 9 : v4;
_unlock(a1: 4); /*0x10282867*/
if ( v3 == 0 ) /*0x10282845*/
return HeapSize(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x10282858*/
return v1; /*0x1028285c*/
}
