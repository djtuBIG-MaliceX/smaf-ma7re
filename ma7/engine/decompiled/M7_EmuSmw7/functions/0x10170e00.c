// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10170E00
// address: 0x10170e00
// end: 0x10170f1c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10170E00(unsigned __int8 *a1, unsigned int a2, int a3)
{
int v4; // eax

if ( dword_10783E18 != 1 ) /*0x10170e07*/
return -1; /*0x10170e09*/
if ( a3 == 0 )
return sub_10170440(a1, a2) >= 0 ? 0 : 0xFFFFFFFC;
if ( a3 != 1 ) /*0x10170e37*/
return -2; /*0x10170f16*/
if ( a1 != nullptr ) /*0x10170e45*/
{
if ( sub_1002F950(a1, a2) >= 0 ) /*0x10170e5f*/
{
dword_10784940 = (int)a1; /*0x10170e6b*/
word_10784944 = (a1[13] & 0x7F) + ((a1[12] & 0x7F) << 7); /*0x10170e86*/
dword_10784948 = (unsigned __int16)((a1[15] & 0x7F) + ((a1[14] & 0x7F) << 7)); /*0x10170ea4*/
word_10784950 = (a1[17] & 0x7F) + ((a1[16] & 0x7F) << 7); /*0x10170ebf*/
word_10784952 = (a1[19] & 0x7F) + ((a1[18] & 0x7F) << 7); /*0x10170eda*/
v4 = 5 * (unsigned __int16)word_10784952 + 24 + 14 * ((a1[21] & 0x7F) + ((a1[20] & 0x7F) << 7)); /*0x10170efe*/
dword_1078494C = a2; /*0x10170f00*/
dword_10784958 = v4; /*0x10170f07*/
dword_10784954 = 5 * (unsigned __int16)word_10784952 + 24; /*0x10170f0c*/
return 0; /*0x10170f12*/
}
else
{
return -4; /*0x10170e62*/
}
}
else
{
dword_10784940 = 0; /*0x10170e48*/
return 0; /*0x10170e4e*/
}
}
