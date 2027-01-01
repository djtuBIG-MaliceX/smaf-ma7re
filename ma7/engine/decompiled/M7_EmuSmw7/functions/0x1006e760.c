// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E760
// address: 0x1006e760
// end: 0x1006e7d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006E760(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x1006e77b*/
return -2; /*0x1006e7cb*/
if ( byte_1095A250 != 0 ) /*0x1006e784*/
return 0; /*0x1006e786*/
for ( i = a1; i <= a2; ++i ) /*0x1006e78e*/
{
byte_107EAEB8[2 * i] = HIBYTE(word_10959F0E[i]); /*0x1006e797*/
byte_107EAEB9[2 * i] = word_10959F0E[i]; /*0x1006e7a5*/
}
return sub_10051E00(a1, a2: (int)&byte_107EAEB8[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x1006e788*/
}
