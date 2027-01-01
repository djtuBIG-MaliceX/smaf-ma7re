// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193480
// address: 0x10193480
// end: 0x101934d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193480()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_10784C64 >= 0x64u ) /*0x10193487*/
return -1; /*0x10193489*/
v1 = (char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64; /*0x10193496*/
*(_DWORD *)v1 = 3; /*0x1019349c*/
*((_DWORD *)v1 + 6) = dword_10784C58; /*0x101934a9*/
v2 = sub_101932B0(a1: 1u); /*0x101934ac*/
if ( v2 > 9 ) /*0x101934b6*/
return -1; /*0x101934d1*/
v1[5] = v2; /*0x101934bd*/
++byte_10784C64; /*0x101934c0*/
*((_DWORD *)v1 + 2) = 0; /*0x101934c6*/
return 0; /*0x1019348e*/
}
