// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4D00
// address: 0x100c4d00
// end: 0x100c4dd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C4D00(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x100c4d00*/
if ( a1 <= 11 ) /*0x100c4d07*/
{
if ( a1 < 0 ) /*0x100c4d12*/
v1 = 0; /*0x100c4d14*/
}
else
{
v1 = 11; /*0x100c4d09*/
}
byte_107746B2 = v1; /*0x100c4d22*/
if ( dword_107746A0 < (unsigned int)dword_107746A4 && *(_BYTE *)(dword_1077469C + dword_107746A0) == 35 ) /*0x100c4d33*/
{
if ( v1 != 4 && v1 != 11 ) /*0x100c4d3d*/
byte_107746B2 = v1 + 1; /*0x100c4d41*/
++dword_107746A0; /*0x100c4d4d*/
++dword_107751B0; /*0x100c4d53*/
}
v2 = sub_100C4C70(a1: 1u); /*0x100c4d5a*/
if ( v2 > 0 && v2 < 4 ) /*0x100c4d69*/
byte_107746B3 = v2; /*0x100c4d6b*/
v3 = (unsigned __int8)byte_107746B2 + 12 * ((unsigned __int8)byte_107746B3 + 3); /*0x100c4d84*/
if ( (unsigned int)v3 > 0x7F ) /*0x100c4d8a*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x100c4da6*/
if ( v3 >= 0 ) /*0x100c4daa*/
byte_107746B1 = v3; /*0x100c4dca*/
else
byte_107746B1 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x100c4dc2*/
return 0; /*0x100c4dc9*/
}
