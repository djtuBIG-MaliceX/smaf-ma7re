// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C600
// address: 0x1004c600
// end: 0x1004c62d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C600@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_103335D8[a1]; /*0x1004c600*/
if ( v1 < 0x18 ) /*0x1004c60a*/
return 127; /*0x1004c625*/
v2 = v1 - 24; /*0x1004c60c*/
if ( v2 > 0xC0 ) /*0x1004c614*/
v2 = 192; /*0x1004c616*/
return (unsigned __int8)byte_10333658[v2]; /*0x1004c622*/
}
