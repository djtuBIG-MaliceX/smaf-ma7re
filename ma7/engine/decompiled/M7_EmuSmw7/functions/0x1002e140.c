// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E140
// address: 0x1002e140
// end: 0x1002e175
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1002E140(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1002e140*/
if ( a1 > 1 ) /*0x1002e143*/
{
if ( a1 <= 0x80 ) /*0x1002e14b*/
return (a2 * dword_1032E504[a1]) >> 15; /*0x1002e15a*/
v2 = a1 == 1; /*0x1002e15b*/
}
if ( v2 ) /*0x1002e15e*/
return a2; /*0x1002e160*/
if ( a1 <= 0x80 ) /*0x1002e169*/
return 0; /*0x1002e172*/
return a2 / a1; /*0x1002e15a*/
}
