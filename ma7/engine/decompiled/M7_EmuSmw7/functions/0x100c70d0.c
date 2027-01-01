// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C70D0
// address: 0x100c70d0
// end: 0x100c71e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C70D0(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x100c70d0*/
if ( a1 <= 11 ) /*0x100c70d7*/
{
if ( a1 < 0 ) /*0x100c70e2*/
v1 = 0; /*0x100c70e4*/
}
else
{
v1 = 11; /*0x100c70d9*/
}
byte_10775202 = v1; /*0x100c70f5*/
if ( dword_107751F0 < (unsigned int)dword_107751F4 ) /*0x100c70fa*/
{
if ( dword_107751F4 > (unsigned int)(dword_107751F0 + 1) && *(_BYTE *)(dword_107751EC + dword_107751F0) == 0xA3 ) /*0x100c710e*/
{
if ( *(_BYTE *)(dword_107751EC + dword_107751F0 + 1) == 0xA3 ) /*0x100c7115*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100c711f*/
byte_10775202 = v1 + 1; /*0x100c7123*/
dword_107751F0 += 2; /*0x100c7130*/
v2 = dword_10775B74 + 2; /*0x100c7136*/
LABEL_18:
dword_10775B74 = v2; /*0x100c715e*/
}
}
else if ( *(_BYTE *)(dword_107751EC + dword_107751F0) == 35 ) /*0x100c713f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100c7149*/
byte_10775202 = v1 + 1; /*0x100c714d*/
++dword_107751F0; /*0x100c7157*/
v2 = dword_10775B74 + 1; /*0x100c715d*/
goto LABEL_18; /*0x100c715d*/
}
}
v3 = sub_100C7000(a1: 1u); /*0x100c7164*/
if ( v3 > 0 && v3 < 4 ) /*0x100c7176*/
byte_10775203 = v3; /*0x100c7178*/
v4 = (unsigned __int8)byte_10775202 + 12 * ((unsigned __int8)byte_10775203 + 3); /*0x100c7191*/
if ( (unsigned int)v4 > 0x7F ) /*0x100c7197*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x100c71b3*/
if ( v4 >= 0 ) /*0x100c71b7*/
byte_10775201 = v4; /*0x100c71d7*/
else
byte_10775201 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x100c71cf*/
return 0; /*0x100c71d6*/
}
