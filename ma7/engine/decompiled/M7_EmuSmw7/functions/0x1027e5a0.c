// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027E5A0
// address: 0x1027e5a0
// end: 0x1027e607
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027E5A0(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x1027e5a6*/
{
v3 = 0x8000; /*0x1027e5a8*/
}
else if ( a1 == -127 ) /*0x1027e5b1*/
{
v3 = 0x7FFF; /*0x1027e5b3*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x1027e5d1*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_10AB50CE[*a3] = v3; /*0x1027e5db*/
word_10AB50CE[*a2] = v3; /*0x1027e5ed*/
sub_10275200(a1: 1u, a2); /*0x1027e5f5*/
return sub_10275200(a1: 1u, a2: a3); /*0x1027e606*/
}
