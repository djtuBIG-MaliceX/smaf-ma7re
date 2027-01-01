// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272210
// address: 0x10272210
// end: 0x10272242
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272210(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_1073EBE0[a2 & 0x7F] + (unsigned __int8)byte_1073EBE0[a1 & 0x7F]; /*0x1027222c*/
if ( v2 > 0xC0 ) /*0x10272233*/
v2 = 192; /*0x10272235*/
return (unsigned __int8)byte_1073EC60[v2]; /*0x10272241*/
}
