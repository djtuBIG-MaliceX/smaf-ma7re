// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101903E0
// address: 0x101903e0
// end: 0x10190574
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_101903E0(int a1, int a2, _DWORD *a3)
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

v3 = (_BYTE *)dword_10A15228; /*0x101903e0*/
if ( *(_BYTE *)(dword_10A15228 + 5172) == 1 || a3 == nullptr ) /*0x10190401*/
return nullptr; /*0x10190570*/
*a3 = 1; /*0x1019040e*/
if ( a1 != 1 ) /*0x10190410*/
{
LABEL_7:
v6 = 0; /*0x1019042a*/
v7 = 0; /*0x1019042c*/
while ( byte_10A15168[v7] != 0 ) /*0x10190438*/
{
v7 += 48; /*0x1019043a*/
++v6; /*0x1019043d*/
if ( v7 >= 0xC0 ) /*0x10190443*/
return nullptr; /*0x1019044a*/
}
if ( v6 == 4 ) /*0x1019046e*/
return nullptr; /*0x1019046e*/
v9 = v3[5167]; /*0x1019047a*/
if ( a2 == 1 ) /*0x10190480*/
{
if ( (v9 & 3) == 0 ) /*0x10190484*/
{
v3[5167] = v9 | 3; /*0x10190488*/
v3[5163] = 1; /*0x1019048e*/
v3[5164] = 1; /*0x10190494*/
v10 = 0; /*0x1019049a*/
LABEL_18:
v11 = 48 * v6; /*0x1019049c*/
byte_10A15180[v11] = v10; /*0x101904a2*/
byte_10A15194[v11] = v10 + 1; /*0x101904aa*/
goto LABEL_26; /*0x101904b0*/
}
if ( (v9 & 0xC) == 0 ) /*0x101904b4*/
{
v3[5167] = v9 | 0xC; /*0x101904b8*/
v3[5165] = 1; /*0x101904be*/
v3[5166] = 1; /*0x101904c4*/
v10 = 2; /*0x101904ca*/
goto LABEL_18; /*0x101904cf*/
}
return nullptr; /*0x10190475*/
}
v12 = v9 & 3; /*0x101904d3*/
if ( (v9 & 3) != 0 ) /*0x101904d6*/
{
if ( v12 == 2 ) /*0x10190539*/
goto LABEL_24; /*0x10190539*/
if ( v12 == 1 ) /*0x1019053d*/
{
v3[5167] = v9 | 2; /*0x10190541*/
v14 = 1; /*0x10190547*/
goto LABEL_25; /*0x10190549*/
}
v17 = v9 & 0xC; /*0x1019054f*/
if ( v17 != 4 ) /*0x10190555*/
{
if ( v17 == 12 ) /*0x1019055a*/
return nullptr; /*0x1019055a*/
goto LABEL_34; /*0x1019055a*/
}
}
else
{
v13 = v9 & 0xC; /*0x101904dc*/
if ( v13 != 4 ) /*0x101904e2*/
{
if ( v13 != 8 ) /*0x101904e7*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x101904e9*/
v14 = 0; /*0x101904f1*/
LABEL_25:
v11 = 48 * v6; /*0x101904f3*/
byte_10A15180[v11] = v14; /*0x101904f9*/
byte_10A15194[v11] = 4; /*0x101904ff*/
LABEL_26:
v15 = byte_10A15168[v11]; /*0x10190506*/
result = &byte_10A15168[v11]; /*0x1019050c*/
v16 = v15 + 1; /*0x10190512*/
*result = v16; /*0x10190516*/
if ( a1 == 1 ) /*0x10190518*/
*result = v16 | 0x80; /*0x10190523*/
return result; /*0x10190526*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x10190560*/
v14 = 2; /*0x10190568*/
goto LABEL_25; /*0x1019056d*/
}
}
v3[5167] = v9 | 8; /*0x10190529*/
v14 = 3; /*0x1019052f*/
goto LABEL_25; /*0x10190534*/
}
v4 = 0; /*0x10190412*/
v5 = 0; /*0x10190414*/
while ( byte_10A15168[v5] >= 0 ) /*0x1019041d*/
{
v5 += 48; /*0x1019041f*/
++v4; /*0x10190422*/
if ( v5 >= 0xC0 ) /*0x10190428*/
goto LABEL_7; /*0x10190428*/
}
result = &byte_10A15168[48 * v4]; /*0x10190457*/
++*result; /*0x1019045f*/
*a3 = 0; /*0x10190461*/
return result; /*0x10190446*/
}
