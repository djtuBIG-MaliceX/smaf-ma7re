// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __msize
// address: 0x1004211d
// end: 0x10042193
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl _msize(void *Block)
{
size_t v1; // esi
char *v3; // [esp+Ch] [ebp-20h]
int v4; // [esp+10h] [ebp-1Ch]

if ( dword_10239E94 != 3 ) /*0x10042130*/
return HeapSize(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x10042130*/
_lock(a1: 4); /*0x10042134*/
v3 = __sbh_find_block(a1: (int)Block); /*0x10042148*/
v1 = v3 != nullptr ? *((_DWORD *)Block - 1) - 9 : v4;
_unlock(a1: 4); /*0x1004218c*/
if ( v3 == nullptr ) /*0x1004216a*/
return HeapSize(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x1004217d*/
return v1; /*0x10042181*/
}
