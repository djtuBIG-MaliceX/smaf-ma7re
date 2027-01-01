// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100510F0
// address: 0x100510f0
// end: 0x10051126
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100510F0(unsigned int a1)
{
if ( a1 % 0x14 != 0 || a1 == 0 || a1 > 0x7FFF ) /*0x1005110f*/
return -2; /*0x10051120*/
sub_10024430(a1: 48, a2: 64); /*0x10051115*/
return 0; /*0x10051100*/
}
