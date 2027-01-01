// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5540
// address: 0x100d5540
// end: 0x100d55b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D5540(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x100d555b*/
return -2; /*0x100d55ab*/
if ( byte_1099A4B8 != 0 ) /*0x100d5564*/
return 0; /*0x100d5566*/
for ( i = a1; i <= a2; ++i ) /*0x100d556e*/
{
byte_10990A08[2 * i] = HIBYTE(word_1099A176[i]); /*0x100d5577*/
byte_10990A09[2 * i] = word_1099A176[i]; /*0x100d5585*/
}
return sub_100B9950(a1, a2: (int)&byte_10990A08[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x100d5568*/
}
