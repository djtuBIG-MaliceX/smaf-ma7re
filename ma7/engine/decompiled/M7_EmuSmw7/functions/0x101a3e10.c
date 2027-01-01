// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3E10
// address: 0x101a3e10
// end: 0x101a3e82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A3E10(unsigned int a1, unsigned int a2)
{
unsigned int i; // eax

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x101a3e2b*/
return -2; /*0x101a3e7b*/
if ( byte_10A1A988 != 0 ) /*0x101a3e34*/
return 0; /*0x101a3e36*/
for ( i = a1; i <= a2; ++i ) /*0x101a3e3e*/
{
byte_10A10ED8[2 * i] = HIBYTE(word_10A1A646[i]); /*0x101a3e47*/
byte_10A10ED9[2 * i] = word_10A1A646[i]; /*0x101a3e55*/
}
return sub_10188200(a1, a2: (int)&byte_10A10ED8[2 * a1], a3: 2 * (a2 - a1) + 2); /*0x101a3e38*/
}
