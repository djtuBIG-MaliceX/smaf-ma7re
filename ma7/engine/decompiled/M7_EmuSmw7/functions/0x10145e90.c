// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10145E90
// address: 0x10145e90
// end: 0x10145ef7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10145E90(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x10145e96*/
{
v3 = 0x8000; /*0x10145e98*/
}
else if ( a1 == -127 ) /*0x10145ea1*/
{
v3 = 0x7FFF; /*0x10145ea3*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x10145ec1*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_109DA3DE[*a3] = v3; /*0x10145ecb*/
word_109DA3DE[*a2] = v3; /*0x10145edd*/
sub_1013CAF0(a1: 1u, a2); /*0x10145ee5*/
return sub_1013CAF0(a1: 1u, a2: a3); /*0x10145ef6*/
}
