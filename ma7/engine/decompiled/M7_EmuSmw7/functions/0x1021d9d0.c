// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021D9D0
// address: 0x1021d9d0
// end: 0x1021da37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021D9D0(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x1021d9d6*/
{
v3 = 0x8000; /*0x1021d9d8*/
}
else if ( a1 == -127 ) /*0x1021d9e1*/
{
v3 = 0x7FFF; /*0x1021d9e3*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x1021da01*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_10A74F66[*a3] = v3; /*0x1021da0b*/
word_10A74F66[*a2] = v3; /*0x1021da1d*/
sub_10214600(a1: 1u, a2); /*0x1021da25*/
return sub_10214600(a1: 1u, a2: a3); /*0x1021da36*/
}
