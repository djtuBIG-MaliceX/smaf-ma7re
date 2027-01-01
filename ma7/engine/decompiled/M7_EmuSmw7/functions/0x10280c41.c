// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_alloc
// address: 0x10280c41
// end: 0x10280cbc
// pseudocode: provider-specific Hex-Rays C (not original source)

LPVOID __cdecl _heap_alloc(SIZE_T dwBytes)
{
SIZE_T v1; // esi
LPVOID result; // eax
int v3; // [esp+Ch] [ebp-1Ch]

v1 = dwBytes; /*0x10280c4d*/
if ( dword_10AB8AC0 != 3 /*0x10280c85*/
|| dwBytes > dword_10AB8AAC
|| (_lock(a1: 4), v3 = __sbh_alloc_block(a1: dwBytes), _unlock(a1: 4), result = (LPVOID)v3, v3 == 0) )
{
if ( dwBytes == 0 ) /*0x10280c89*/
v1 = 1; /*0x10280c8b*/
if ( dword_10AB8AC0 != 1 ) /*0x10280c93*/
v1 = (v1 + 15) & 0xFFFFFFF0; /*0x10280c98*/
return HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: v1); /*0x10280ca4*/
}
return result; /*0x10280caa*/
}
