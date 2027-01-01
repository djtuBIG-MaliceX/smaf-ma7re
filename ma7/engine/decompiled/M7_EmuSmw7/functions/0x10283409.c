// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __heap_term
// address: 0x10283409
// end: 0x10283488
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL _heap_term()
{
int v0; // ebx
LPVOID *v1; // esi

if ( dword_10AB8AC0 == 3 ) /*0x10283410*/
{
v0 = 0; /*0x10283413*/
if ( dword_10AB8AA4 > 0 ) /*0x10283422*/
{
v1 = (LPVOID *)((char *)lpMem + 12); /*0x10283432*/
do /*0x10283465*/
{
VirtualFree(lpAddress: *v1, dwSize: 0x100000u, dwFreeType: 0x4000u); /*0x10283441*/
VirtualFree(lpAddress: *v1, dwSize: 0, dwFreeType: 0x8000u); /*0x1028344c*/
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: v1[1]); /*0x10283459*/
v1 += 5; /*0x1028345b*/
++v0; /*0x1028345e*/
}
while ( v0 < dword_10AB8AA4 ); /*0x10283465*/
}
HeapFree(hHeap: hHeap, dwFlags: 0, lpMem: lpMem); /*0x10283477*/
}
return HeapDestroy(hHeap: hHeap); /*0x10283487*/
}
