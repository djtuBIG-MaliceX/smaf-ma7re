// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10244480
// address: 0x10244480
// end: 0x1024459c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10244480(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_10793708 != 1 ) /*0x10244487*/
return -1; /*0x10244489*/
if ( a3 == 0 )
return sub_10243AD0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x102444b7*/
return -2; /*0x10244596*/
if ( a1 != nullptr ) /*0x102444c5*/
{
if ( sub_1016DDA0(a1, a2) >= 0 ) /*0x102444df*/
{
dword_10794284 = (int)a1; /*0x102444eb*/
word_10794288 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10244506*/
dword_1079428C = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10244524*/
word_10794294 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1024453f*/
word_10794296 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1024455a*/
v4 = 5 * (unsigned __int16)word_10794296 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1024457e*/
dword_10794290 = a2; /*0x10244580*/
dword_1079429C = v4; /*0x10244587*/
dword_10794298 = 5 * (unsigned __int16)word_10794296 + 24; /*0x1024458c*/
return 0; /*0x10244592*/
}
else
{
return -4; /*0x102444e2*/
}
}
else
{
dword_10794284 = 0; /*0x102444c8*/
return 0; /*0x102444ce*/
}
}
