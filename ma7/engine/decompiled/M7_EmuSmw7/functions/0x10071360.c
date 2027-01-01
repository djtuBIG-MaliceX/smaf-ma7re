// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10071360
// address: 0x10071360
// end: 0x10071408
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10071360()
{
int v0; // ecx

sub_100775C0(a1: SBYTE2(dword_1095A200)); /*0x10071368*/
v0 = (((word_10959FB8 >> 7) /*0x100713af*/
* ((word_10959FB8 >> 7) * ((word_10959FB8 >> 7) * ((word_10959FB8 >> 7) + 64) + 4096) + 0x40000)
+ 0x1000000)
/ 5) >> 9;
if ( v0 == 0x8000 ) /*0x100713bb*/
word_10959F92 = 0x7FFF; /*0x100713c4*/
else
word_10959F92 = 0x40000000 / v0; /*0x100713df*/
word_10959F9E = 0x7FFF; /*0x100713f5*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349856); /*0x10071407*/
}
