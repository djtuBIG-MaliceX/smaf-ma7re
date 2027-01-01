// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EBF0
// address: 0x1016ebf0
// end: 0x1016ec25
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1016EBF0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1016ebf0*/
if ( a1 > 1 ) /*0x1016ebf3*/
{
if ( a1 <= 0x80 ) /*0x1016ebfb*/
return (a2 * dword_10595E54[a1]) >> 15; /*0x1016ec0a*/
v2 = a1 == 1; /*0x1016ec0b*/
}
if ( v2 ) /*0x1016ec0e*/
return a2; /*0x1016ec10*/
if ( a1 <= 0x80 ) /*0x1016ec19*/
return 0; /*0x1016ec22*/
return a2 / a1; /*0x1016ec0a*/
}
