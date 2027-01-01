// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102686B0
// address: 0x102686b0
// end: 0x102686dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102686B0()
{
unsigned int v0; // eax

v0 = sub_10268480(a1: 2u); /*0x102686b2*/
if ( v0 >= 0x64 ) /*0x102686bc*/
return -1; /*0x102686d9*/
word_1079520E = 20 * (50 - v0); /*0x102686d0*/
return 0; /*0x102686d8*/
}
