// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016E8A0
// address: 0x1016e8a0
// end: 0x1016e9bc
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1016E8A0(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_10783160 != 1 ) /*0x1016e8a7*/
return -1; /*0x1016e8a9*/
if ( a3 == 0 )
return sub_1016DEF0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x1016e8d7*/
return -2; /*0x1016e9b6*/
if ( a1 != nullptr ) /*0x1016e8e5*/
{
if ( sub_1016DDA0(a1, a2) >= 0 ) /*0x1016e8ff*/
{
dword_10783CDC = (int)a1; /*0x1016e90b*/
word_10783CE0 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x1016e926*/
dword_10783CE4 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x1016e944*/
word_10783CEC = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1016e95f*/
word_10783CEE = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1016e97a*/
v4 = 5 * (unsigned __int16)word_10783CEE + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1016e99e*/
dword_10783CE8 = a2; /*0x1016e9a0*/
dword_10783CF4 = v4; /*0x1016e9a7*/
dword_10783CF0 = 5 * (unsigned __int16)word_10783CEE + 24; /*0x1016e9ac*/
return 0; /*0x1016e9b2*/
}
else
{
return -4; /*0x1016e902*/
}
}
else
{
dword_10783CDC = 0; /*0x1016e8e8*/
return 0; /*0x1016e8ee*/
}
}
