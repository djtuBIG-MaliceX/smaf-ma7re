// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___sbh_heap_init
// address: 0x1028360c
// end: 0x10283654
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __sbh_heap_init(int a1)
{
int result; // eax

result = (int)HeapAlloc(hHeap: hHeap, dwFlags: 0, dwBytes: 0x140u); /*0x10283619*/
lpMem = (LPVOID)result; /*0x10283621*/
if ( result != 0 ) /*0x10283626*/
{
dword_10AB8AA0 = nullptr; /*0x1028362d*/
dword_10AB8AA4 = 0; /*0x10283634*/
dword_10AB8AB0 = result; /*0x1028363b*/
dword_10AB8AAC = a1; /*0x10283642*/
dword_10AB8AB4 = 16; /*0x10283648*/
return 1; /*0x10283652*/
}
return result; /*0x10283628*/
}
