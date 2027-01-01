// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011FFC0
// address: 0x1011ffc0
// end: 0x1011fff6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011FFC0(unsigned int a1)
{
if ( a1 % 0x14 != 0 || a1 == 0 || a1 > 0x7FFF ) /*0x1011ffdf*/
return -2; /*0x1011fff0*/
sub_100FDEA0(a1: 48, a2: 64); /*0x1011ffe5*/
return 0; /*0x1011ffd0*/
}
