// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013E610
// address: 0x1013e610
// end: 0x1013e707
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013E610(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_1013E580(a1: a2); /*0x1013e61b*/
if ( a1 != 0 ) /*0x1013e622*/
{
v3 = 54; /*0x1013e639*/
v4 = 45; /*0x1013e640*/
v10 = &byte_104E2FC2; /*0x1013e647*/
}
else
{
v3 = 41; /*0x1013e624*/
v4 = 27; /*0x1013e62b*/
v10 = &byte_104E2FC0; /*0x1013e632*/
}
word_109DA3DE[v3] = v2; /*0x1013e64c*/
word_109DA3DE[v4] = v2; /*0x1013e656*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)v10); /*0x1013e65e*/
if ( word_109DA6BE == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x1013e68c*/
word_109DA3DE[*((unsigned __int8 *)&dword_104E2FDC + v6 + 1)] = v5; /*0x1013e695*/
word_109DA3DE[*((unsigned __int8 *)&dword_104E2FDC + v6)] = v5; /*0x1013e6aa*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&dword_104E2FDC + v6); /*0x1013e6be*/
}
else
{
v8 = 0x4000; /*0x1013e6c6*/
if ( (unsigned __int16)word_109DA6BE <= 0x40u ) /*0x1013e6cb*/
v8 = -16384; /*0x1013e6cd*/
v9 = 2 * a1; /*0x1013e6d2*/
word_109DA3DE[*((unsigned __int8 *)&dword_104E2FDC + v9 + 1)] = v8; /*0x1013e6db*/
word_109DA3DE[*((unsigned __int8 *)&dword_104E2FDC + v9)] = v8; /*0x1013e6ed*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&dword_104E2FDC + v9); /*0x1013e702*/
}
}
