// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129240
// address: 0x10129240
// end: 0x101293d4
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10129240(int a1, int a2, _DWORD *a3)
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

v3 = (_BYTE *)dword_109D4FC0; /*0x10129240*/
if ( *(_BYTE *)(dword_109D4FC0 + 5172) == 1 || a3 == nullptr ) /*0x10129261*/
return nullptr; /*0x101293d0*/
*a3 = 1; /*0x1012926e*/
if ( a1 != 1 ) /*0x10129270*/
{
LABEL_7:
v6 = 0; /*0x1012928a*/
v7 = 0; /*0x1012928c*/
while ( byte_109D4F00[v7] != 0 ) /*0x10129298*/
{
v7 += 48; /*0x1012929a*/
++v6; /*0x1012929d*/
if ( v7 >= 0xC0 ) /*0x101292a3*/
return nullptr; /*0x101292aa*/
}
if ( v6 == 4 ) /*0x101292ce*/
return nullptr; /*0x101292ce*/
v9 = v3[5167]; /*0x101292da*/
if ( a2 == 1 ) /*0x101292e0*/
{
if ( (v9 & 3) == 0 ) /*0x101292e4*/
{
v3[5167] = v9 | 3; /*0x101292e8*/
v3[5163] = 1; /*0x101292ee*/
v3[5164] = 1; /*0x101292f4*/
v10 = 0; /*0x101292fa*/
LABEL_18:
v11 = 48 * v6; /*0x101292fc*/
byte_109D4F18[v11] = v10; /*0x10129302*/
byte_109D4F2C[v11] = v10 + 1; /*0x1012930a*/
goto LABEL_26; /*0x10129310*/
}
if ( (v9 & 0xC) == 0 ) /*0x10129314*/
{
v3[5167] = v9 | 0xC; /*0x10129318*/
v3[5165] = 1; /*0x1012931e*/
v3[5166] = 1; /*0x10129324*/
v10 = 2; /*0x1012932a*/
goto LABEL_18; /*0x1012932f*/
}
return nullptr; /*0x101292d5*/
}
v12 = v9 & 3; /*0x10129333*/
if ( (v9 & 3) != 0 ) /*0x10129336*/
{
if ( v12 == 2 ) /*0x10129399*/
goto LABEL_24; /*0x10129399*/
if ( v12 == 1 ) /*0x1012939d*/
{
v3[5167] = v9 | 2; /*0x101293a1*/
v14 = 1; /*0x101293a7*/
goto LABEL_25; /*0x101293a9*/
}
v17 = v9 & 0xC; /*0x101293af*/
if ( v17 != 4 ) /*0x101293b5*/
{
if ( v17 == 12 ) /*0x101293ba*/
return nullptr; /*0x101293ba*/
goto LABEL_34; /*0x101293ba*/
}
}
else
{
v13 = v9 & 0xC; /*0x1012933c*/
if ( v13 != 4 ) /*0x10129342*/
{
if ( v13 != 8 ) /*0x10129347*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x10129349*/
v14 = 0; /*0x10129351*/
LABEL_25:
v11 = 48 * v6; /*0x10129353*/
byte_109D4F18[v11] = v14; /*0x10129359*/
byte_109D4F2C[v11] = 4; /*0x1012935f*/
LABEL_26:
v15 = byte_109D4F00[v11]; /*0x10129366*/
result = &byte_109D4F00[v11]; /*0x1012936c*/
v16 = v15 + 1; /*0x10129372*/
*result = v16; /*0x10129376*/
if ( a1 == 1 ) /*0x10129378*/
*result = v16 | 0x80; /*0x10129383*/
return result; /*0x10129386*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x101293c0*/
v14 = 2; /*0x101293c8*/
goto LABEL_25; /*0x101293cd*/
}
}
v3[5167] = v9 | 8; /*0x10129389*/
v14 = 3; /*0x1012938f*/
goto LABEL_25; /*0x10129394*/
}
v4 = 0; /*0x10129272*/
v5 = 0; /*0x10129274*/
while ( byte_109D4F00[v5] >= 0 ) /*0x1012927d*/
{
v5 += 48; /*0x1012927f*/
++v4; /*0x10129282*/
if ( v5 >= 0xC0 ) /*0x10129288*/
goto LABEL_7; /*0x10129288*/
}
result = &byte_109D4F00[48 * v4]; /*0x101292b7*/
++*result; /*0x101292bf*/
*a3 = 0; /*0x101292c1*/
return result; /*0x101292a6*/
}
