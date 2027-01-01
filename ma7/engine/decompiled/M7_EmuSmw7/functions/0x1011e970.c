// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011E970
// address: 0x1011e970
// end: 0x1011ebf1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011E970(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
char *v12; // edi
unsigned int v13; // eax
unsigned int v14; // eax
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

v4 = 26064 * a1; /*0x1011e980*/
v5 = a3 & 0xF; /*0x1011e98c*/
if ( byte_109B61A5[26064 * a1] == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v5 ) /*0x1011e99c*/
{
byte_109B5DE2[30 * v5 + v4] = 0; /*0x1011e9a5*/
v6 = a4; /*0x1011e9ad*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1011e9b3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1011e9b8*/
*(_BYTE *)(++v7 + a4) = byte_109B61AA[26064 * a1] | 0x80; /*0x1011e9c6*/
v8 = v7 + 1; /*0x1011e9c9*/
if ( a2 >= 0 ) /*0x1011e9cc*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011e9ce*/
v9 = v8 + 1; /*0x1011e9d2*/
*(_BYTE *)(v9 + a4) = -118; /*0x1011e9d3*/
*(_BYTE *)(++v9 + a4) = -80; /*0x1011e9d9*/
return v9 + 1; /*0x1011e9e3*/
}
goto LABEL_8; /*0x1011e9cc*/
}
v11 = byte_109B5DE3[30 * v5 + v4]; /*0x1011e9e9*/
v12 = &byte_109B5DE3[30 * v5 + v4]; /*0x1011e9f2*/
if ( v11 != -1 ) /*0x1011e9f9*/
{
v6 = a4; /*0x1011e9ff*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1011ea05*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1011ea0a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1011ea14*/
v8 = v13 + 1; /*0x1011ea17*/
if ( a2 >= 0 ) /*0x1011ea1a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011ea1c*/
++v8; /*0x1011ea20*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1011ea21*/
v14 = v8 + 1; /*0x1011ea25*/
*(_BYTE *)(v14 + v6) = -80; /*0x1011ea27*/
return v14 + 1; /*0x1011ea31*/
}
v15 = 0; /*0x1011ea3a*/
sub_10128A10(a1, a2: a3 & 0xF, a3: &v32); /*0x1011ea3c*/
sub_10128B40(a1, a2: v5, a3: &v34); /*0x1011ea48*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1011ea6e*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1011eaa3*/
for ( i = 0; i < 0x20; ++i ) /*0x1011eaa8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1011eab9*/
{
if ( v15 != 0 ) /*0x1011eabd*/
{
if ( a2 >= 0 ) /*0x1011eac1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011eac3*/
++result; /*0x1011eac7*/
}
}
else
{
v15 = 1; /*0x1011eaca*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011eacf*/
v17 = result + 1; /*0x1011ead3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1011ead9*/
v18 = v17 + 1; /*0x1011eadc*/
if ( a2 >= 0 ) /*0x1011eadf*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1011eae1*/
++v18; /*0x1011eae5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1011eae6*/
v19 = v18 + 1; /*0x1011eaea*/
*(_BYTE *)(v19 + a4) = -80; /*0x1011eaeb*/
result = v19 + 1; /*0x1011eaef*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1011eaf6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1011eb09*/
{
if ( v15 != 0 ) /*0x1011eb0d*/
{
if ( a2 >= 0 ) /*0x1011eb11*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011eb13*/
++result; /*0x1011eb17*/
}
}
else
{
v15 = 1; /*0x1011eb1a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011eb24*/
v21 = result + 1; /*0x1011eb28*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1011eb2c*/
v22 = v21 + 1; /*0x1011eb2f*/
if ( a2 >= 0 ) /*0x1011eb32*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1011eb34*/
++v22; /*0x1011eb38*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1011eb39*/
v23 = v22 + 1; /*0x1011eb3d*/
*(_BYTE *)(v23 + a4) = -80; /*0x1011eb3e*/
result = v23 + 1; /*0x1011eb42*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1011eb49*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1011eb59*/
{
if ( v15 != 0 ) /*0x1011eb5d*/
{
if ( a2 >= 0 ) /*0x1011eb61*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011eb63*/
++result; /*0x1011eb67*/
}
}
else
{
v15 = 1; /*0x1011eb6a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011eb6f*/
v25 = result + 1; /*0x1011eb73*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1011eb79*/
v26 = v25 + 1; /*0x1011eb7c*/
if ( a2 >= 0 ) /*0x1011eb7f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1011eb81*/
++v26; /*0x1011eb85*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1011eb86*/
v27 = v26 + 1; /*0x1011eb8a*/
*(_BYTE *)(v27 + a4) = -80; /*0x1011eb8b*/
result = v27 + 1; /*0x1011eb8f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1011eb96*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1011eba9*/
{
if ( v15 != 0 ) /*0x1011ebad*/
{
if ( a2 >= 0 ) /*0x1011ebb1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011ebb3*/
++result; /*0x1011ebb7*/
}
}
else
{
v15 = 1; /*0x1011ebba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011ebc4*/
v29 = result + 1; /*0x1011ebc8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1011ebcc*/
v30 = v29 + 1; /*0x1011ebcf*/
if ( a2 >= 0 ) /*0x1011ebd2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1011ebd4*/
++v30; /*0x1011ebd8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1011ebd9*/
v31 = v30 + 1; /*0x1011ebdd*/
*(_BYTE *)(v31 + a4) = -80; /*0x1011ebde*/
result = v31 + 1; /*0x1011ebe2*/
}
}
}
else if ( a2 <= 0 ) /*0x1011ea76*/
{
return 0; /*0x1011ea92*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1011ea7f*/
}
return result; /*0x1011e9d8*/
}
