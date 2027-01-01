// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ACED0
// address: 0x101aced0
// end: 0x101acf37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ACED0(char a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
__int16 v3; // ax

if ( a1 == 127 ) /*0x101aced6*/
{
v3 = 0x8000; /*0x101aced8*/
}
else if ( a1 == -127 ) /*0x101acee1*/
{
v3 = 0x7FFF; /*0x101acee3*/
}
else
{
v3 = ((int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 6) /*0x101acf01*/
+ ((unsigned int)(((unsigned __int64)(2130574327LL * (a1 << 15)) >> 32) - (a1 << 15)) >> 31);
}
word_10A1A646[*a3] = v3; /*0x101acf0b*/
word_10A1A646[*a2] = v3; /*0x101acf1d*/
sub_101A3D90(a1: 1u, a2); /*0x101acf25*/
return sub_101A3D90(a1: 1u, a2: a3); /*0x101acf36*/
}
