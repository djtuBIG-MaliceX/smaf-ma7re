// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D39C0
// address: 0x101d39c0
// end: 0x101d39f5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101D39C0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x101d39c0*/
if ( a1 > 1 ) /*0x101d39c3*/
{
if ( a1 <= 0x80 ) /*0x101d39cb*/
return (a2 * dword_1064FC04[a1]) >> 15; /*0x101d39da*/
v2 = a1 == 1; /*0x101d39db*/
}
if ( v2 ) /*0x101d39de*/
return a2; /*0x101d39e0*/
if ( a1 <= 0x80 ) /*0x101d39e9*/
return 0; /*0x101d39f2*/
return a2 / a1; /*0x101d39da*/
}
