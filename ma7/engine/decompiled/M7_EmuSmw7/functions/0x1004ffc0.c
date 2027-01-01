// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004FFC0
// address: 0x1004ffc0
// end: 0x10050241
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004FFC0(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
int v7; // eax
int v8; // eax
int v9; // eax
unsigned int result; // eax
char v11; // al
int v12; // edi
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

v4 = 26064 * a1; /*0x1004ffd0*/
v5 = a3 & 0xF; /*0x1004ffdc*/
if ( byte_107D03ED[26064 * a1] == 3 && (unsigned __int8)byte_107D03F1[26064 * a1] == v5 ) /*0x1004ffec*/
{
byte_107D002A[30 * v5 + v4] = 0; /*0x1004fff5*/
v6 = a4; /*0x1004fffd*/
v7 = sub_1011BA40(); /*0x10050003*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x10050008*/
*(_BYTE *)(++v7 + a4) = byte_107D03F2[26064 * a1] | 0x80; /*0x10050016*/
v8 = v7 + 1; /*0x10050019*/
if ( a2 >= 0 ) /*0x1005001c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1005001e*/
v9 = v8 + 1; /*0x10050022*/
*(_BYTE *)(v9 + a4) = -118; /*0x10050023*/
*(_BYTE *)(++v9 + a4) = 0x80; /*0x10050029*/
return v9 + 1; /*0x10050033*/
}
goto LABEL_8; /*0x1005001c*/
}
v11 = byte_107D002A[30 * v5 + v4]; /*0x10050039*/
v12 = 30 * v5 + v4; /*0x10050040*/
if ( v11 != 0 ) /*0x10050044*/
{
v6 = a4; /*0x1005004a*/
v13 = sub_1011BA40(); /*0x10050050*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x10050055*/
*(_BYTE *)(++v13 + a4) = byte_107D002B[v12] | 0x80; /*0x10050063*/
v8 = v13 + 1; /*0x10050066*/
if ( a2 >= 0 ) /*0x10050069*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1005006b*/
++v8; /*0x1005006f*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x10050070*/
v14 = v8 + 1; /*0x10050074*/
*(_BYTE *)(v14 + v6) = 0x80; /*0x10050076*/
return v14 + 1; /*0x10050080*/
}
v15 = 0; /*0x10050089*/
sub_10059670(a1, a2: a3 & 0xF, a3: &v32); /*0x1005008b*/
sub_10059780(a1, a2: v5, a3: &v34); /*0x10050097*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x100500bd*/
{
result = sub_1011BA40(); /*0x100500f2*/
for ( i = 0; i < 0x20; ++i ) /*0x100500f7*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x10050109*/
{
if ( v15 != 0 ) /*0x1005010d*/
{
if ( a2 >= 0 ) /*0x10050111*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10050113*/
++result; /*0x10050117*/
}
}
else
{
v15 = 1; /*0x1005011a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1005011f*/
v17 = result + 1; /*0x10050123*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x10050129*/
v18 = v17 + 1; /*0x1005012c*/
if ( a2 >= 0 ) /*0x1005012f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x10050131*/
++v18; /*0x10050135*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x10050136*/
v19 = v18 + 1; /*0x1005013a*/
*(_BYTE *)(v19 + a4) = 0x80; /*0x1005013b*/
result = v19 + 1; /*0x1005013f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x10050146*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x10050159*/
{
if ( v15 != 0 ) /*0x1005015d*/
{
if ( a2 >= 0 ) /*0x10050161*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10050163*/
++result; /*0x10050167*/
}
}
else
{
v15 = 1; /*0x1005016a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10050174*/
v21 = result + 1; /*0x10050178*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1005017c*/
v22 = v21 + 1; /*0x1005017f*/
if ( a2 >= 0 ) /*0x10050182*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x10050184*/
++v22; /*0x10050188*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x10050189*/
v23 = v22 + 1; /*0x1005018d*/
*(_BYTE *)(v23 + a4) = 0x80; /*0x1005018e*/
result = v23 + 1; /*0x10050192*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x10050199*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x100501a9*/
{
if ( v15 != 0 ) /*0x100501ad*/
{
if ( a2 >= 0 ) /*0x100501b1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x100501b3*/
++result; /*0x100501b7*/
}
}
else
{
v15 = 1; /*0x100501ba*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x100501bf*/
v25 = result + 1; /*0x100501c3*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x100501c9*/
v26 = v25 + 1; /*0x100501cc*/
if ( a2 >= 0 ) /*0x100501cf*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x100501d1*/
++v26; /*0x100501d5*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x100501d6*/
v27 = v26 + 1; /*0x100501da*/
*(_BYTE *)(v27 + a4) = 0x80; /*0x100501db*/
result = v27 + 1; /*0x100501df*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x100501e6*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x100501f9*/
{
if ( v15 != 0 ) /*0x100501fd*/
{
if ( a2 >= 0 ) /*0x10050201*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x10050203*/
++result; /*0x10050207*/
}
}
else
{
v15 = 1; /*0x1005020a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x10050214*/
v29 = result + 1; /*0x10050218*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1005021c*/
v30 = v29 + 1; /*0x1005021f*/
if ( a2 >= 0 ) /*0x10050222*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x10050224*/
++v30; /*0x10050228*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x10050229*/
v31 = v30 + 1; /*0x1005022d*/
*(_BYTE *)(v31 + a4) = 0x80; /*0x1005022e*/
result = v31 + 1; /*0x10050232*/
}
}
}
else if ( a2 <= 0 ) /*0x100500c5*/
{
return 0; /*0x100500e1*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x100500ce*/
}
return result; /*0x10050028*/
}
