// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010EE8
// address: 0x10010ee8
// end: 0x10010f27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10010EE8(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x13 ) /*0x10010ef3*/
{
if ( a1 > 0x72 ) /*0x10010ef8*/
return 0; /*0x10010ef8*/
if ( a2 >= 0x13 && a2 <= 0x72 ) /*0x10010f02*/
return 1; /*0x10010f02*/
if ( a1 > 0x13 ) /*0x10010f07*/
return a2 >= 0x72; /*0x10010f11*/
}
return a2 >= 0x13; /*0x10010f1f*/
}
