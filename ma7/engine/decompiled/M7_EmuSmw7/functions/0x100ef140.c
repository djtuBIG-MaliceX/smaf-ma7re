// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EF140
// address: 0x100ef140
// end: 0x100ef16a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100EF140@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10430B68[a2 & 0x7F] + (unsigned __int8)byte_10430B68[a1 & 0x7F]; /*0x100ef154*/
if ( v2 > 0xC0 ) /*0x100ef15b*/
v2 = 192; /*0x100ef15d*/
return (unsigned __int8)byte_10430BE8[v2]; /*0x100ef169*/
}
