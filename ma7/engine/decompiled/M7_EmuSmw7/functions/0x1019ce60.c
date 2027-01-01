// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CE60
// address: 0x1019ce60
// end: 0x1019ce92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CE60(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_105A7FE0[a2 & 0x7F] + (unsigned __int8)byte_105A7FE0[a1 & 0x7F]; /*0x1019ce7c*/
if ( v2 > 0xC0 ) /*0x1019ce83*/
v2 = 192; /*0x1019ce85*/
return (unsigned __int8)byte_105A8060[v2]; /*0x1019ce91*/
}
