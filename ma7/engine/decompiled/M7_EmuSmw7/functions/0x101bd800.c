// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD800
// address: 0x101bd800
// end: 0x101bd82a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101BD800@<eax>(char a1@<al>, char a2@<cl>)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_105CA2F8[a2 & 0x7F] + (unsigned __int8)byte_105CA2F8[a1 & 0x7F]; /*0x101bd814*/
if ( v2 > 0xC0 ) /*0x101bd81b*/
v2 = 192; /*0x101bd81d*/
return (unsigned __int8)byte_105CA378[v2]; /*0x101bd829*/
}
