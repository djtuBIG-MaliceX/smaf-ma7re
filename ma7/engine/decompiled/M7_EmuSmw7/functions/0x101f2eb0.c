// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2EB0
// address: 0x101f2eb0
// end: 0x101f2edd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F2EB0@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_10667970[a1]; /*0x101f2eb0*/
if ( v1 < 0x18 ) /*0x101f2eba*/
return 127; /*0x101f2ed5*/
v2 = v1 - 24; /*0x101f2ebc*/
if ( v2 > 0xC0 ) /*0x101f2ec4*/
v2 = 192; /*0x101f2ec6*/
return (unsigned __int8)byte_106679F0[v2]; /*0x101f2ed2*/
}
