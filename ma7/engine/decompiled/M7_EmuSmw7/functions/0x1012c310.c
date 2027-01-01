// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C310
// address: 0x1012c310
// end: 0x1012c33d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C310()
{
unsigned int v0; // eax

v0 = sub_1012C0E0(a1: 2u); /*0x1012c312*/
if ( v0 >= 0x64 ) /*0x1012c31c*/
return -1; /*0x1012c339*/
word_1077C98E = 20 * (50 - v0); /*0x1012c330*/
return 0; /*0x1012c338*/
}
