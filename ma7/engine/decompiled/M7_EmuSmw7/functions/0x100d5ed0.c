// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5ED0
// address: 0x100d5ed0
// end: 0x100d5f01
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100D5ED0@<eax>(unsigned int result@<eax>)
{
if ( byte_1099A174 != 0 ) /*0x100d5ed8*/
return (dword_1099A170 * (dword_1099A16C * (__int16)result / 0x7Fu)) >> 15; /*0x100d5efd*/
return result; /*0x100d5f00*/
}
