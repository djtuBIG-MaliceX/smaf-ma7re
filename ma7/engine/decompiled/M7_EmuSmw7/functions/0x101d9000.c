// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D9000
// address: 0x101d9000
// end: 0x101d901f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101D9000@<eax>(unsigned int result@<eax>, unsigned int a2@<ecx>)
{
if ( result == 64 ) /*0x101d9003*/
return a2; /*0x101d9005*/
if ( a2 != 64 ) /*0x101d900b*/
return (unsigned __int8)byte_106643A0[32 * (result >> 2) + (a2 >> 2)]; /*0x101d9016*/
return result; /*0x101d9007*/
}
