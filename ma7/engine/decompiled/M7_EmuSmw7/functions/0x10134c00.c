// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134C00
// address: 0x10134c00
// end: 0x10134d10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10134C00(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x10134c00*/
if ( a1 <= 11 ) /*0x10134c07*/
{
if ( a1 < 0 ) /*0x10134c12*/
v1 = 0; /*0x10134c14*/
}
else
{
v1 = 11; /*0x10134c09*/
}
byte_1077DEBA = v1; /*0x10134c24*/
if ( dword_1077DEA8 < (unsigned int)dword_1077DEAC ) /*0x10134c29*/
{
if ( dword_1077DEAC > (unsigned int)(dword_1077DEA8 + 1) && *(_BYTE *)(dword_1077DEA4 + dword_1077DEA8) == 0x81 ) /*0x10134c3e*/
{
if ( *(_BYTE *)(dword_1077DEA4 + dword_1077DEA8 + 1) == 0x94 ) /*0x10134c45*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10134c4f*/
byte_1077DEBA = v1 + 1; /*0x10134c53*/
dword_1077DEA8 += 2; /*0x10134c60*/
v2 = dword_1077EB4C + 2; /*0x10134c66*/
LABEL_18:
dword_1077EB4C = v2; /*0x10134c8e*/
}
}
else if ( *(_BYTE *)(dword_1077DEA4 + dword_1077DEA8) == 35 ) /*0x10134c6f*/
{
if ( v1 != 4 && v1 != 11 ) /*0x10134c79*/
byte_1077DEBA = v1 + 1; /*0x10134c7d*/
++dword_1077DEA8; /*0x10134c87*/
v2 = dword_1077EB4C + 1; /*0x10134c8d*/
goto LABEL_18; /*0x10134c8d*/
}
}
v3 = sub_10134B20(a1: 1u); /*0x10134c95*/
if ( v3 > 0 && v3 < 4 ) /*0x10134ca6*/
byte_1077DEBB = v3; /*0x10134ca8*/
v4 = (unsigned __int8)byte_1077DEBA + 12 * ((unsigned __int8)byte_1077DEBB + 3); /*0x10134cc1*/
if ( (unsigned int)v4 > 0x7F ) /*0x10134cc7*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x10134ce3*/
if ( v4 >= 0 ) /*0x10134ce7*/
byte_1077DEB9 = v4; /*0x10134d07*/
else
byte_1077DEB9 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x10134cff*/
return 0; /*0x10134d06*/
}
