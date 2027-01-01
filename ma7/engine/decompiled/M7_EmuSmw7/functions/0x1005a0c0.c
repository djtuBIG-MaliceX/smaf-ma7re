// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A0C0
// address: 0x1005a0c0
// end: 0x1005a254
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl sub_1005A0C0(int a1, int a2, _DWORD *a3)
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

v3 = (_BYTE *)dword_107EF208; /*0x1005a0c0*/
if ( *(_BYTE *)(dword_107EF208 + 5172) == 1 || a3 == nullptr ) /*0x1005a0e1*/
return nullptr; /*0x1005a250*/
*a3 = 1; /*0x1005a0ee*/
if ( a1 != 1 ) /*0x1005a0f0*/
{
LABEL_7:
v6 = 0; /*0x1005a10a*/
v7 = 0; /*0x1005a10c*/
while ( byte_107EF148[v7] != 0 ) /*0x1005a118*/
{
v7 += 48; /*0x1005a11a*/
++v6; /*0x1005a11d*/
if ( v7 >= 0xC0 ) /*0x1005a123*/
return nullptr; /*0x1005a12a*/
}
if ( v6 == 4 ) /*0x1005a14e*/
return nullptr; /*0x1005a14e*/
v9 = v3[5167]; /*0x1005a15a*/
if ( a2 == 1 ) /*0x1005a160*/
{
if ( (v9 & 3) == 0 ) /*0x1005a164*/
{
v3[5167] = v9 | 3; /*0x1005a168*/
v3[5163] = 1; /*0x1005a16e*/
v3[5164] = 1; /*0x1005a174*/
v10 = 0; /*0x1005a17a*/
LABEL_18:
v11 = 48 * v6; /*0x1005a17c*/
byte_107EF160[v11] = v10; /*0x1005a182*/
byte_107EF174[v11] = v10 + 1; /*0x1005a18a*/
goto LABEL_26; /*0x1005a190*/
}
if ( (v9 & 0xC) == 0 ) /*0x1005a194*/
{
v3[5167] = v9 | 0xC; /*0x1005a198*/
v3[5165] = 1; /*0x1005a19e*/
v3[5166] = 1; /*0x1005a1a4*/
v10 = 2; /*0x1005a1aa*/
goto LABEL_18; /*0x1005a1af*/
}
return nullptr; /*0x1005a155*/
}
v12 = v9 & 3; /*0x1005a1b3*/
if ( (v9 & 3) != 0 ) /*0x1005a1b6*/
{
if ( v12 == 2 ) /*0x1005a219*/
goto LABEL_24; /*0x1005a219*/
if ( v12 == 1 ) /*0x1005a21d*/
{
v3[5167] = v9 | 2; /*0x1005a221*/
v14 = 1; /*0x1005a227*/
goto LABEL_25; /*0x1005a229*/
}
v17 = v9 & 0xC; /*0x1005a22f*/
if ( v17 != 4 ) /*0x1005a235*/
{
if ( v17 == 12 ) /*0x1005a23a*/
return nullptr; /*0x1005a23a*/
goto LABEL_34; /*0x1005a23a*/
}
}
else
{
v13 = v9 & 0xC; /*0x1005a1bc*/
if ( v13 != 4 ) /*0x1005a1c2*/
{
if ( v13 != 8 ) /*0x1005a1c7*/
{
LABEL_24:
v3[5167] = v9 | 1; /*0x1005a1c9*/
v14 = 0; /*0x1005a1d1*/
LABEL_25:
v11 = 48 * v6; /*0x1005a1d3*/
byte_107EF160[v11] = v14; /*0x1005a1d9*/
byte_107EF174[v11] = 4; /*0x1005a1df*/
LABEL_26:
v15 = byte_107EF148[v11]; /*0x1005a1e6*/
result = &byte_107EF148[v11]; /*0x1005a1ec*/
v16 = v15 + 1; /*0x1005a1f2*/
*result = v16; /*0x1005a1f6*/
if ( a1 == 1 ) /*0x1005a1f8*/
*result = v16 | 0x80; /*0x1005a203*/
return result; /*0x1005a206*/
}
LABEL_34:
v3[5167] = v9 | 4; /*0x1005a240*/
v14 = 2; /*0x1005a248*/
goto LABEL_25; /*0x1005a24d*/
}
}
v3[5167] = v9 | 8; /*0x1005a209*/
v14 = 3; /*0x1005a20f*/
goto LABEL_25; /*0x1005a214*/
}
v4 = 0; /*0x1005a0f2*/
v5 = 0; /*0x1005a0f4*/
while ( byte_107EF148[v5] >= 0 ) /*0x1005a0fd*/
{
v5 += 48; /*0x1005a0ff*/
++v4; /*0x1005a102*/
if ( v5 >= 0xC0 ) /*0x1005a108*/
goto LABEL_7; /*0x1005a108*/
}
result = &byte_107EF148[48 * v4]; /*0x1005a137*/
++*result; /*0x1005a13f*/
*a3 = 0; /*0x1005a141*/
return result; /*0x1005a126*/
}
