// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DA1B0
// address: 0x100da1b0
// end: 0x100da24f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100DA1B0(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x100da1b0*/
if ( a1 == 9 ) /*0x100da1b6*/
{
v2 = 0x4000; /*0x100da217*/
if ( (dword_1099A4A6 & 0x10000) == 0 ) /*0x100da21c*/
v2 = 0x2000; /*0x100da21e*/
word_1099A232 = v2; /*0x100da228*/
word_1099A22C = v2; /*0x100da232*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F4); /*0x100da23a*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F7); /*0x100da246*/
}
else if ( a1 == -1 ) /*0x100da1ba*/
{
byte_1099A4B8 = 1; /*0x100da1c7*/
word_1099A1E2 = 0x2000; /*0x100da1ce*/
word_1099A1F2 = 0x2000; /*0x100da1d4*/
word_1099A1DC = 0x2000; /*0x100da1da*/
word_1099A1C8 = 0x2000; /*0x100da1e0*/
word_1099A1D8 = 0x2000; /*0x100da1e6*/
word_1099A1C2 = 0x2000; /*0x100da1ec*/
result = sub_100DA1B0(a1: 9); /*0x100da1f2*/
byte_1099A4B8 = 0; /*0x100da1fa*/
}
return result; /*0x100da201*/
}
