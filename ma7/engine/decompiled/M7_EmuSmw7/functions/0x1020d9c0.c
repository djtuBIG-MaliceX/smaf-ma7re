// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D9C0
// address: 0x1020d9c0
// end: 0x1020d9f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020D9C0(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_10676018[a2 & 0x7F] + (unsigned __int8)byte_10676018[a1 & 0x7F]; /*0x1020d9dc*/
if ( v2 > 0xC0 ) /*0x1020d9e3*/
v2 = 192; /*0x1020d9e5*/
return (unsigned __int8)byte_10676098[v2]; /*0x1020d9f1*/
}
