// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030460
// address: 0x10030460
// end: 0x1003057c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10030460(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_1076B590 != 1 ) /*0x10030467*/
return -1; /*0x10030469*/
if ( a3 == 0 )
return sub_1002FAA0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x10030497*/
return -2; /*0x10030576*/
if ( a1 != nullptr ) /*0x100304a5*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x100304bf*/
{
dword_1076C0B8 = (int)a1; /*0x100304cb*/
word_1076C0BC = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x100304e6*/
dword_1076C0C0 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10030504*/
word_1076C0C8 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1003051f*/
word_1076C0CA = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1003053a*/
v4 = 5 * (unsigned __int16)word_1076C0CA + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1003055e*/
dword_1076C0C4 = a2; /*0x10030560*/
dword_1076C0D0 = v4; /*0x10030567*/
dword_1076C0CC = 5 * (unsigned __int16)word_1076C0CA + 24; /*0x1003056c*/
return 0; /*0x10030572*/
}
else
{
return -4; /*0x100304c2*/
}
}
else
{
dword_1076C0B8 = 0; /*0x100304a8*/
return 0; /*0x100304ae*/
}
}
