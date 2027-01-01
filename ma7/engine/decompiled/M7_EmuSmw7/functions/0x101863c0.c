// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101863C0
// address: 0x101863c0
// end: 0x10186641
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101863C0(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x101863d0*/
v5 = a3 & 0xF; /*0x101863dc*/
if ( byte_109F640D[26064 * a1] == 3 && (unsigned __int8)byte_109F6411[26064 * a1] == v5 ) /*0x101863ec*/
{
byte_109F604A[30 * v5 + v4] = 0; /*0x101863f5*/
v6 = a4; /*0x101863fd*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x10186403*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x10186408*/
*(_BYTE *)(++v7 + a4) = byte_109F6412[26064 * a1] | 0x80; /*0x10186416*/
v8 = v7 + 1; /*0x10186419*/
if ( a2 >= 0 ) /*0x1018641c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1018641e*/
v9 = v8 + 1; /*0x10186422*/
*(_BYTE *)(v9 + a4) = -118; /*0x10186423*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x10186429*/
return v9 + 1; /*0x10186433*/
}
goto LABEL_8; /*0x1018641c*/
}
v11 = byte_109F604A[30 * v5 + v4]; /*0x10186439*/
v12 = 30 * v5 + v4; /*0x10186440*/
if ( v11 != 0 ) /*0x10186444*/
{
v6 = a4; /*0x1018644a*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x10186450*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x10186455*/
*(_BYTE *)(++v13 + a4) = byte_109F604B[v12] | 0x80; /*0x10186463*/
v8 = v13 + 1; /*0x10186466*/
if ( a2 >= 0 ) /*0x10186469*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1018646b*/
++v8; /*0x1018646f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x10186470*/
v14 = v8 + 1; /*0x10186474*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x10186476*/
return v14 + 1; /*0x10186480*/
}
v15 = 0; /*0x10186489*/
sub_1018F990(a1, a2: a3 & 0xF, a3: &v32); /*0x1018648b*/
sub_1018FAA0(a1, a2: v5, a3: &v34); /*0x10186497*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x101864bd*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x101864f2*/
for ( i = 0; i < 0x20; ++i ) /*0x101864f7*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x10186509*/
{
if ( v15 != 0 ) /*0x1018650d*/
{
if ( a2 >= 0 ) /*0x10186511*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186513*/
++result; /*0x10186517*/
}
}
else
{
v15 = 1; /*0x1018651a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1018651f*/
v17 = result + 1; /*0x10186523*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x10186529*/
v18 = v17 + 1; /*0x1018652c*/
if ( a2 >= 0 ) /*0x1018652f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10186531*/
++v18; /*0x10186535*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x10186536*/
v19 = v18 + 1; /*0x1018653a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x1018653b*/
result = v19 + 1; /*0x1018653f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x10186546*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x10186559*/
{
if ( v15 != 0 ) /*0x1018655d*/
{
if ( a2 >= 0 ) /*0x10186561*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186563*/
++result; /*0x10186567*/
}
}
else
{
v15 = 1; /*0x1018656a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10186574*/
v21 = result + 1; /*0x10186578*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1018657c*/
v22 = v21 + 1; /*0x1018657f*/
if ( a2 >= 0 ) /*0x10186582*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x10186584*/
++v22; /*0x10186588*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x10186589*/
v23 = v22 + 1; /*0x1018658d*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x1018658e*/
result = v23 + 1; /*0x10186592*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x10186599*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x101865a9*/
{
if ( v15 != 0 ) /*0x101865ad*/
{
if ( a2 >= 0 ) /*0x101865b1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101865b3*/
++result; /*0x101865b7*/
}
}
else
{
v15 = 1; /*0x101865ba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101865bf*/
v25 = result + 1; /*0x101865c3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x101865c9*/
v26 = v25 + 1; /*0x101865cc*/
if ( a2 >= 0 ) /*0x101865cf*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x101865d1*/
++v26; /*0x101865d5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x101865d6*/
v27 = v26 + 1; /*0x101865da*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x101865db*/
result = v27 + 1; /*0x101865df*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x101865e6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x101865f9*/
{
if ( v15 != 0 ) /*0x101865fd*/
{
if ( a2 >= 0 ) /*0x10186601*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10186603*/
++result; /*0x10186607*/
}
}
else
{
v15 = 1; /*0x1018660a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10186614*/
v29 = result + 1; /*0x10186618*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1018661c*/
v30 = v29 + 1; /*0x1018661f*/
if ( a2 >= 0 ) /*0x10186622*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x10186624*/
++v30; /*0x10186628*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x10186629*/
v31 = v30 + 1; /*0x1018662d*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x1018662e*/
result = v31 + 1; /*0x10186632*/
}
}
}
else if ( a2 <= 0 ) /*0x101864c5*/
{
return 0; /*0x101864e1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x101864ce*/
}
return result; /*0x10186428*/
}
