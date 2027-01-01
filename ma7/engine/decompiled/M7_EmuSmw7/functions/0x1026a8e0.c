// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A8E0
// address: 0x1026a8e0
// end: 0x1026a9f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026A8E0(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x1026a8e0*/
if ( a1 <= 11 ) /*0x1026a8e7*/
{
if ( a1 < 0 ) /*0x1026a8f2*/
v1 = 0; /*0x1026a8f4*/
}
else
{
v1 = 11; /*0x1026a8e9*/
}
byte_10795D5A = v1; /*0x1026a905*/
if ( dword_10795D48 < (unsigned int)dword_10795D4C ) /*0x1026a90a*/
{
if ( dword_10795D4C > (unsigned int)(dword_10795D48 + 1) && *(_BYTE *)(dword_10795D44 + dword_10795D48) == 0xA3 ) /*0x1026a91e*/
{
if ( *(_BYTE *)(dword_10795D44 + dword_10795D48 + 1) == 0xA3 ) /*0x1026a925*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1026a92f*/
byte_10795D5A = v1 + 1; /*0x1026a933*/
dword_10795D48 += 2; /*0x1026a940*/
v2 = dword_107966CC + 2; /*0x1026a946*/
LABEL_18:
dword_107966CC = v2; /*0x1026a96e*/
}
}
else if ( *(_BYTE *)(dword_10795D44 + dword_10795D48) == 35 ) /*0x1026a94f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1026a959*/
byte_10795D5A = v1 + 1; /*0x1026a95d*/
++dword_10795D48; /*0x1026a967*/
v2 = dword_107966CC + 1; /*0x1026a96d*/
goto LABEL_18; /*0x1026a96d*/
}
}
v3 = sub_1026A810(a1: 1u); /*0x1026a974*/
if ( v3 > 0 && v3 < 4 ) /*0x1026a986*/
byte_10795D5B = v3; /*0x1026a988*/
v4 = (unsigned __int8)byte_10795D5A + 12 * ((unsigned __int8)byte_10795D5B + 3); /*0x1026a9a1*/
if ( (unsigned int)v4 > 0x7F ) /*0x1026a9a7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x1026a9c3*/
if ( v4 >= 0 ) /*0x1026a9c7*/
byte_10795D59 = v4; /*0x1026a9e7*/
else
byte_10795D59 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1026a9df*/
return 0; /*0x1026a9e6*/
}
