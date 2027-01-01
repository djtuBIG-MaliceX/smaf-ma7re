// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101934E0
// address: 0x101934e0
// end: 0x1019350d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101934E0()
{
unsigned int v0; // eax

v0 = sub_101932B0(a1: 2u); /*0x101934e2*/
if ( v0 >= 0x64 ) /*0x101934ec*/
return -1; /*0x10193509*/
word_10784C66 = 20 * (50 - v0); /*0x10193500*/
return 0; /*0x10193508*/
}
