// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8690
// address: 0x101d8690
// end: 0x101d87ac
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101D8690(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_1078C0F0 != 1 ) /*0x101d8697*/
return -1; /*0x101d8699*/
if ( a3 == 0 )
return sub_101D7CD0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x101d86c7*/
return -2; /*0x101d87a6*/
if ( a1 != nullptr ) /*0x101d86d5*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x101d86ef*/
{
dword_1078CC18 = (int)a1; /*0x101d86fb*/
word_1078CC1C = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x101d8716*/
dword_1078CC20 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x101d8734*/
word_1078CC28 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x101d874f*/
word_1078CC2A = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x101d876a*/
v4 = 5 * (unsigned __int16)word_1078CC2A + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x101d878e*/
dword_1078CC24 = a2; /*0x101d8790*/
dword_1078CC30 = v4; /*0x101d8797*/
dword_1078CC2C = 5 * (unsigned __int16)word_1078CC2A + 24; /*0x101d879c*/
return 0; /*0x101d87a2*/
}
else
{
return -4; /*0x101d86f2*/
}
}
else
{
dword_1078CC18 = 0; /*0x101d86d8*/
return 0; /*0x101d86de*/
}
}
