// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013F690
// address: 0x1013f690
// end: 0x1013f765
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013F690(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_109DA458 = 31935 * a1 / 127 + 832; /*0x1013f6cb*/
word_109DA44C = word_109DA458; /*0x1013f6d3*/
if ( a3 != 0 ) /*0x1013f6db*/
{
LOWORD(v4) = dword_104E0A08[a2]; /*0x1013f731*/
}
else
{
if ( a1 > 0xAu ) /*0x1013f6e1*/
v3 = 2026; /*0x1013f6f8*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x1013f6f4*/
v4 = (v3 * dword_104E0A08[a2] / 128) >> 8; /*0x1013f718*/
if ( (_WORD)v4 == 0 ) /*0x1013f71e*/
LOWORD(v4) = a2 != 0; /*0x1013f725*/
}
word_109DA408 = v4; /*0x1013f747*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E2FE4); /*0x1013f74f*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E2FE8); /*0x1013f763*/
}
