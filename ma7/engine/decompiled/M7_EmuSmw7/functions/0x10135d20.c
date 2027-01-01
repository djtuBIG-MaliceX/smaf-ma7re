// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135D20
// address: 0x10135d20
// end: 0x10135d52
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135D20(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_104DB418[a2 & 0x7F] + (unsigned __int8)byte_104DB418[a1 & 0x7F]; /*0x10135d3c*/
if ( v2 > 0xC0 ) /*0x10135d43*/
v2 = 192; /*0x10135d45*/
return (unsigned __int8)byte_104DB498[v2]; /*0x10135d51*/
}
