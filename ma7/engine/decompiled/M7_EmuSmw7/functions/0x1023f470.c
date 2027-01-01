// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F470
// address: 0x1023f470
// end: 0x1023f4a5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1023F470(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1023f470*/
if ( a1 > 1 ) /*0x1023f473*/
{
if ( a1 <= 0x80 ) /*0x1023f47b*/
return (a2 * dword_106D87EC[a1]) >> 15; /*0x1023f48a*/
v2 = a1 == 1; /*0x1023f48b*/
}
if ( v2 ) /*0x1023f48e*/
return a2; /*0x1023f490*/
if ( a1 <= 0x80 ) /*0x1023f499*/
return 0; /*0x1023f4a2*/
return a2 / a1; /*0x1023f48a*/
}
