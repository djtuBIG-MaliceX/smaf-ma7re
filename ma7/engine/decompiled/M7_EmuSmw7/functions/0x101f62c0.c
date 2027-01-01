// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F62C0
// address: 0x101f62c0
// end: 0x101f6541
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F62C0(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x101f62d0*/
v5 = a3 & 0xF; /*0x101f62dc*/
if ( byte_10A50D2D[26064 * a1] == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v5 ) /*0x101f62ec*/
{
byte_10A5096A[30 * v5 + v4] = 0; /*0x101f62f5*/
v6 = a4; /*0x101f62fd*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x101f6303*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x101f6308*/
*(_BYTE *)(++v7 + a4) = byte_10A50D32[26064 * a1] | 0x80; /*0x101f6316*/
v8 = v7 + 1; /*0x101f6319*/
if ( a2 >= 0 ) /*0x101f631c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f631e*/
v9 = v8 + 1; /*0x101f6322*/
*(_BYTE *)(v9 + a4) = -118; /*0x101f6323*/
*(_BYTE *)(++v9 + a4) = -80; /*0x101f6329*/
return v9 + 1; /*0x101f6333*/
}
goto LABEL_8; /*0x101f631c*/
}
v11 = byte_10A5096B[30 * v5 + v4]; /*0x101f6339*/
v12 = &byte_10A5096B[30 * v5 + v4]; /*0x101f6342*/
if ( v11 != -1 ) /*0x101f6349*/
{
v6 = a4; /*0x101f634f*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x101f6355*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x101f635a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x101f6364*/
v8 = v13 + 1; /*0x101f6367*/
if ( a2 >= 0 ) /*0x101f636a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f636c*/
++v8; /*0x101f6370*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x101f6371*/
v14 = v8 + 1; /*0x101f6375*/
*(_BYTE *)(v14 + v6) = -80; /*0x101f6377*/
return v14 + 1; /*0x101f6381*/
}
v15 = 0; /*0x101f638a*/
sub_10200440(a1, a2: a3 & 0xF, a3: &v32); /*0x101f638c*/
sub_10200570(a1, a2: v5, a3: &v34); /*0x101f6398*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x101f63be*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x101f63f3*/
for ( i = 0; i < 0x20; ++i ) /*0x101f63f8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x101f6409*/
{
if ( v15 != 0 ) /*0x101f640d*/
{
if ( a2 >= 0 ) /*0x101f6411*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6413*/
++result; /*0x101f6417*/
}
}
else
{
v15 = 1; /*0x101f641a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f641f*/
v17 = result + 1; /*0x101f6423*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x101f6429*/
v18 = v17 + 1; /*0x101f642c*/
if ( a2 >= 0 ) /*0x101f642f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101f6431*/
++v18; /*0x101f6435*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x101f6436*/
v19 = v18 + 1; /*0x101f643a*/
*(_BYTE *)(v19 + a4) = -80; /*0x101f643b*/
result = v19 + 1; /*0x101f643f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x101f6446*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x101f6459*/
{
if ( v15 != 0 ) /*0x101f645d*/
{
if ( a2 >= 0 ) /*0x101f6461*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6463*/
++result; /*0x101f6467*/
}
}
else
{
v15 = 1; /*0x101f646a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f6474*/
v21 = result + 1; /*0x101f6478*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x101f647c*/
v22 = v21 + 1; /*0x101f647f*/
if ( a2 >= 0 ) /*0x101f6482*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x101f6484*/
++v22; /*0x101f6488*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x101f6489*/
v23 = v22 + 1; /*0x101f648d*/
*(_BYTE *)(v23 + a4) = -80; /*0x101f648e*/
result = v23 + 1; /*0x101f6492*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x101f6499*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x101f64a9*/
{
if ( v15 != 0 ) /*0x101f64ad*/
{
if ( a2 >= 0 ) /*0x101f64b1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f64b3*/
++result; /*0x101f64b7*/
}
}
else
{
v15 = 1; /*0x101f64ba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f64bf*/
v25 = result + 1; /*0x101f64c3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x101f64c9*/
v26 = v25 + 1; /*0x101f64cc*/
if ( a2 >= 0 ) /*0x101f64cf*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x101f64d1*/
++v26; /*0x101f64d5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x101f64d6*/
v27 = v26 + 1; /*0x101f64da*/
*(_BYTE *)(v27 + a4) = -80; /*0x101f64db*/
result = v27 + 1; /*0x101f64df*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x101f64e6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x101f64f9*/
{
if ( v15 != 0 ) /*0x101f64fd*/
{
if ( a2 >= 0 ) /*0x101f6501*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6503*/
++result; /*0x101f6507*/
}
}
else
{
v15 = 1; /*0x101f650a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f6514*/
v29 = result + 1; /*0x101f6518*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x101f651c*/
v30 = v29 + 1; /*0x101f651f*/
if ( a2 >= 0 ) /*0x101f6522*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x101f6524*/
++v30; /*0x101f6528*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x101f6529*/
v31 = v30 + 1; /*0x101f652d*/
*(_BYTE *)(v31 + a4) = -80; /*0x101f652e*/
result = v31 + 1; /*0x101f6532*/
}
}
}
else if ( a2 <= 0 ) /*0x101f63c6*/
{
return 0; /*0x101f63e2*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x101f63cf*/
}
return result; /*0x101f6328*/
}
