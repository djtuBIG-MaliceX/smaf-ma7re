// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _free
// address: 0x1003a583
// end: 0x1003a5f4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl free(void *Block)
{
int v1; // eax
int v2; // [esp+Ch] [ebp-1Ch]

if ( Block != nullptr ) /*0x1003a594*/
{
if ( dword_10239E94 != 3 ) /*0x1003a59d*/
goto LABEL_6; /*0x1003a59d*/
_lock(a1: 4); /*0x1003a5a1*/
v1 = __sbh_find_block(a1: Block); /*0x1003a5ac*/
v2 = v1; /*0x1003a5b2*/
if ( v1 != 0 ) /*0x1003a5b7*/
__sbh_free_block(a1: v1, a2: Block); /*0x1003a5bb*/
_unlock(a1: 4); /*0x1003a5d8*/
if ( v2 == 0 ) /*0x1003a5cf*/
LABEL_6:
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: Block); /*0x1003a5e8*/
}
}
