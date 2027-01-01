// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107880
// address: 0x10107880
// end: 0x1010799c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10107880(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_1077AE88 != 1 ) /*0x10107887*/
return -1; /*0x10107889*/
if ( a3 == 0 )
return sub_10106ED0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x101078b7*/
return -2; /*0x10107996*/
if ( a1 != nullptr ) /*0x101078c5*/
{
if ( sub_1016DDA0() >= 0 ) /*0x101078df*/
{
dword_1077BA04 = (int)a1; /*0x101078eb*/
word_1077BA08 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10107906*/
dword_1077BA0C = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10107924*/
word_1077BA14 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1010793f*/
word_1077BA16 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1010795a*/
v4 = 5 * (unsigned __int16)word_1077BA16 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1010797e*/
dword_1077BA10 = a2; /*0x10107980*/
dword_1077BA1C = v4; /*0x10107987*/
dword_1077BA18 = 5 * (unsigned __int16)word_1077BA16 + 24; /*0x1010798c*/
return 0; /*0x10107992*/
}
else
{
return -4; /*0x101078e2*/
}
}
else
{
dword_1077BA04 = 0; /*0x101078c8*/
return 0; /*0x101078ce*/
}
}
