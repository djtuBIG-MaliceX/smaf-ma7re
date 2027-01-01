// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007030
// address: 0x10007030
// end: 0x10007043
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10007030@<eax>(unsigned int a1@<eax>, unsigned int a2@<edx>)
{
if ( a2 > 4 ) /*0x10007033*/
a2 = 0; /*0x10007035*/
return a1 / dword_10045760[a2]; /*0x10007042*/
}
