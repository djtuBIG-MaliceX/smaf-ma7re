// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10077810
// address: 0x10077810
// end: 0x10077877
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10077810(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x10077816*/
{
v3 = 0x8000; /*0x10077818*/
}
else if ( a1 == -127 ) /*0x10077821*/
{
v3 = 0x7FFF; /*0x10077823*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x10077841*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_10959F0E[*a3] = v3; /*0x1007784b*/
word_10959F0E[*a2] = v3; /*0x1007785d*/
sub_1006E6E0(a1: 1u, a2); /*0x10077865*/
return sub_1006E6E0(a1: 1u, a2: a3); /*0x10077876*/
}
