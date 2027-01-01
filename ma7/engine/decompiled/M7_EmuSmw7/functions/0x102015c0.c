// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102015C0
// address: 0x102015c0
// end: 0x102015d2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int sub_102015C0()
{
unsigned int result; // eax

result = sub_10210D20(); /*0x102015c0*/
if ( result > 0x7FFFFFFF ) /*0x102015ca*/
return 0x7FFFFFFF; /*0x102015cc*/
return result; /*0x102015d1*/
}
