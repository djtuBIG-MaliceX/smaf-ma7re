// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DE860
// address: 0x100de860
// end: 0x100de8c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DE860(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x100de866*/
{
v3 = 0x8000; /*0x100de868*/
}
else if ( a1 == -127 ) /*0x100de871*/
{
v3 = 0x7FFF; /*0x100de873*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x100de891*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_1099A176[*a3] = v3; /*0x100de89b*/
word_1099A176[*a2] = v3; /*0x100de8ad*/
sub_100D54C0(a1: 1u, a2); /*0x100de8b5*/
return sub_100D54C0(a1: 1u, a2: a3); /*0x100de8c6*/
}
