// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CDC0
// address: 0x1025cdc0
// end: 0x1025cdf6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025CDC0(unsigned int a1)
{
if ( a1 % 0x14 != 0 || a1 == 0 || a1 > 0x7FFF ) /*0x1025cddf*/
return -2; /*0x1025cdf0*/
sub_1023B800(a1: 48, a2: 64); /*0x1025cde5*/
return 0; /*0x1025cdd0*/
}
