// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freebuf
// address: 0x1028b4c7
// end: 0x1028b4f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _freebuf(int a1)
{
int result; // eax

result = *(_DWORD *)(a1 + 12); /*0x1028b4cc*/
if ( (result & 0x83) != 0 && (result & 8) != 0 ) /*0x1028b4d5*/
{
free(Block: *(void **)(a1 + 8)); /*0x1028b4da*/
*(_WORD *)(a1 + 12) &= 0xFBF7u; /*0x1028b4df*/
*(_DWORD *)a1 = 0; /*0x1028b4e8*/
*(_DWORD *)(a1 + 8) = 0; /*0x1028b4ea*/
*(_DWORD *)(a1 + 4) = 0; /*0x1028b4ed*/
return 0; /*0x1028b4e5*/
}
return result; /*0x1028b4f0*/
}
