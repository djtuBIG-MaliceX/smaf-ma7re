// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F4B0
// address: 0x1023f4b0
// end: 0x1023f4e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023F4B0@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v1; // ecx
unsigned int v2; // eax
int result; // eax

v1 = *a1; /*0x1023f4b0*/
v2 = a1[1]; /*0x1023f4b6*/
if ( v1 > 0x7F || v2 > 0x7F ) /*0x1023f4bf*/
return -1; /*0x1023f4df*/
result = v1 | (v2 << 7); /*0x1023f4c4*/
if ( result < 0 ) /*0x1023f4c6*/
return 0; /*0x1023f4dc*/
if ( result > 0x3FFF ) /*0x1023f4cd*/
return 0x3FFF; /*0x1023f4cf*/
return result; /*0x1023f4d4*/
}
