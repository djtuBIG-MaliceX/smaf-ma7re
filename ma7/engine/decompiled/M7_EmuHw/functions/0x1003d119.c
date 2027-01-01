// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_heap_init
// address: 0x1003d119
// end: 0x1003d161
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __sbh_heap_init(int a1)
{
int result; // eax

result = (int)HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: 0x140u); /*0x1003d126*/
dword_10239E7C = (LPVOID)result; /*0x1003d12e*/
if ( result != 0 ) /*0x1003d133*/
{
dword_10239E74 = nullptr; /*0x1003d13a*/
dword_10239E78 = 0; /*0x1003d141*/
dword_10239E84 = result; /*0x1003d148*/
dword_10239E80 = a1; /*0x1003d14f*/
dword_10239E88 = 16; /*0x1003d155*/
return 1; /*0x1003d15f*/
}
return result; /*0x1003d135*/
}
