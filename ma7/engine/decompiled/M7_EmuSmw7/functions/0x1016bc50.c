// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BC50
// address: 0x1016bc50
// end: 0x1016bd6c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1016BC50(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_107824F8 != 1 ) /*0x1016bc57*/
return -1; /*0x1016bc59*/
if ( a3 == 0 )
return sub_1016B2A0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x1016bc87*/
return -2; /*0x1016bd66*/
if ( a1 != nullptr ) /*0x1016bc95*/
{
if ( sub_10240E80() >= 0 ) /*0x1016bcaf*/
{
dword_10783024 = (int)a1; /*0x1016bcbb*/
word_10783028 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x1016bcd6*/
dword_1078302C = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x1016bcf4*/
word_10783034 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1016bd0f*/
word_10783036 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1016bd2a*/
v4 = 5 * (unsigned __int16)word_10783036 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1016bd4e*/
dword_10783030 = a2; /*0x1016bd50*/
dword_1078303C = v4; /*0x1016bd57*/
dword_10783038 = 5 * (unsigned __int16)word_10783036 + 24; /*0x1016bd5c*/
return 0; /*0x1016bd62*/
}
else
{
return -4; /*0x1016bcb2*/
}
}
else
{
dword_10783024 = 0; /*0x1016bc98*/
return 0; /*0x1016bc9e*/
}
}
