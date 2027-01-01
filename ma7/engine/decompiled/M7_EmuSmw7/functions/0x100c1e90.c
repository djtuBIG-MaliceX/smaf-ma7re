// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1E90
// address: 0x100c1e90
// end: 0x100c2024
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_100C1E90(int a1, int a2, _DWORD *a3)
{
_BYTE *v3; // ecx
int v4; // edx
unsigned int v5; // eax
int v6; // esi
unsigned int v7; // eax
char *result; // eax
char v9; // al
char v10; // cl
int v11; // eax
char v12; // dl
int v13; // edx
char v14; // cl
char v15; // cl
char v16; // cl
int v17; // edx

v3 = (_BYTE *)dword_10994D58; /*0x100c1e90*/
if ( *(_BYTE *)(dword_10994D58 + 5172) == 1 || a3 == nullptr ) /*0x100c1eb1*/
return nullptr; /*0x100c2020*/
*a3 = 1; /*0x100c1ebe*/
if ( a1 != 1 ) /*0x100c1ec0*/
{
LABEL_7:
v6 = 0; /*0x100c1eda*/
v7 = 0; /*0x100c1edc*/
while ( byte_10994C98[v7] != 0 ) /*0x100c1ee8*/
{
v7 += 48; /*0x100c1eea*/
++v6; /*0x100c1eed*/
if ( v7 >= 0xC0 ) /*0x100c1ef3*/
return nullptr; /*0x100c1efa*/
}
if ( v6 == 4 ) /*0x100c1f1e*/
return nullptr; /*0x100c1f1e*/
v9 = v3[5167]; /*0x100c1f2a*/
if ( a2 == 1 ) /*0x100c1f30*/
{
if ( (v9 & 3) == 0 ) /*0x100c1f34*/
{
v3[5167] = v9 | 3; /*0x100c1f38*/
v3[5163] = 1; /*0x100c1f3e*/
v3[5164] = 1; /*0x100c1f44*/
v10 = 0; /*0x100c1f4a*/
LABEL_18:
v11 = 48 * v6; /*0x100c1f4c*/
byte_10994CB0[v11] = v10; /*0x100c1f52*/
byte_10994CC4[v11] = v10 + 1; /*0x100c1f5a*/
goto LABEL_26; /*0x100c1f60*/
}
if ( (v9 & 0xC) == 0 ) /*0x100c1f64*/
{
v3[5167] = v9 | 0xC; /*0x100c1f68*/
v3[5165] = 1; /*0x100c1f6e*/
v3[5166] = 1; /*0x100c1f74*/
v10 = 2; /*0x100c1f7a*/
goto LABEL_18; /*0x100c1f7f*/
}
return nullptr; /*0x100c1f25*/
}
v12 = v9 & 3; /*0x100c1f83*/
if ( (v9 & 3) != 0 ) /*0x100c1f86*/
{
if ( v12 == 2 ) /*0x100c1fe9*/
goto LABEL_24; /*0x100c1fe9*/
if ( v12 == 1 ) /*0x100c1fed*/
{
v3[5167] = v9 | 2; /*0x100c1ff1*/
v14 = 1; /*0x100c1ff7*/
goto LABEL_25; /*0x100c1ff9*/
}
v17 = v9 & 0xC; /*0x100c1fff*/
if ( v17 != 4 ) /*0x100c2005*/
{
if ( v17 == 12 ) /*0x100c200a*/
return nullptr; /*0x100c200a*/
goto LABEL_34; /*0x100c200a*/
}
}
else
{
v13 = v9 & 0xC; /*0x100c1f8c*/
if ( v13 != 4 ) /*0x100c1f92*/
{
if ( v13 != 8 ) /*0x100c1f97*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x100c1f99*/
v14 = 0; /*0x100c1fa1*/
LABEL_25:
v11 = 48 * v6; /*0x100c1fa3*/
byte_10994CB0[v11] = v14; /*0x100c1fa9*/
byte_10994CC4[v11] = 4; /*0x100c1faf*/
LABEL_26:
v15 = byte_10994C98[v11]; /*0x100c1fb6*/
result = &byte_10994C98[v11]; /*0x100c1fbc*/
v16 = v15 + 1; /*0x100c1fc2*/
*result = v16; /*0x100c1fc6*/
if ( a1 == 1 ) /*0x100c1fc8*/
*result = v16 | 0x80; /*0x100c1fd3*/
return result; /*0x100c1fd6*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x100c2010*/
v14 = 2; /*0x100c2018*/
goto LABEL_25; /*0x100c201d*/
}
}
v3[5167] = v9 | 8; /*0x100c1fd9*/
v14 = 3; /*0x100c1fdf*/
goto LABEL_25; /*0x100c1fe4*/
}
v4 = 0; /*0x100c1ec2*/
v5 = 0; /*0x100c1ec4*/
while ( byte_10994C98[v5] >= 0 ) /*0x100c1ecd*/
{
v5 += 48; /*0x100c1ecf*/
++v4; /*0x100c1ed2*/
if ( v5 >= 0xC0 ) /*0x100c1ed8*/
goto LABEL_7; /*0x100c1ed8*/
}
result = &byte_10994C98[48 * v4]; /*0x100c1f07*/
++*result; /*0x100c1f0f*/
*a3 = 0; /*0x100c1f11*/
return result; /*0x100c1ef6*/
}
