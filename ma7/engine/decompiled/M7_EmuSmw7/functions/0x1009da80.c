// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DA80
// address: 0x1009da80
// end: 0x1009db9c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1009DA80(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_10771F48 != 1 ) /*0x1009da87*/
return -1; /*0x1009da89*/
if ( a3 == 0 )
return sub_1009D0D0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x1009dab7*/
return -2; /*0x1009db96*/
if ( a1 != nullptr ) /*0x1009dac5*/
{
if ( sub_10240E80() >= 0 ) /*0x1009dadf*/
{
dword_10772A74 = (int)a1; /*0x1009daeb*/
word_10772A78 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x1009db06*/
dword_10772A7C = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x1009db24*/
word_10772A84 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x1009db3f*/
word_10772A86 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x1009db5a*/
v4 = 5 * (unsigned __int16)word_10772A86 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x1009db7e*/
dword_10772A80 = a2; /*0x1009db80*/
dword_10772A8C = v4; /*0x1009db87*/
dword_10772A88 = 5 * (unsigned __int16)word_10772A86 + 24; /*0x1009db8c*/
return 0; /*0x1009db92*/
}
else
{
return -4; /*0x1009dae2*/
}
}
else
{
dword_10772A74 = 0; /*0x1009dac8*/
return 0; /*0x1009dace*/
}
}
