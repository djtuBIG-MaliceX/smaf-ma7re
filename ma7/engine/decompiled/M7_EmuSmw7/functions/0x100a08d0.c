// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A08D0
// address: 0x100a08d0
// end: 0x100a0905
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_100A08D0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x100a08d0*/
if ( a1 > 1 ) /*0x100a08d3*/
{
if ( a1 <= 0x80 ) /*0x100a08db*/
return (a2 * dword_103FC6C4[a1]) >> 15; /*0x100a08ea*/
v2 = a1 == 1; /*0x100a08eb*/
}
if ( v2 ) /*0x100a08ee*/
return a2; /*0x100a08f0*/
if ( a1 <= 0x80 ) /*0x100a08f9*/
return 0; /*0x100a0902*/
return a2 / a1; /*0x100a08ea*/
}
