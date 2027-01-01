// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275280
// address: 0x10275280
// end: 0x102752f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10275280(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1027529b*/
return -2; /*0x102752eb*/
if ( byte_10AB5410 != 0 ) /*0x102752a4*/
return 0; /*0x102752a6*/
for ( i = a1; i <= a2; ++i ) /*0x102752ae*/
{
byte_10AAB9B0[2 * i] = HIBYTE(word_10AB50CE[i]); /*0x102752b7*/
byte_10AAB9B1[2 * i] = word_10AB50CE[i]; /*0x102752c5*/
}
return sub_1025DB00(a1, a2: (int)&byte_10AAB9B0[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x102752a8*/
}
