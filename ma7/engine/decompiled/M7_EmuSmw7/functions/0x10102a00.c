// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102A00
// address: 0x10102a00
// end: 0x10102a35
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10102A00(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x10102a00*/
if ( a1 > 1 ) /*0x10102a03*/
{
if ( a1 <= 0x80 ) /*0x10102a0b*/
return (a2 * dword_10471024[a1]) >> 15; /*0x10102a1a*/
v2 = a1 == 1; /*0x10102a1b*/
}
if ( v2 ) /*0x10102a1e*/
return a2; /*0x10102a20*/
if ( a1 <= 0x80 ) /*0x10102a29*/
return 0; /*0x10102a32*/
return a2 / a1; /*0x10102a1a*/
}
