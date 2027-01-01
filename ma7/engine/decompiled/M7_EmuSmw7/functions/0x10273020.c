// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273020
// address: 0x10273020
// end: 0x10273041
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10273020(int a1, unsigned int a2)
{
unsigned int v2; // ecx

v2 = a2 >> 1; /*0x10273024*/
if ( a2 >> 1 >= 0x8000 ) /*0x1027302c*/
LOWORD(v2) = 0x7FFF; /*0x1027302e*/
*(_WORD *)(a1 + 8) = v2; /*0x10273037*/
*(_DWORD *)a1 |= 2u; /*0x1027303b*/
return 0; /*0x10273040*/
}
