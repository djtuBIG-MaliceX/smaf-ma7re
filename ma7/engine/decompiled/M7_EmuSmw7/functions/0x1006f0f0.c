// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006F0F0
// address: 0x1006f0f0
// end: 0x1006f121
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006F0F0@<eax>(unsigned int result@<eax>)
{
if ( byte_10959F0C != 0 ) /*0x1006f0f8*/
return (dword_10959F08 * (dword_10959F04 * (__int16)result / 0x7Fu)) >> 15; /*0x1006f11d*/
return result; /*0x1006f120*/
}
