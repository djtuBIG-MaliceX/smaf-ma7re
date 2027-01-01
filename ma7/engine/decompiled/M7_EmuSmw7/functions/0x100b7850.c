// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B7850
// address: 0x100b7850
// end: 0x100b7ad1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B7850(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x100b7860*/
v5 = a3 & 0xF; /*0x100b786c*/
if ( byte_10975F3D[26064 * a1] == 3 && (unsigned __int8)byte_10975F41[26064 * a1] == v5 ) /*0x100b787c*/
{
byte_10975B7A[30 * v5 + v4] = 0; /*0x100b7885*/
v6 = a4; /*0x100b788d*/
v7 = sub_1011BA40(); /*0x100b7893*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x100b7898*/
*(_BYTE *)(++v7 + a4) = byte_10975F42[26064 * a1] | 0x80; /*0x100b78a6*/
v8 = v7 + 1; /*0x100b78a9*/
if ( a2 >= 0 ) /*0x100b78ac*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b78ae*/
v9 = v8 + 1; /*0x100b78b2*/
*(_BYTE *)(v9 + a4) = -118; /*0x100b78b3*/
*(_BYTE *)(++v9 + a4) = -96; /*0x100b78b9*/
return v9 + 1; /*0x100b78c3*/
}
goto LABEL_8; /*0x100b78ac*/
}
v11 = byte_10975B7B[30 * v5 + v4]; /*0x100b78c9*/
v12 = &byte_10975B7B[30 * v5 + v4]; /*0x100b78d2*/
if ( v11 != -1 ) /*0x100b78d9*/
{
v6 = a4; /*0x100b78df*/
v13 = sub_1011BA40(); /*0x100b78e5*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x100b78ea*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x100b78f4*/
v8 = v13 + 1; /*0x100b78f7*/
if ( a2 >= 0 ) /*0x100b78fa*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x100b78fc*/
++v8; /*0x100b7900*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x100b7901*/
v14 = v8 + 1; /*0x100b7905*/
*(_BYTE *)(v14 + v6) = -96; /*0x100b7907*/
return v14 + 1; /*0x100b7911*/
}
v15 = 0; /*0x100b791a*/
sub_100C1660(a1, a2: a3 & 0xF, a3: &v32); /*0x100b791c*/
sub_100C1790(a1, a2: v5, a3: &v34); /*0x100b7928*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x100b794e*/
{
result = sub_1011BA40(); /*0x100b7983*/
for ( i = 0; i < 0x20; ++i ) /*0x100b7988*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x100b7999*/
{
if ( v15 != 0 ) /*0x100b799d*/
{
if ( a2 >= 0 ) /*0x100b79a1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b79a3*/
++result; /*0x100b79a7*/
}
}
else
{
v15 = 1; /*0x100b79aa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b79af*/
v17 = result + 1; /*0x100b79b3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x100b79b9*/
v18 = v17 + 1; /*0x100b79bc*/
if ( a2 >= 0 ) /*0x100b79bf*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x100b79c1*/
++v18; /*0x100b79c5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x100b79c6*/
v19 = v18 + 1; /*0x100b79ca*/
*(_BYTE *)(v19 + a4) = -96; /*0x100b79cb*/
result = v19 + 1; /*0x100b79cf*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x100b79d6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x100b79e9*/
{
if ( v15 != 0 ) /*0x100b79ed*/
{
if ( a2 >= 0 ) /*0x100b79f1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b79f3*/
++result; /*0x100b79f7*/
}
}
else
{
v15 = 1; /*0x100b79fa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7a04*/
v21 = result + 1; /*0x100b7a08*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x100b7a0c*/
v22 = v21 + 1; /*0x100b7a0f*/
if ( a2 >= 0 ) /*0x100b7a12*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x100b7a14*/
++v22; /*0x100b7a18*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x100b7a19*/
v23 = v22 + 1; /*0x100b7a1d*/
*(_BYTE *)(v23 + a4) = -96; /*0x100b7a1e*/
result = v23 + 1; /*0x100b7a22*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x100b7a29*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x100b7a39*/
{
if ( v15 != 0 ) /*0x100b7a3d*/
{
if ( a2 >= 0 ) /*0x100b7a41*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7a43*/
++result; /*0x100b7a47*/
}
}
else
{
v15 = 1; /*0x100b7a4a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7a4f*/
v25 = result + 1; /*0x100b7a53*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x100b7a59*/
v26 = v25 + 1; /*0x100b7a5c*/
if ( a2 >= 0 ) /*0x100b7a5f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x100b7a61*/
++v26; /*0x100b7a65*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x100b7a66*/
v27 = v26 + 1; /*0x100b7a6a*/
*(_BYTE *)(v27 + a4) = -96; /*0x100b7a6b*/
result = v27 + 1; /*0x100b7a6f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x100b7a76*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x100b7a89*/
{
if ( v15 != 0 ) /*0x100b7a8d*/
{
if ( a2 >= 0 ) /*0x100b7a91*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100b7a93*/
++result; /*0x100b7a97*/
}
}
else
{
v15 = 1; /*0x100b7a9a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100b7aa4*/
v29 = result + 1; /*0x100b7aa8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x100b7aac*/
v30 = v29 + 1; /*0x100b7aaf*/
if ( a2 >= 0 ) /*0x100b7ab2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x100b7ab4*/
++v30; /*0x100b7ab8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x100b7ab9*/
v31 = v30 + 1; /*0x100b7abd*/
*(_BYTE *)(v31 + a4) = -96; /*0x100b7abe*/
result = v31 + 1; /*0x100b7ac2*/
}
}
}
else if ( a2 <= 0 ) /*0x100b7956*/
{
return 0; /*0x100b7972*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x100b795f*/
}
return result; /*0x100b78b8*/
}
