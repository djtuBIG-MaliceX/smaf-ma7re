// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241980
// address: 0x10241980
// end: 0x10241a9c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10241980(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_10792AA0 != 1 ) /*0x10241987*/
return -1; /*0x10241989*/
if ( a3 == 0 )
return sub_10240FD0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x102419b7*/
return -2; /*0x10241a96*/
if ( a1 != nullptr ) /*0x102419c5*/
{
if ( sub_10240E80(a1, a2) >= 0 ) /*0x102419df*/
{
dword_107935CC = (int)a1; /*0x102419eb*/
word_107935D0 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10241a06*/
dword_107935D4 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10241a24*/
word_107935DC = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x10241a3f*/
word_107935DE = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x10241a5a*/
v4 = 5 * (unsigned __int16)word_107935DE + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x10241a7e*/
dword_107935D8 = a2; /*0x10241a80*/
dword_107935E4 = v4; /*0x10241a87*/
dword_107935E0 = 5 * (unsigned __int16)word_107935DE + 24; /*0x10241a8c*/
return 0; /*0x10241a92*/
}
else
{
return -4; /*0x102419e2*/
}
}
else
{
dword_107935CC = 0; /*0x102419c8*/
return 0; /*0x102419ce*/
}
}
