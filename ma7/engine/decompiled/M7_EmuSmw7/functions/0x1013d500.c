// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013D500
// address: 0x1013d500
// end: 0x1013d531
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1013D500@<eax>(unsigned int result@<eax>)
{
if ( byte_109DA3DC != 0 ) /*0x1013d508*/
return (dword_109DA3D8 * (dword_109DA3D4 * (__int16)result / 0x7Fu)) >> 15; /*0x1013d52d*/
return result; /*0x1013d530*/
}
