// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B2C0
// address: 0x1002b2c0
// end: 0x1002b3dc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1002B2C0(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_10769C70 != 1 ) /*0x1002b2c7*/
return -1; /*0x1002b2c9*/
if ( a3 == 0 )
return sub_1002A910(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x1002b2f7*/
return -2; /*0x1002b3d6*/
if ( a1 != nullptr ) /*0x1002b305*/
{
if ( sub_10240E80() >= 0 ) /*0x1002b31f*/
{
dword_1076A79C = (int)a1; /*0x1002b32b*/
word_1076A7A0 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x1002b346*/
dword_1076A7A4 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x1002b364*/
word_1076A7AC = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1002b37f*/
word_1076A7AE = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1002b39a*/
v4 = 5 * (unsigned __int16)word_1076A7AE + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1002b3be*/
dword_1076A7A8 = a2; /*0x1002b3c0*/
dword_1076A7B4 = v4; /*0x1002b3c7*/
dword_1076A7B0 = 5 * (unsigned __int16)word_1076A7AE + 24; /*0x1002b3cc*/
return 0; /*0x1002b3d2*/
}
else
{
return -4; /*0x1002b322*/
}
}
else
{
dword_1076A79C = 0; /*0x1002b308*/
return 0; /*0x1002b30e*/
}
}
