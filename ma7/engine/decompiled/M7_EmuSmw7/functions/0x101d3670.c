// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D3670
// address: 0x101d3670
// end: 0x101d378c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101D3670(unsigned __int8 *a1, int a2, int a3)
{
int v4; // eax

if ( dword_1078A7D0 != 1 ) /*0x101d3677*/
return -1; /*0x101d3679*/
if ( a3 == 0 )
return sub_101D2CC0(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x101d36a7*/
return -2; /*0x101d3786*/
if ( a1 != nullptr ) /*0x101d36b5*/
{
if ( sub_10240E80() >= 0 ) /*0x101d36cf*/
{
dword_1078B2FC = (int)a1; /*0x101d36db*/
word_1078B300 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x101d36f6*/
dword_1078B304 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x101d3714*/
word_1078B30C = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x101d372f*/
word_1078B30E = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x101d374a*/
v4 = 5 * (unsigned __int16)word_1078B30E + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x101d376e*/
dword_1078B308 = a2; /*0x101d3770*/
dword_1078B314 = v4; /*0x101d3777*/
dword_1078B310 = 5 * (unsigned __int16)word_1078B30E + 24; /*0x101d377c*/
return 0; /*0x101d3782*/
}
else
{
return -4; /*0x101d36d2*/
}
}
else
{
dword_1078B2FC = 0; /*0x101d36b8*/
return 0; /*0x101d36be*/
}
}
