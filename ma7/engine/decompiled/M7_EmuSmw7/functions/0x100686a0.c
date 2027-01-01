// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100686A0
// address: 0x100686a0
// end: 0x100686c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100686A0(int *a1, int a2)
{
int v2; // ecx

v2 = *a1; /*0x100686aa*/
if ( a2 != 0 ) /*0x100686ac*/
*((_BYTE *)a1 + 12) &= ~2u; /*0x100686ae*/
else
*((_BYTE *)a1 + 12) |= 2u; /*0x100686ba*/
*a1 = v2 | 8; /*0x100686b5*/
return 0; /*0x100686b9*/
}
