// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AD10
// address: 0x1014ad10
// end: 0x1014ad6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AD10(int a1)
{
int v2; // eax

if ( byte_1077F974 != -2 ) /*0x1014ad17*/
return -1; /*0x1014ad1e*/
if ( a1 == 1 ) /*0x1014ad26*/
{
v2 = 0; /*0x1014ad34*/
}
else
{
if ( a1 != 13 ) /*0x1014ad2b*/
return -1; /*0x1014ad56*/
v2 = 1; /*0x1014ad2d*/
}
if ( byte_1077F991[40 * v2] != 0 || ((1 << a1) & dword_1077F970) == 0 ) /*0x1014ad51*/
return -1; /*0x1014ad51*/
dword_1077F970 &= ~(1 << a1); /*0x1014ad61*/
return 0; /*0x1014ad1e*/
}
