// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF650
// address: 0x100cf650
// end: 0x100cf676
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CF650(int *a1, int a2)
{
int v2; // ecx

v2 = *a1; /*0x100cf65a*/
if ( a2 != 0 ) /*0x100cf65c*/
*((_BYTE *)a1 + 12) &= ~1u; /*0x100cf65e*/
else
*((_BYTE *)a1 + 12) |= 1u; /*0x100cf66a*/
*a1 = v2 | 8; /*0x100cf665*/
return 0; /*0x100cf669*/
}
