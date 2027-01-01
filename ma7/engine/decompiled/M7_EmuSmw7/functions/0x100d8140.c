// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D8140
// address: 0x100d8140
// end: 0x100d81e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100D8140()
{
int v0; // ecx

sub_100DE610(a1: SBYTE2(dword_1099A468)); /*0x100d8148*/
v0 = (((word_1099A220 >> 7) /*0x100d818f*/
* ((word_1099A220 >> 7) * ((word_1099A220 >> 7) * ((word_1099A220 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x100d819b*/
word_1099A1FA = 0x7FFF; /*0x100d81a4*/
else
word_1099A1FA = 0x40000000 / v0; /*0x100d81bf*/
word_1099A206 = 0x7FFF; /*0x100d81d5*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_1041641E); /*0x100d81e7*/
}
