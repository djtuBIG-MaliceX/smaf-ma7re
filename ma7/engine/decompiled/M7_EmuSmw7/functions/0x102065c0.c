// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102065C0
// address: 0x102065c0
// end: 0x10206722
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102065C0(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x102065ce*/
{
v1 = 2; /*0x102065e0*/
}
else if ( a1 < 1 ) /*0x102065d2*/
{
v1 = 1; /*0x102065dc*/
}
else
{
v1 = a1; /*0x102065d4*/
}
if ( (unsigned __int8)byte_1078DA8D < 0x64u ) /*0x102065ec*/
{
v2 = &dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x102065f4*/
*v2 = 2; /*0x102065fb*/
v2[2] = 0; /*0x10206601*/
v3 = v1 * (word_1078DA8E + 200); /*0x10206614*/
if ( v3 >= dword_1078DA6C ) /*0x1020661f*/
v2[2] = v3; /*0x10206626*/
else
v2[2] = dword_1078DA6C; /*0x10206621*/
v2[5] = dword_1078DA80; /*0x1020662e*/
++byte_1078DA8D; /*0x10206631*/
}
if ( a1 == 4 ) /*0x1020663a*/
{
*(_BYTE *)(dword_1078E400 + 14) = 1; /*0x10206642*/
*(_BYTE *)(dword_1078E400 + 16) = 1; /*0x1020664b*/
*(_BYTE *)(dword_1078E400 + 15) = 1; /*0x10206653*/
*(_BYTE *)(dword_1078E400 + 17) = 1; /*0x1020665c*/
*(_BYTE *)(dword_1078E400 + 18) = byte_1078E3FA; /*0x1020666a*/
*(_BYTE *)(dword_1078E400 + 19) = byte_1078E3FB; /*0x10206679*/
}
else
{
if ( a1 != 3 ) /*0x102066b7*/
return 0; /*0x102066b7*/
*(_BYTE *)(dword_1078E400 + 14) = 2; /*0x102066be*/
*(_BYTE *)(dword_1078E400 + 15) = 1; /*0x102066c8*/
*(_BYTE *)(dword_1078E400 + 16) = 2; /*0x102066d1*/
*(_BYTE *)(dword_1078E400 + 17) = 1; /*0x102066da*/
*(_BYTE *)(dword_1078E400 + 18) = byte_1078E3FA; /*0x102066e9*/
*(_BYTE *)(dword_1078E400 + 19) = byte_1078E3FB; /*0x102066f7*/
}
byte_1078E3FA = 1; /*0x1020667e*/
byte_1078E3FB = 1; /*0x10206684*/
v4 = sub_10205E30(a1: 2u); /*0x1020668a*/
if ( v4 > 1 ) /*0x10206694*/
{
v5 = -1; /*0x102066a6*/
if ( v4 + *(unsigned __int8 *)(dword_1078E400 + 15) <= 255 ) /*0x102066ad*/
*(_BYTE *)(dword_1078E400 + 15) += v4 - 1; /*0x10206700*/
else
*(_BYTE *)(dword_1078E400 + 15) = -1; /*0x102066af*/
if ( v4 + *(unsigned __int8 *)(dword_1078E400 + 17) <= 255 ) /*0x10206711*/
v5 = v4 - 1 + *(_BYTE *)(dword_1078E400 + 17); /*0x10206718*/
*(_BYTE *)(dword_1078E400 + 17) = v5; /*0x1020671a*/
}
return 0; /*0x1020671d*/
}
