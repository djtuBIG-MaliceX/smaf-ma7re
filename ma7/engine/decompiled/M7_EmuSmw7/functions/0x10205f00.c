// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205F00
// address: 0x10205f00
// end: 0x10206010
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10205F00(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10205f00*/
if ( a1 <= 11 ) /*0x10205f07*/
{
if ( a1 < 0 ) /*0x10205f12*/
v1 = 0; /*0x10205f14*/
}
else
{
v1 = 11; /*0x10205f09*/
}
byte_1078DA8A = v1; /*0x10205f25*/
if ( dword_1078DA78 < (unsigned int)dword_1078DA7C ) /*0x10205f2a*/
{
if ( dword_1078DA7C > (unsigned int)(dword_1078DA78 + 1) && *(_BYTE *)(dword_1078DA74 + dword_1078DA78) == 0xA3 ) /*0x10205f3e*/
{
if ( *(_BYTE *)(dword_1078DA74 + dword_1078DA78 + 1) == 0xA3 ) /*0x10205f45*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10205f4f*/
byte_1078DA8A = v1 + 1; /*0x10205f53*/
dword_1078DA78 += 2; /*0x10205f60*/
v2 = dword_1078E3FC + 2; /*0x10205f66*/
LABEL_18:
dword_1078E3FC = v2; /*0x10205f8e*/
}
}
else if ( *(_BYTE *)(dword_1078DA74 + dword_1078DA78) == 35 ) /*0x10205f6f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10205f79*/
byte_1078DA8A = v1 + 1; /*0x10205f7d*/
++dword_1078DA78; /*0x10205f87*/
v2 = dword_1078E3FC + 1; /*0x10205f8d*/
goto LABEL_18; /*0x10205f8d*/
}
}
v3 = sub_10205E30(a1: 1u); /*0x10205f94*/
if ( v3 > 0 && v3 < 4 ) /*0x10205fa6*/
byte_1078DA8B = v3; /*0x10205fa8*/
v4 = (unsigned __int8)byte_1078DA8A + 12 * ((unsigned __int8)byte_1078DA8B + 3); /*0x10205fc1*/
if ( (unsigned int)v4 > 0x7F ) /*0x10205fc7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x10205fe3*/
if ( v4 >= 0 ) /*0x10205fe7*/
byte_1078DA89 = v4; /*0x10206007*/
else
byte_1078DA89 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x10205fff*/
return 0; /*0x10206006*/
}
