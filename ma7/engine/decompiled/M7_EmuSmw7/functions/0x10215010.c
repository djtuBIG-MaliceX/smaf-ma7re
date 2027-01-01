// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10215010
// address: 0x10215010
// end: 0x10215041
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10215010@<eax>(unsigned int result@<eax>)
{
if ( byte_10A74F64 != 0 ) /*0x10215018*/
return (dword_10A74F60 * (dword_10A74F5C * (__int16)result / 0x7Fu)) >> 15; /*0x1021503d*/
return result; /*0x10215040*/
}
