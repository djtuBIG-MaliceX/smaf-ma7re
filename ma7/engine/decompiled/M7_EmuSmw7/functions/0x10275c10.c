// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275C10
// address: 0x10275c10
// end: 0x10275c41
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10275C10@<eax>(unsigned int result@<eax>)
{
if ( byte_10AB50CC != 0 ) /*0x10275c18*/
return (dword_10AB50C8 * (dword_10AB50C4 * (__int16)result / 0x7Fu)) >> 15; /*0x10275c3d*/
return result; /*0x10275c40*/
}
