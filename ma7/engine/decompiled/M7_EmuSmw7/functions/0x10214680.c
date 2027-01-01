// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214680
// address: 0x10214680
// end: 0x102146f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10214680(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1021469b*/
return -2; /*0x102146eb*/
if ( byte_10A752A8 != 0 ) /*0x102146a4*/
return 0; /*0x102146a6*/
for ( i = a1; i <= a2; ++i ) /*0x102146ae*/
{
byte_10A6B7F8[2 * i] = HIBYTE(word_10A74F66[i]); /*0x102146b7*/
byte_10A6B7F9[2 * i] = word_10A74F66[i]; /*0x102146c5*/
}
return sub_101F8650(a1, a2: (int)&byte_10A6B7F8[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x102146a8*/
}
