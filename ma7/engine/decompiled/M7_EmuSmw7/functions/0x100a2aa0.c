// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2AA0
// address: 0x100a2aa0
// end: 0x100a2bbc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100A2AA0(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_10773868 != 1 ) /*0x100a2aa7*/
return -1; /*0x100a2aa9*/
if ( a3 == 0 )
return sub_100A20E0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x100a2ad7*/
return -2; /*0x100a2bb6*/
if ( a1 != nullptr ) /*0x100a2ae5*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x100a2aff*/
{
dword_10774390 = (int)a1; /*0x100a2b0b*/
word_10774394 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x100a2b26*/
dword_10774398 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x100a2b44*/
word_107743A0 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x100a2b5f*/
word_107743A2 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x100a2b7a*/
v4 = 5 * (unsigned __int16)word_107743A2 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x100a2b9e*/
dword_1077439C = a2; /*0x100a2ba0*/
dword_107743A8 = v4; /*0x100a2ba7*/
dword_107743A4 = 5 * (unsigned __int16)word_107743A2 + 24; /*0x100a2bac*/
return 0; /*0x100a2bb2*/
}
else
{
return -4; /*0x100a2b02*/
}
}
else
{
dword_10774390 = 0; /*0x100a2ae8*/
return 0; /*0x100a2aee*/
}
}
