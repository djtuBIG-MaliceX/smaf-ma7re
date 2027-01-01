// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10104D80
// address: 0x10104d80
// end: 0x10104e9c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10104D80(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_1077A220 != 1 ) /*0x10104d87*/
return -1; /*0x10104d89*/
if ( a3 == 0 )
return sub_101043D0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x10104db7*/
return -2; /*0x10104e96*/
if ( a1 != nullptr ) /*0x10104dc5*/
{
if ( sub_10240E80() >= 0 ) /*0x10104ddf*/
{
dword_1077AD4C = (int)a1; /*0x10104deb*/
word_1077AD50 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10104e06*/
dword_1077AD54 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10104e24*/
word_1077AD5C = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x10104e3f*/
word_1077AD5E = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x10104e5a*/
v4 = 5 * (unsigned __int16)word_1077AD5E + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x10104e7e*/
dword_1077AD58 = a2; /*0x10104e80*/
dword_1077AD64 = v4; /*0x10104e87*/
dword_1077AD60 = 5 * (unsigned __int16)word_1077AD5E + 24; /*0x10104e8c*/
return 0; /*0x10104e92*/
}
else
{
return -4; /*0x10104de2*/
}
}
else
{
dword_1077AD4C = 0; /*0x10104dc8*/
return 0; /*0x10104dce*/
}
}
