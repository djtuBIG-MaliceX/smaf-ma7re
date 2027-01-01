// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6170
// address: 0x101d6170
// end: 0x101d628c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101D6170(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_1078B438 != 1 ) /*0x101d6177*/
return -1; /*0x101d6179*/
if ( a3 == 0 )
return sub_101D57C0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x101d61a7*/
return -2; /*0x101d6286*/
if ( a1 != nullptr ) /*0x101d61b5*/
{
if ( sub_1016DDA0(a1, a2) >= 0 ) /*0x101d61cf*/
{
dword_1078BFB4 = (int)a1; /*0x101d61db*/
word_1078BFB8 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x101d61f6*/
dword_1078BFBC = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x101d6214*/
word_1078BFC4 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x101d622f*/
word_1078BFC6 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x101d624a*/
v4 = 5 * (unsigned __int16)word_1078BFC6 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x101d626e*/
dword_1078BFC0 = a2; /*0x101d6270*/
dword_1078BFCC = v4; /*0x101d6277*/
dword_1078BFC8 = 5 * (unsigned __int16)word_1078BFC6 + 24; /*0x101d627c*/
return 0; /*0x101d6282*/
}
else
{
return -4; /*0x101d61d2*/
}
}
else
{
dword_1078BFB4 = 0; /*0x101d61b8*/
return 0; /*0x101d61be*/
}
}
