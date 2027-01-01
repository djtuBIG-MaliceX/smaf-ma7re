// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032618
// address: 0x10032618
// end: 0x10032640
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10032618(unsigned int a1)
{
if ( a1 <= 0xFFFF ) /*0x10032621*/
return (unsigned __int8)byte_10226FA0[a1]; /*0x10032623*/
if ( a1 > 0x13FFF ) /*0x10032630*/
return 255; /*0x1003263a*/
return (unsigned __int8)byte_10212EA0[a1]; /*0x1003262a*/
}
