// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101698D0
// address: 0x101698d0
// end: 0x10169905
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101698D0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x101698d0*/
if ( a1 > 1 ) /*0x101698d3*/
{
if ( a1 <= 0x80 ) /*0x101698db*/
return (a2 * dword_1053DBEC[a1]) >> 15; /*0x101698ea*/
v2 = a1 == 1; /*0x101698eb*/
}
if ( v2 ) /*0x101698ee*/
return a2; /*0x101698f0*/
if ( a1 <= 0x80 ) /*0x101698f9*/
return 0; /*0x10169902*/
return a2 / a1; /*0x101698ea*/
}
