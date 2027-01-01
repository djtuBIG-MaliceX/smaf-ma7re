// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025E8C0
// address: 0x1025e8c0
// end: 0x1025e981
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025E8C0@<eax>(unsigned int a1@<eax>)
{
__int16 v3; // ax
unsigned int v4; // edx
_BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF
_BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

if ( a1 >= 4 ) /*0x1025e8c9*/
return -2; /*0x1025e8cb*/
if ( !sub_100686D0(a1: dword_10AAA278) ) /*0x1025e8e5*/
return -1; /*0x1025e8e7*/
if ( *(_DWORD *)(dword_10AAB418 + 24 * a1 + 20) == 0x8000 ) /*0x1025e903*/
v3 = 0x2000; /*0x1025e905*/
else
v3 = *(__int16 *)(dword_10AAB418 + 24 * a1 + 20) / 4; /*0x1025e916*/
v6[0] = 0; /*0x1025e91b*/
v6[1] = 0; /*0x1025e91f*/
v6[2] = HIBYTE(v3); /*0x1025e938*/
v6[3] = v3; /*0x1025e938*/
sub_1023C4F0(a1: 2 * a1 + 26, a2: (int)v6, a3: 4u); /*0x1025e93c*/
v4 = (unsigned int)(dword_10AB50C8 * word_10AAAAAE[236 * a1]) >> 13; /*0x1025e95a*/
v5[0] = BYTE1(v4); /*0x1025e96e*/
v5[1] = v4; /*0x1025e96e*/
sub_1023C4F0(a1: a1 + 22, a2: (int)v5, a3: 2u); /*0x1025e972*/
return 0; /*0x1025e8d0*/
}
