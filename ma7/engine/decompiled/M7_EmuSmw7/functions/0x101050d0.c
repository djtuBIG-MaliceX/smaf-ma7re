// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101050D0
// address: 0x101050d0
// end: 0x10105105
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101050D0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x101050d0*/
if ( a1 > 1 ) /*0x101050d3*/
{
if ( a1 <= 0x80 ) /*0x101050db*/
return (a2 * dword_104B63F4[a1]) >> 15; /*0x101050ea*/
v2 = a1 == 1; /*0x101050eb*/
}
if ( v2 ) /*0x101050ee*/
return a2; /*0x101050f0*/
if ( a1 <= 0x80 ) /*0x101050f9*/
return 0; /*0x10105102*/
return a2 / a1; /*0x101050ea*/
}
