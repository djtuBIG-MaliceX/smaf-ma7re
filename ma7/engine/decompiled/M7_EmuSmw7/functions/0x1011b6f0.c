// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B6F0
// address: 0x1011b6f0
// end: 0x1011b71d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B6F0@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_104CCD70[a1]; /*0x1011b6f0*/
if ( v1 < 0x18 ) /*0x1011b6fa*/
return 127; /*0x1011b715*/
v2 = v1 - 24; /*0x1011b6fc*/
if ( v2 > 0xC0 ) /*0x1011b704*/
v2 = 192; /*0x1011b706*/
return (unsigned __int8)byte_104CCDF0[v2]; /*0x1011b712*/
}
