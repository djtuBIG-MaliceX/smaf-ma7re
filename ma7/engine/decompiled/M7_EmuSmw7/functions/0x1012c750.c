// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C750
// address: 0x1012c750
// end: 0x1012c8b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012C750(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x1012c75d*/
{
v1 = 1; /*0x1012c76b*/
}
else if ( a1 > 2 ) /*0x1012c762*/
{
v1 = 2; /*0x1012c76f*/
}
else
{
v1 = a1; /*0x1012c764*/
}
if ( (unsigned __int8)byte_1077C98C < 0x64u ) /*0x1012c77b*/
{
v2 = (_DWORD *)((char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C); /*0x1012c783*/
*v2 = 2; /*0x1012c788*/
v2[2] = 0; /*0x1012c78e*/
v3 = v1 * (word_1077C98E + 200); /*0x1012c7a2*/
if ( v3 >= dword_1077C96C ) /*0x1012c7ad*/
v2[2] = v3; /*0x1012c7b4*/
else
v2[2] = dword_1077C96C; /*0x1012c7af*/
v2[6] = dword_1077C980; /*0x1012c7bd*/
++byte_1077C98C; /*0x1012c7c0*/
}
if ( a1 == 4 ) /*0x1012c7c9*/
{
*(_BYTE *)(dword_1077D494 + 17) = 1; /*0x1012c7d1*/
*(_BYTE *)(dword_1077D494 + 18) = 1; /*0x1012c7d9*/
*(_BYTE *)(dword_1077D494 + 19) = 1; /*0x1012c7e2*/
*(_BYTE *)(dword_1077D494 + 20) = 1; /*0x1012c7eb*/
*(_BYTE *)(dword_1077D494 + 21) = byte_1077D486; /*0x1012c7f9*/
*(_BYTE *)(dword_1077D494 + 22) = byte_1077D487; /*0x1012c807*/
}
else
{
if ( a1 != 3 ) /*0x1012c845*/
return 0; /*0x1012c845*/
*(_BYTE *)(dword_1077D494 + 17) = 2; /*0x1012c84d*/
*(_BYTE *)(dword_1077D494 + 19) = 2; /*0x1012c857*/
*(_BYTE *)(dword_1077D494 + 18) = 1; /*0x1012c860*/
*(_BYTE *)(dword_1077D494 + 20) = 1; /*0x1012c869*/
*(_BYTE *)(dword_1077D494 + 21) = byte_1077D486; /*0x1012c877*/
*(_BYTE *)(dword_1077D494 + 22) = byte_1077D487; /*0x1012c886*/
}
byte_1077D486 = 1; /*0x1012c80c*/
byte_1077D487 = 1; /*0x1012c812*/
v4 = sub_1012C0E0(a1: 2u); /*0x1012c818*/
if ( v4 > 1 ) /*0x1012c822*/
{
v5 = -1; /*0x1012c834*/
if ( v4 + *(unsigned __int8 *)(dword_1077D494 + 18) <= 255 ) /*0x1012c83b*/
*(_BYTE *)(dword_1077D494 + 18) += v4 - 1; /*0x1012c892*/
else
*(_BYTE *)(dword_1077D494 + 18) = -1; /*0x1012c83d*/
if ( v4 + *(unsigned __int8 *)(dword_1077D494 + 20) <= 255 ) /*0x1012c8a3*/
v5 = v4 - 1 + *(_BYTE *)(dword_1077D494 + 20); /*0x1012c8aa*/
*(_BYTE *)(dword_1077D494 + 20) = v5; /*0x1012c8ac*/
}
return 0; /*0x1012c8af*/
}
