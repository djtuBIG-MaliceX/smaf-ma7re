// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007044
// address: 0x10007044
// end: 0x10007059
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10007044@<eax>(int a1@<eax>, unsigned int a2@<edx>)
{
if ( a2 > 4 ) /*0x10007047*/
a2 = 0; /*0x10007049*/
return 2 * a1 / (unsigned int)dword_10045778[a2]; /*0x10007058*/
}
