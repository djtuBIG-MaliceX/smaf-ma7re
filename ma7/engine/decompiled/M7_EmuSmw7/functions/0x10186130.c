// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10186130
// address: 0x10186130
// end: 0x101863b1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10186130(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x10186140*/
v5 = a3 & 0xF; /*0x1018614c*/
if ( byte_109F640D[26064 * a1] == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v5 ) /*0x1018615c*/
{
byte_109F604A[30 * v5 + v4] = 0; /*0x10186165*/
v6 = a4; /*0x1018616d*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x10186173*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x10186178*/
*(_BYTE *)(++v7 + a4) = byte_109F6412[26064 * a1] | 0x80; /*0x10186186*/
v8 = v7 + 1; /*0x10186189*/
if ( a2 >= 0 ) /*0x1018618c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1018618e*/
v9 = v8 + 1; /*0x10186192*/
*(_BYTE *)(v9 + a4) = -118; /*0x10186193*/
*(_BYTE *)(++v9 + a4) = -96; /*0x10186199*/
return v9 + 1; /*0x101861a3*/
}
goto LABEL_8; /*0x1018618c*/
}
v11 = byte_109F604B[30 * v5 + v4]; /*0x101861a9*/
v12 = &byte_109F604B[30 * v5 + v4]; /*0x101861b2*/
if ( v11 != -1 ) /*0x101861b9*/
{
v6 = a4; /*0x101861bf*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x101861c5*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x101861ca*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x101861d4*/
v8 = v13 + 1; /*0x101861d7*/
if ( a2 >= 0 ) /*0x101861da*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101861dc*/
++v8; /*0x101861e0*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x101861e1*/
v14 = v8 + 1; /*0x101861e5*/
*(_BYTE *)(v14 + v6) = -96; /*0x101861e7*/
return v14 + 1; /*0x101861f1*/
}
v15 = 0; /*0x101861fa*/
sub_1018FBB0(a1, a2: a3 & 0xF, a3: &v32); /*0x101861fc*/
sub_1018FCE0(a1, a2: v5, a3: &v34); /*0x10186208*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1018622e*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x10186263*/
for ( i = 0; i < 0x20; ++i ) /*0x10186268*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x10186279*/
{
if ( v15 != 0 ) /*0x1018627d*/
{
if ( a2 >= 0 ) /*0x10186281*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186283*/
++result; /*0x10186287*/
}
}
else
{
v15 = 1; /*0x1018628a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1018628f*/
v17 = result + 1; /*0x10186293*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x10186299*/
v18 = v17 + 1; /*0x1018629c*/
if ( a2 >= 0 ) /*0x1018629f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101862a1*/
++v18; /*0x101862a5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x101862a6*/
v19 = v18 + 1; /*0x101862aa*/
*(_BYTE *)(v19 + a4) = -96; /*0x101862ab*/
result = v19 + 1; /*0x101862af*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x101862b6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x101862c9*/
{
if ( v15 != 0 ) /*0x101862cd*/
{
if ( a2 >= 0 ) /*0x101862d1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101862d3*/
++result; /*0x101862d7*/
}
}
else
{
v15 = 1; /*0x101862da*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101862e4*/
v21 = result + 1; /*0x101862e8*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x101862ec*/
v22 = v21 + 1; /*0x101862ef*/
if ( a2 >= 0 ) /*0x101862f2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x101862f4*/
++v22; /*0x101862f8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x101862f9*/
v23 = v22 + 1; /*0x101862fd*/
*(_BYTE *)(v23 + a4) = -96; /*0x101862fe*/
result = v23 + 1; /*0x10186302*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x10186309*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x10186319*/
{
if ( v15 != 0 ) /*0x1018631d*/
{
if ( a2 >= 0 ) /*0x10186321*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186323*/
++result; /*0x10186327*/
}
}
else
{
v15 = 1; /*0x1018632a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1018632f*/
v25 = result + 1; /*0x10186333*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x10186339*/
v26 = v25 + 1; /*0x1018633c*/
if ( a2 >= 0 ) /*0x1018633f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x10186341*/
++v26; /*0x10186345*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x10186346*/
v27 = v26 + 1; /*0x1018634a*/
*(_BYTE *)(v27 + a4) = -96; /*0x1018634b*/
result = v27 + 1; /*0x1018634f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x10186356*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x10186369*/
{
if ( v15 != 0 ) /*0x1018636d*/
{
if ( a2 >= 0 ) /*0x10186371*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186373*/
++result; /*0x10186377*/
}
}
else
{
v15 = 1; /*0x1018637a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10186384*/
v29 = result + 1; /*0x10186388*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1018638c*/
v30 = v29 + 1; /*0x1018638f*/
if ( a2 >= 0 ) /*0x10186392*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x10186394*/
++v30; /*0x10186398*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x10186399*/
v31 = v30 + 1; /*0x1018639d*/
*(_BYTE *)(v31 + a4) = -96; /*0x1018639e*/
result = v31 + 1; /*0x101863a2*/
}
}
}
else if ( a2 <= 0 ) /*0x10186236*/
{
return 0; /*0x10186252*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1018623f*/
}
return result; /*0x10186198*/
}
