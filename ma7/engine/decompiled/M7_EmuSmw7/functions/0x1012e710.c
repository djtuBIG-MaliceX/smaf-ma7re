// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E710
// address: 0x1012e710
// end: 0x1012e73f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012E710()
{
unsigned int v0; // eax

v0 = sub_1012E470(a1: 2u); /*0x1012e712*/
if ( v0 >= 0x64 ) /*0x1012e71c*/
return -1; /*0x1012e723*/
word_1077D4DE = dword_1077D4BC * (50 - v0); /*0x1012e735*/
return 0; /*0x1012e726*/
}
