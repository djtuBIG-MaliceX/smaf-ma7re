// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266040
// address: 0x10266040
// end: 0x102661d4
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_10266040(int a1, int a2, _DWORD *a3)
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

v3 = (_BYTE *)dword_10AAFD00; /*0x10266040*/
if ( *(_BYTE *)(dword_10AAFD00 + 5172) == 1 || a3 == nullptr ) /*0x10266061*/
return nullptr; /*0x102661d0*/
*a3 = 1; /*0x1026606e*/
if ( a1 != 1 ) /*0x10266070*/
{
LABEL_7:
v6 = 0; /*0x1026608a*/
v7 = 0; /*0x1026608c*/
while ( byte_10AAFC40[v7] != 0 ) /*0x10266098*/
{
v7 += 48; /*0x1026609a*/
++v6; /*0x1026609d*/
if ( v7 >= 0xC0 ) /*0x102660a3*/
return nullptr; /*0x102660aa*/
}
if ( v6 == 4 ) /*0x102660ce*/
return nullptr; /*0x102660ce*/
v9 = v3[5167]; /*0x102660da*/
if ( a2 == 1 ) /*0x102660e0*/
{
if ( (v9 & 3) == 0 ) /*0x102660e4*/
{
v3[5167] = v9 | 3; /*0x102660e8*/
v3[5163] = 1; /*0x102660ee*/
v3[5164] = 1; /*0x102660f4*/
v10 = 0; /*0x102660fa*/
LABEL_18:
v11 = 48 * v6; /*0x102660fc*/
byte_10AAFC58[v11] = v10; /*0x10266102*/
byte_10AAFC6C[v11] = v10 + 1; /*0x1026610a*/
goto LABEL_26; /*0x10266110*/
}
if ( (v9 & 0xC) == 0 ) /*0x10266114*/
{
v3[5167] = v9 | 0xC; /*0x10266118*/
v3[5165] = 1; /*0x1026611e*/
v3[5166] = 1; /*0x10266124*/
v10 = 2; /*0x1026612a*/
goto LABEL_18; /*0x1026612f*/
}
return nullptr; /*0x102660d5*/
}
v12 = v9 & 3; /*0x10266133*/
if ( (v9 & 3) != 0 ) /*0x10266136*/
{
if ( v12 == 2 ) /*0x10266199*/
goto LABEL_24; /*0x10266199*/
if ( v12 == 1 ) /*0x1026619d*/
{
v3[5167] = v9 | 2; /*0x102661a1*/
v14 = 1; /*0x102661a7*/
goto LABEL_25; /*0x102661a9*/
}
v17 = v9 & 0xC; /*0x102661af*/
if ( v17 != 4 ) /*0x102661b5*/
{
if ( v17 == 12 ) /*0x102661ba*/
return nullptr; /*0x102661ba*/
goto LABEL_34; /*0x102661ba*/
}
}
else
{
v13 = v9 & 0xC; /*0x1026613c*/
if ( v13 != 4 ) /*0x10266142*/
{
if ( v13 != 8 ) /*0x10266147*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x10266149*/
v14 = 0; /*0x10266151*/
LABEL_25:
v11 = 48 * v6; /*0x10266153*/
byte_10AAFC58[v11] = v14; /*0x10266159*/
byte_10AAFC6C[v11] = 4; /*0x1026615f*/
LABEL_26:
v15 = byte_10AAFC40[v11]; /*0x10266166*/
result = &byte_10AAFC40[v11]; /*0x1026616c*/
v16 = v15 + 1; /*0x10266172*/
*result = v16; /*0x10266176*/
if ( a1 == 1 ) /*0x10266178*/
*result = v16 | 0x80; /*0x10266183*/
return result; /*0x10266186*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x102661c0*/
v14 = 2; /*0x102661c8*/
goto LABEL_25; /*0x102661cd*/
}
}
v3[5167] = v9 | 8; /*0x10266189*/
v14 = 3; /*0x1026618f*/
goto LABEL_25; /*0x10266194*/
}
v4 = 0; /*0x10266072*/
v5 = 0; /*0x10266074*/
while ( byte_10AAFC40[v5] >= 0 ) /*0x1026607d*/
{
v5 += 48; /*0x1026607f*/
++v4; /*0x10266082*/
if ( v5 >= 0xC0 ) /*0x10266088*/
goto LABEL_7; /*0x10266088*/
}
result = &byte_10AAFC40[48 * v4]; /*0x102660b7*/
++*result; /*0x102660bf*/
*a3 = 0; /*0x102660c1*/
return result; /*0x102660a6*/
}
