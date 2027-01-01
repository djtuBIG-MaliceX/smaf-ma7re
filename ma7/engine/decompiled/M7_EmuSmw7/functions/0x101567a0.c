// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101567A0
// address: 0x101567a0
// end: 0x101567ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101567A0@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_104FD730[a2 & 0x7F] + (unsigned __int8)byte_104FD730[a1 & 0x7F]; /*0x101567b4*/
if ( v2 > 0xC0 ) /*0x101567bb*/
v2 = 192; /*0x101567bd*/
return (unsigned __int8)byte_104FD7B0[v2]; /*0x101567c9*/
}
