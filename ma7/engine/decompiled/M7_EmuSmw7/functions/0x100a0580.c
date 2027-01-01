// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A0580
// address: 0x100a0580
// end: 0x100a069c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100A0580(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_10772BB0 != 1 ) /*0x100a0587*/
return -1; /*0x100a0589*/
if ( a3 == 0 )
return sub_1009FBD0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x100a05b7*/
return -2; /*0x100a0696*/
if ( a1 != nullptr ) /*0x100a05c5*/
{
if ( sub_1016DDA0() >= 0 ) /*0x100a05df*/
{
dword_1077372C = (int)a1; /*0x100a05eb*/
word_10773730 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x100a0606*/
dword_10773734 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x100a0624*/
word_1077373C = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x100a063f*/
word_1077373E = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x100a065a*/
v4 = 5 * (unsigned __int16)word_1077373E + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x100a067e*/
dword_10773738 = a2; /*0x100a0680*/
dword_10773744 = v4; /*0x100a0687*/
dword_10773740 = 5 * (unsigned __int16)word_1077373E + 24; /*0x100a068c*/
return 0; /*0x100a0692*/
}
else
{
return -4; /*0x100a05e2*/
}
}
else
{
dword_1077372C = 0; /*0x100a05c8*/
return 0; /*0x100a05ce*/
}
}
