// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_term
// address: 0x1003cf16
// end: 0x1003cf95
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL _heap_term()
{
int v0; // ebx
LPVOID *v1; // esi

if ( dword_10239E94 == 3 ) /*0x1003cf1d*/
{
v0 = 0; /*0x1003cf20*/
if ( dword_10239E78 > 0 ) /*0x1003cf2f*/
{
v1 = (LPVOID *)((char *)dword_10239E7C + 12); /*0x1003cf3f*/
do /*0x1003cf72*/
{
VirtualFree(lpAddress: *v1, dwSize: 0x100000u, dwFreeType: 0x4000u); /*0x1003cf4e*/
VirtualFree(lpAddress: *v1, dwSize: 0, dwFreeType: 0x8000u); /*0x1003cf59*/
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: v1[1]); /*0x1003cf66*/
v1 += 5; /*0x1003cf68*/
++v0; /*0x1003cf6b*/
}
while ( v0 < dword_10239E78 ); /*0x1003cf72*/
}
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: dword_10239E7C); /*0x1003cf84*/
}
return HeapDestroy(hHeap: hHeap); /*0x1003cf94*/
}
