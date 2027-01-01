// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10067780
// address: 0x10067780
// end: 0x100677b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10067780(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10341C88[a2 & 0x7F] + (unsigned __int8)byte_10341C88[a1 & 0x7F]; /*0x1006779c*/
if ( v2 > 0xC0 ) /*0x100677a3*/
v2 = 192; /*0x100677a5*/
return (unsigned __int8)byte_10341D08[v2]; /*0x100677b1*/
}
