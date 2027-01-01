// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10277DA0
// address: 0x10277da0
// end: 0x10277e75
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10277DA0(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_10AB5148 = 31935 * a1 / 127 + 832; /*0x10277ddb*/
word_10AB513C = word_10AB5148; /*0x10277de3*/
if ( a3 != 0 ) /*0x10277deb*/
{
LOWORD(v4) = dword_107441D0[a2]; /*0x10277e41*/
}
else
{
if ( a1 > 0xAu ) /*0x10277df1*/
v3 = 2026; /*0x10277e08*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x10277e04*/
v4 = (v3 * dword_107441D0[a2] / 128) >> 8; /*0x10277e28*/
if ( (_WORD)v4 == 0 ) /*0x10277e2e*/
LOWORD(v4) = a2 != 0; /*0x10277e35*/
}
word_10AB50F8 = v4; /*0x10277e57*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074654C); /*0x10277e5f*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746550); /*0x10277e73*/
}
