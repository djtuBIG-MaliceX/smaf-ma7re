// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100156E0
// address: 0x100156e0
// end: 0x1001570a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100156E0@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10295D30[a2 & 0x7F] + (unsigned __int8)byte_10295D30[a1 & 0x7F]; /*0x100156f4*/
if ( v2 > 0xC0 ) /*0x100156fb*/
v2 = 192; /*0x100156fd*/
return (unsigned __int8)byte_10295DB0[v2]; /*0x10015709*/
}
