// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020E850
// address: 0x1020e850
// end: 0x1020e871
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020E850(int a1, unsigned int a2)
{
unsigned int v2; // eax

v2 = a2 >> 5; /*0x1020e854*/
if ( a2 >> 5 >= 0x5000 ) /*0x1020e85c*/
LOWORD(v2) = 20480; /*0x1020e85e*/
*(_WORD *)(a1 + 16) = v2; /*0x1020e867*/
*(_DWORD *)a1 |= 0x20u; /*0x1020e86b*/
return 0; /*0x1020e870*/
}
