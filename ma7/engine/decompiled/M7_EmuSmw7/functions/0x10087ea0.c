// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087EA0
// address: 0x10087ea0
// end: 0x10087eca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10087EA0@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10363FA0[a2 & 0x7F] + (unsigned __int8)byte_10363FA0[a1 & 0x7F]; /*0x10087eb4*/
if ( v2 > 0xC0 ) /*0x10087ebb*/
v2 = 192; /*0x10087ebd*/
return (unsigned __int8)byte_10364020[v2]; /*0x10087ec9*/
}
