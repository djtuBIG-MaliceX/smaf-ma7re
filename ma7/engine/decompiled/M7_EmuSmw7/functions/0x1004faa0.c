// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004FAA0
// address: 0x1004faa0
// end: 0x1004fd21
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004FAA0(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int result; // eax
char v11; // al
char *v12; // edi
int v13; // eax
int v14; // eax
int v15; // ebp
unsigned int i; // ecx
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int j; // ecx
unsigned int v21; // eax
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int k; // ecx
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int m; // ecx
unsigned int v29; // eax
unsigned int v30; // eax
unsigned int v31; // eax
unsigned int v32; // [esp+Ch] [ebp-10h] BYREF
unsigned int v33; // [esp+10h] [ebp-Ch]
unsigned int v34; // [esp+14h] [ebp-8h] BYREF
unsigned int v35; // [esp+18h] [ebp-4h]

v4 = 26064 * a1; /*0x1004fab0*/
v5 = a3 & 0xF; /*0x1004fabc*/
if ( byte_107D03ED[26064 * a1] == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v5 ) /*0x1004facc*/
{
byte_107D002A[30 * v5 + v4] = 0; /*0x1004fad5*/
v6 = a4; /*0x1004fadd*/
v7 = sub_1011BA40(); /*0x1004fae3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1004fae8*/
*(_BYTE *)(++v7 + a4) = byte_107D03F2[26064 * a1] | 0x80; /*0x1004faf6*/
v8 = v7 + 1; /*0x1004faf9*/
if ( a2 >= 0 ) /*0x1004fafc*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1004fafe*/
v9 = v8 + 1; /*0x1004fb02*/
*(_BYTE *)(v9 + a4) = -118; /*0x1004fb03*/
*(_BYTE *)(++v9 + a4) = -80; /*0x1004fb09*/
return v9 + 1; /*0x1004fb13*/
}
goto LABEL_8; /*0x1004fafc*/
}
v11 = byte_107D002B[30 * v5 + v4]; /*0x1004fb19*/
v12 = &byte_107D002B[30 * v5 + v4]; /*0x1004fb22*/
if ( v11 != -1 ) /*0x1004fb29*/
{
v6 = a4; /*0x1004fb2f*/
v13 = sub_1011BA40(); /*0x1004fb35*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1004fb3a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1004fb44*/
v8 = v13 + 1; /*0x1004fb47*/
if ( a2 >= 0 ) /*0x1004fb4a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1004fb4c*/
++v8; /*0x1004fb50*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1004fb51*/
v14 = v8 + 1; /*0x1004fb55*/
*(_BYTE *)(v14 + v6) = -80; /*0x1004fb57*/
return v14 + 1; /*0x1004fb61*/
}
v15 = 0; /*0x1004fb6a*/
sub_10059890(a1, a2: a3 & 0xF, a3: &v32); /*0x1004fb6c*/
sub_100599C0(a1, a2: v5, a3: &v34); /*0x1004fb78*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1004fb9e*/
{
result = sub_1011BA40(); /*0x1004fbd3*/
for ( i = 0; i < 0x20; ++i ) /*0x1004fbd8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1004fbe9*/
{
if ( v15 != 0 ) /*0x1004fbed*/
{
if ( a2 >= 0 ) /*0x1004fbf1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fbf3*/
++result; /*0x1004fbf7*/
}
}
else
{
v15 = 1; /*0x1004fbfa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fbff*/
v17 = result + 1; /*0x1004fc03*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1004fc09*/
v18 = v17 + 1; /*0x1004fc0c*/
if ( a2 >= 0 ) /*0x1004fc0f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1004fc11*/
++v18; /*0x1004fc15*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1004fc16*/
v19 = v18 + 1; /*0x1004fc1a*/
*(_BYTE *)(v19 + a4) = -80; /*0x1004fc1b*/
result = v19 + 1; /*0x1004fc1f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1004fc26*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1004fc39*/
{
if ( v15 != 0 ) /*0x1004fc3d*/
{
if ( a2 >= 0 ) /*0x1004fc41*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fc43*/
++result; /*0x1004fc47*/
}
}
else
{
v15 = 1; /*0x1004fc4a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fc54*/
v21 = result + 1; /*0x1004fc58*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1004fc5c*/
v22 = v21 + 1; /*0x1004fc5f*/
if ( a2 >= 0 ) /*0x1004fc62*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1004fc64*/
++v22; /*0x1004fc68*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1004fc69*/
v23 = v22 + 1; /*0x1004fc6d*/
*(_BYTE *)(v23 + a4) = -80; /*0x1004fc6e*/
result = v23 + 1; /*0x1004fc72*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1004fc79*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1004fc89*/
{
if ( v15 != 0 ) /*0x1004fc8d*/
{
if ( a2 >= 0 ) /*0x1004fc91*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fc93*/
++result; /*0x1004fc97*/
}
}
else
{
v15 = 1; /*0x1004fc9a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fc9f*/
v25 = result + 1; /*0x1004fca3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1004fca9*/
v26 = v25 + 1; /*0x1004fcac*/
if ( a2 >= 0 ) /*0x1004fcaf*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1004fcb1*/
++v26; /*0x1004fcb5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1004fcb6*/
v27 = v26 + 1; /*0x1004fcba*/
*(_BYTE *)(v27 + a4) = -80; /*0x1004fcbb*/
result = v27 + 1; /*0x1004fcbf*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1004fcc6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1004fcd9*/
{
if ( v15 != 0 ) /*0x1004fcdd*/
{
if ( a2 >= 0 ) /*0x1004fce1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1004fce3*/
++result; /*0x1004fce7*/
}
}
else
{
v15 = 1; /*0x1004fcea*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1004fcf4*/
v29 = result + 1; /*0x1004fcf8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1004fcfc*/
v30 = v29 + 1; /*0x1004fcff*/
if ( a2 >= 0 ) /*0x1004fd02*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1004fd04*/
++v30; /*0x1004fd08*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1004fd09*/
v31 = v30 + 1; /*0x1004fd0d*/
*(_BYTE *)(v31 + a4) = -80; /*0x1004fd0e*/
result = v31 + 1; /*0x1004fd12*/
}
}
}
else if ( a2 <= 0 ) /*0x1004fba6*/
{
return 0; /*0x1004fbc2*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1004fbaf*/
}
return result; /*0x1004fb08*/
}
