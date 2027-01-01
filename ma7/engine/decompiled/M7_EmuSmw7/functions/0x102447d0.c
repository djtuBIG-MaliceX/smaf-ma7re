// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102447D0
// address: 0x102447d0
// end: 0x10244805
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_102447D0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x102447d0*/
if ( a1 > 1 ) /*0x102447d3*/
{
if ( a1 <= 0x80 ) /*0x102447db*/
return (a2 * dword_10730A54[a1]) >> 15; /*0x102447ea*/
v2 = a1 == 1; /*0x102447eb*/
}
if ( v2 ) /*0x102447ee*/
return a2; /*0x102447f0*/
if ( a1 <= 0x80 ) /*0x102447f9*/
return 0; /*0x10244802*/
return a2 / a1; /*0x102447ea*/
}
