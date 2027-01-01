// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B700
// address: 0x1009b700
// end: 0x1009b735
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1009B700(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1009b700*/
if ( a1 > 1 ) /*0x1009b703*/
{
if ( a1 <= 0x80 ) /*0x1009b70b*/
return (a2 * dword_103A445C[a1]) >> 15; /*0x1009b71a*/
v2 = a1 == 1; /*0x1009b71b*/
}
if ( v2 ) /*0x1009b71e*/
return a2; /*0x1009b720*/
if ( a1 <= 0x80 ) /*0x1009b729*/
return 0; /*0x1009b732*/
return a2 / a1; /*0x1009b71a*/
}
