// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E540
// address: 0x1012e540
// end: 0x1012e650
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E540(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x1012e540*/
if ( a1 <= 11 ) /*0x1012e547*/
{
if ( a1 < 0 ) /*0x1012e552*/
v1 = 0; /*0x1012e554*/
}
else
{
v1 = 11; /*0x1012e549*/
}
byte_1077D4DA = v1; /*0x1012e565*/
if ( dword_1077D4C8 < (unsigned int)dword_1077D4CC ) /*0x1012e56a*/
{
if ( dword_1077D4CC > (unsigned int)(dword_1077D4C8 + 1) && *(_BYTE *)(dword_1077D4C4 + dword_1077D4C8) == 0xA3 ) /*0x1012e57e*/
{
if ( *(_BYTE *)(dword_1077D4C4 + dword_1077D4C8 + 1) == 0xA3 ) /*0x1012e585*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1012e58f*/
byte_1077D4DA = v1 + 1; /*0x1012e593*/
dword_1077D4C8 += 2; /*0x1012e5a0*/
v2 = dword_1077DE4C + 2; /*0x1012e5a6*/
LABEL_18:
dword_1077DE4C = v2; /*0x1012e5ce*/
}
}
else if ( *(_BYTE *)(dword_1077D4C4 + dword_1077D4C8) == 35 ) /*0x1012e5af*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1012e5b9*/
byte_1077D4DA = v1 + 1; /*0x1012e5bd*/
++dword_1077D4C8; /*0x1012e5c7*/
v2 = dword_1077DE4C + 1; /*0x1012e5cd*/
goto LABEL_18; /*0x1012e5cd*/
}
}
v3 = sub_1012E470(a1: 1u); /*0x1012e5d4*/
if ( v3 > 0 && v3 < 4 ) /*0x1012e5e6*/
byte_1077D4DB = v3; /*0x1012e5e8*/
v4 = (unsigned __int8)byte_1077D4DA + 12 * ((unsigned __int8)byte_1077D4DB + 3); /*0x1012e601*/
if ( (unsigned int)v4 > 0x7F ) /*0x1012e607*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x1012e623*/
if ( v4 >= 0 ) /*0x1012e627*/
byte_1077D4D9 = v4; /*0x1012e647*/
else
byte_1077D4D9 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1012e63f*/
return 0; /*0x1012e646*/
}
