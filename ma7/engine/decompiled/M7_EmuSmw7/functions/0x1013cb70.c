// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CB70
// address: 0x1013cb70
// end: 0x1013cbe2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013CB70(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1013cb8b*/
return -2; /*0x1013cbdb*/
if ( byte_109DA720 != 0 ) /*0x1013cb94*/
return 0; /*0x1013cb96*/
for ( i = a1; i <= a2; ++i ) /*0x1013cb9e*/
{
byte_109D0C70[2 * i] = HIBYTE(word_109DA3DE[i]); /*0x1013cba7*/
byte_109D0C71[2 * i] = word_109DA3DE[i]; /*0x1013cbb5*/
}
return sub_10120D00(a1, a2: (int)&byte_109D0C70[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x1013cb98*/
}
