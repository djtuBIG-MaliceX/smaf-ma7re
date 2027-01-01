// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_alloc
// address: 0x1003a5f4
// end: 0x1003a66f
// pseudocode: provider-specific Hex-Rays C (not original source)

LPVOID __cdecl _heap_alloc(SIZE_T dwBytes)
{
SIZE_T v1; // esi
LPVOID result; // eax
int v3; // [esp+Ch] [ebp-1Ch]

v1 = dwBytes; /*0x1003a600*/
if ( dword_10239E94 != 3 /*0x1003a638*/
|| dwBytes > dword_10239E80
|| (_lock(a1: 4), v3 = __sbh_alloc_block(a1: dwBytes), _unlock(a1: 4), result = (LPVOID)v3, v3 == 0) )
{
if ( dwBytes == 0 ) /*0x1003a63c*/
v1 = 1; /*0x1003a63e*/
if ( dword_10239E94 != 1 ) /*0x1003a646*/
v1 = (v1 + 15) & 0xFFFFFFF0; /*0x1003a64b*/
return HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: v1); /*0x1003a657*/
}
return result; /*0x1003a65d*/
}
