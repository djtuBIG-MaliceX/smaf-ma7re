// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011EE90
// address: 0x1011ee90
// end: 0x1011f111
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1011EE90(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
int v12; // edi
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

v4 = 26064 * a1; /*0x1011eea0*/
v5 = a3 & 0xF; /*0x1011eeac*/
if ( byte_109B61A5[26064 * a1] == 3 && (unsigned __int8)byte_109B61A9[26064 * a1] == v5 ) /*0x1011eebc*/
{
byte_109B5DE2[30 * v5 + v4] = 0; /*0x1011eec5*/
v6 = a4; /*0x1011eecd*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1011eed3*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1011eed8*/
*(_BYTE *)(++v7 + a4) = byte_109B61AA[26064 * a1] | 0x80; /*0x1011eee6*/
v8 = v7 + 1; /*0x1011eee9*/
if ( a2 >= 0 ) /*0x1011eeec*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011eeee*/
v9 = v8 + 1; /*0x1011eef2*/
*(_BYTE *)(v9 + a4) = -118; /*0x1011eef3*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x1011eef9*/
return v9 + 1; /*0x1011ef03*/
}
goto LABEL_8; /*0x1011eeec*/
}
v11 = byte_109B5DE2[30 * v5 + v4]; /*0x1011ef09*/
v12 = 30 * v5 + v4; /*0x1011ef10*/
if ( v11 != 0 ) /*0x1011ef14*/
{
v6 = a4; /*0x1011ef1a*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1011ef20*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1011ef25*/
*(_BYTE *)(++v13 + a4) = byte_109B5DE3[v12] | 0x80; /*0x1011ef33*/
v8 = v13 + 1; /*0x1011ef36*/
if ( a2 >= 0 ) /*0x1011ef39*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1011ef3b*/
++v8; /*0x1011ef3f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1011ef40*/
v14 = v8 + 1; /*0x1011ef44*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x1011ef46*/
return v14 + 1; /*0x1011ef50*/
}
v15 = 0; /*0x1011ef59*/
sub_101287F0(a1, a2: a3 & 0xF, a3: &v32); /*0x1011ef5b*/
sub_10128900(a1, a2: v5, a3: &v34); /*0x1011ef67*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1011ef8d*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1011efc2*/
for ( i = 0; i < 0x20; ++i ) /*0x1011efc7*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1011efd9*/
{
if ( v15 != 0 ) /*0x1011efdd*/
{
if ( a2 >= 0 ) /*0x1011efe1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011efe3*/
++result; /*0x1011efe7*/
}
}
else
{
v15 = 1; /*0x1011efea*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011efef*/
v17 = result + 1; /*0x1011eff3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1011eff9*/
v18 = v17 + 1; /*0x1011effc*/
if ( a2 >= 0 ) /*0x1011efff*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1011f001*/
++v18; /*0x1011f005*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1011f006*/
v19 = v18 + 1; /*0x1011f00a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x1011f00b*/
result = v19 + 1; /*0x1011f00f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1011f016*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1011f029*/
{
if ( v15 != 0 ) /*0x1011f02d*/
{
if ( a2 >= 0 ) /*0x1011f031*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011f033*/
++result; /*0x1011f037*/
}
}
else
{
v15 = 1; /*0x1011f03a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011f044*/
v21 = result + 1; /*0x1011f048*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1011f04c*/
v22 = v21 + 1; /*0x1011f04f*/
if ( a2 >= 0 ) /*0x1011f052*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1011f054*/
++v22; /*0x1011f058*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1011f059*/
v23 = v22 + 1; /*0x1011f05d*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x1011f05e*/
result = v23 + 1; /*0x1011f062*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1011f069*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1011f079*/
{
if ( v15 != 0 ) /*0x1011f07d*/
{
if ( a2 >= 0 ) /*0x1011f081*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011f083*/
++result; /*0x1011f087*/
}
}
else
{
v15 = 1; /*0x1011f08a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011f08f*/
v25 = result + 1; /*0x1011f093*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1011f099*/
v26 = v25 + 1; /*0x1011f09c*/
if ( a2 >= 0 ) /*0x1011f09f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1011f0a1*/
++v26; /*0x1011f0a5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1011f0a6*/
v27 = v26 + 1; /*0x1011f0aa*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x1011f0ab*/
result = v27 + 1; /*0x1011f0af*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1011f0b6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1011f0c9*/
{
if ( v15 != 0 ) /*0x1011f0cd*/
{
if ( a2 >= 0 ) /*0x1011f0d1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1011f0d3*/
++result; /*0x1011f0d7*/
}
}
else
{
v15 = 1; /*0x1011f0da*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1011f0e4*/
v29 = result + 1; /*0x1011f0e8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1011f0ec*/
v30 = v29 + 1; /*0x1011f0ef*/
if ( a2 >= 0 ) /*0x1011f0f2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1011f0f4*/
++v30; /*0x1011f0f8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1011f0f9*/
v31 = v30 + 1; /*0x1011f0fd*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x1011f0fe*/
result = v31 + 1; /*0x1011f102*/
}
}
}
else if ( a2 <= 0 ) /*0x1011ef95*/
{
return 0; /*0x1011efb1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1011ef9e*/
}
return result; /*0x1011eef8*/
}
