// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100686E0
// address: 0x100686e0
// end: 0x10068706
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100686E0(int *a1, int a2)
{
int v2; // ecx

v2 = *a1; /*0x100686ea*/
if ( a2 != 0 ) /*0x100686ec*/
*((_BYTE *)a1 + 12) &= ~4u; /*0x100686ee*/
else
*((_BYTE *)a1 + 12) |= 4u; /*0x100686fa*/
*a1 = v2 | 8; /*0x100686f5*/
return 0; /*0x100686f9*/
}
