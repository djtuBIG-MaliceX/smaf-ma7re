// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022D100
// address: 0x1022d100
// end: 0x1022d12a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022D100@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10698330[a2 & 0x7F] + (unsigned __int8)byte_10698330[a1 & 0x7F]; /*0x1022d114*/
if ( v2 > 0xC0 ) /*0x1022d11b*/
v2 = 192; /*0x1022d11d*/
return (unsigned __int8)byte_106983B0[v2]; /*0x1022d129*/
}
