// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _free
// address: 0x10280bd0
// end: 0x10280c41
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl free(void *Block)
{
int v1; // eax
int v2; // [esp+Ch] [ebp-1Ch]

if ( Block != nullptr ) /*0x10280be1*/
{
if ( dword_10AB8AC0 != 3 ) /*0x10280bea*/
goto LABEL_6; /*0x10280bea*/
_lock(a1: 4); /*0x10280bee*/
v1 = __sbh_find_block(a1: Block); /*0x10280bf9*/
v2 = v1; /*0x10280bff*/
if ( v1 != 0 ) /*0x10280c04*/
__sbh_free_block(a1: v1, a2: Block); /*0x10280c08*/
_unlock(a1: 4); /*0x10280c25*/
if ( v2 == 0 ) /*0x10280c1c*/
LABEL_6:
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x10280c35*/
}
}
