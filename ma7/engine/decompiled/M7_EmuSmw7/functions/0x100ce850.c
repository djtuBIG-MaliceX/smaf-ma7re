// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE850
// address: 0x100ce850
// end: 0x100ce882
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE850(char a1, char a2)
{
unsigned int v2; // eax

v2 = (unsigned __int8)byte_1040E850[a2 & 0x7F] + (unsigned __int8)byte_1040E850[a1 & 0x7F]; /*0x100ce86c*/
if ( v2 > 0xC0 ) /*0x100ce873*/
v2 = 192; /*0x100ce875*/
return (unsigned __int8)byte_1040E8D0[v2]; /*0x100ce881*/
}
