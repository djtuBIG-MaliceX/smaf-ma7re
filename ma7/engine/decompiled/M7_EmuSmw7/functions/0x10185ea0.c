// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10185EA0
// address: 0x10185ea0
// end: 0x10186121
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10185EA0(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x10185eb0*/
v5 = a3 & 0xF; /*0x10185ebc*/
if ( byte_109F640D[26064 * a1] == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v5 ) /*0x10185ecc*/
{
byte_109F604A[30 * v5 + v4] = 0; /*0x10185ed5*/
v6 = a4; /*0x10185edd*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x10185ee3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x10185ee8*/
*(_BYTE *)(++v7 + a4) = byte_109F6412[26064 * a1] | 0x80; /*0x10185ef6*/
v8 = v7 + 1; /*0x10185ef9*/
if ( a2 >= 0 ) /*0x10185efc*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x10185efe*/
v9 = v8 + 1; /*0x10185f02*/
*(_BYTE *)(v9 + a4) = -118; /*0x10185f03*/
*(_BYTE *)(++v9 + a4) = -80; /*0x10185f09*/
return v9 + 1; /*0x10185f13*/
}
goto LABEL_8; /*0x10185efc*/
}
v11 = byte_109F604B[30 * v5 + v4]; /*0x10185f19*/
v12 = &byte_109F604B[30 * v5 + v4]; /*0x10185f22*/
if ( v11 != -1 ) /*0x10185f29*/
{
v6 = a4; /*0x10185f2f*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x10185f35*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x10185f3a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x10185f44*/
v8 = v13 + 1; /*0x10185f47*/
if ( a2 >= 0 ) /*0x10185f4a*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x10185f4c*/
++v8; /*0x10185f50*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x10185f51*/
v14 = v8 + 1; /*0x10185f55*/
*(_BYTE *)(v14 + v6) = -80; /*0x10185f57*/
return v14 + 1; /*0x10185f61*/
}
v15 = 0; /*0x10185f6a*/
sub_1018FBB0(a1, a2: a3 & 0xF, a3: &v32); /*0x10185f6c*/
sub_1018FCE0(a1, a2: v5, a3: &v34); /*0x10185f78*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x10185f9e*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x10185fd3*/
for ( i = 0; i < 0x20; ++i ) /*0x10185fd8*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x10185fe9*/
{
if ( v15 != 0 ) /*0x10185fed*/
{
if ( a2 >= 0 ) /*0x10185ff1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10185ff3*/
++result; /*0x10185ff7*/
}
}
else
{
v15 = 1; /*0x10185ffa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10185fff*/
v17 = result + 1; /*0x10186003*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x10186009*/
v18 = v17 + 1; /*0x1018600c*/
if ( a2 >= 0 ) /*0x1018600f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10186011*/
++v18; /*0x10186015*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x10186016*/
v19 = v18 + 1; /*0x1018601a*/
*(_BYTE *)(v19 + a4) = -80; /*0x1018601b*/
result = v19 + 1; /*0x1018601f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x10186026*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x10186039*/
{
if ( v15 != 0 ) /*0x1018603d*/
{
if ( a2 >= 0 ) /*0x10186041*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186043*/
++result; /*0x10186047*/
}
}
else
{
v15 = 1; /*0x1018604a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10186054*/
v21 = result + 1; /*0x10186058*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1018605c*/
v22 = v21 + 1; /*0x1018605f*/
if ( a2 >= 0 ) /*0x10186062*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x10186064*/
++v22; /*0x10186068*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x10186069*/
v23 = v22 + 1; /*0x1018606d*/
*(_BYTE *)(v23 + a4) = -80; /*0x1018606e*/
result = v23 + 1; /*0x10186072*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x10186079*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x10186089*/
{
if ( v15 != 0 ) /*0x1018608d*/
{
if ( a2 >= 0 ) /*0x10186091*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186093*/
++result; /*0x10186097*/
}
}
else
{
v15 = 1; /*0x1018609a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1018609f*/
v25 = result + 1; /*0x101860a3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x101860a9*/
v26 = v25 + 1; /*0x101860ac*/
if ( a2 >= 0 ) /*0x101860af*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x101860b1*/
++v26; /*0x101860b5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x101860b6*/
v27 = v26 + 1; /*0x101860ba*/
*(_BYTE *)(v27 + a4) = -80; /*0x101860bb*/
result = v27 + 1; /*0x101860bf*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x101860c6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x101860d9*/
{
if ( v15 != 0 ) /*0x101860dd*/
{
if ( a2 >= 0 ) /*0x101860e1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101860e3*/
++result; /*0x101860e7*/
}
}
else
{
v15 = 1; /*0x101860ea*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101860f4*/
v29 = result + 1; /*0x101860f8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x101860fc*/
v30 = v29 + 1; /*0x101860ff*/
if ( a2 >= 0 ) /*0x10186102*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x10186104*/
++v30; /*0x10186108*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x10186109*/
v31 = v30 + 1; /*0x1018610d*/
*(_BYTE *)(v31 + a4) = -80; /*0x1018610e*/
result = v31 + 1; /*0x10186112*/
}
}
}
else if ( a2 <= 0 ) /*0x10185fa6*/
{
return 0; /*0x10185fc2*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x10185faf*/
}
return result; /*0x10185f08*/
}
