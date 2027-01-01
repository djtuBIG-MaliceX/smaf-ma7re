// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D8060
// address: 0x100d8060
// end: 0x100d8135
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D8060(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_1099A1F0 = 31935 * a1 / 127 + 832; /*0x100d809b*/
word_1099A1E4 = word_1099A1F0; /*0x100d80a3*/
if ( a3 != 0 ) /*0x100d80ab*/
{
LOWORD(v4) = dword_10413E40[a2]; /*0x100d8101*/
}
else
{
if ( a1 > 0xAu ) /*0x100d80b1*/
v3 = 2026; /*0x100d80c8*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x100d80c4*/
v4 = (v3 * dword_10413E40[a2] / 128) >> 8; /*0x100d80e8*/
if ( (_WORD)v4 == 0 ) /*0x100d80ee*/
LOWORD(v4) = a2 != 0; /*0x100d80f5*/
}
word_1099A1A0 = v4; /*0x100d8117*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_1041641C); /*0x100d811f*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416420); /*0x100d8133*/
}
