// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10071280
// address: 0x10071280
// end: 0x10071355
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10071280(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_10959F88 = 31935 * a1 / 127 + 832; /*0x100712bb*/
word_10959F7C = word_10959F88; /*0x100712c3*/
if ( a3 != 0 ) /*0x100712cb*/
{
LOWORD(v4) = dword_10347278[a2]; /*0x10071321*/
}
else
{
if ( a1 > 0xAu ) /*0x100712d1*/
v3 = 2026; /*0x100712e8*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x100712e4*/
v4 = (v3 * dword_10347278[a2] / 128) >> 8; /*0x10071308*/
if ( (_WORD)v4 == 0 ) /*0x1007130e*/
LOWORD(v4) = a2 != 0; /*0x10071315*/
}
word_10959F38 = v4; /*0x10071337*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349854); /*0x1007133f*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349858); /*0x10071353*/
}
