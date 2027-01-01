// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A47A0
// address: 0x101a47a0
// end: 0x101a47d1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101A47A0@<eax>(unsigned int result@<eax>)
{
if ( byte_10A1A644 != 0 ) /*0x101a47a8*/
return (dword_10A1A640 * (dword_10A1A63C * (__int16)result / 0x7Fu)) >> 15; /*0x101a47cd*/
return result; /*0x101a47d0*/
}
