// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032BF0
// address: 0x10032bf0
// end: 0x10032c0f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10032BF0@<eax>(unsigned int result@<eax>, unsigned int a2@<ecx>)
{
if ( result == 64 ) /*0x10032bf3*/
return a2; /*0x10032bf5*/
if ( a2 != 64 ) /*0x10032bfb*/
return (unsigned __int8)byte_10330008[32 * (result >> 2) + (a2 >> 2)]; /*0x10032c06*/
return result; /*0x10032bf7*/
}
