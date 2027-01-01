// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016C360
// address: 0x1016c360
// end: 0x1016ca39
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016C360(unsigned __int8 *a1)
{
unsigned int v2; // eax
int v3; // eax
int v4; // eax
unsigned int v5; // eax
signed int v6; // eax
int v7; // ebp
signed int v8; // eax
unsigned int v9; // edi
int v10; // ebp
signed int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
int v17; // eax
_DWORD *v18; // esi
unsigned int v19; // edi
int v20; // eax
int v21; // ecx
char v22; // bl
int v23; // eax
unsigned int v24; // ebx
char *v25; // esi
int v26; // eax
int v27; // eax
_BYTE *v28; // eax
int v29; // edx
char v30; // cl
int v31; // eax
int v32; // edx
unsigned __int8 *v33; // edx
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // edi
unsigned int v37; // eax
int v38; // ebp
int v39; // eax
unsigned int v40; // eax
int v41; // ebp
unsigned int v42; // edi
unsigned int v43; // eax
int v44; // ebp
unsigned int v45; // eax
unsigned int v46; // eax
int v47; // ebp
unsigned int v48; // edi
unsigned int v49; // eax
unsigned __int16 v50; // cx
int v51; // [esp+8h] [ebp-1Ch] BYREF
unsigned int v52; // [esp+Ch] [ebp-18h] BYREF
int v53; // [esp+10h] [ebp-14h]
unsigned int v54; // [esp+14h] [ebp-10h]
int v55; // [esp+18h] [ebp-Ch]
int v56; // [esp+1Ch] [ebp-8h]
int v57; // [esp+20h] [ebp-4h]

v52 = 0; /*0x1016c377*/
v53 = 1; /*0x1016c37b*/
if ( dword_10783160 != 1 || dword_10783CF8 == 0 ) /*0x1016c387*/
return -1; /*0x1016c391*/
if ( a1 == nullptr ) /*0x1016c394*/
return -2; /*0x1016c3a0*/
dword_10783BB4 = 0; /*0x1016c3a1*/
dword_10783BBC = 0; /*0x1016c3a7*/
dword_10783BC4 = 0; /*0x1016c3ad*/
v2 = *a1; /*0x1016c3b3*/
if ( v2 < 0x80 ) /*0x1016c3bb*/
{
v4 = 100 * (v2 - 12); /*0x1016c3e5*/
byte_10783BA8 = 1; /*0x1016c3e8*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x1016c3c0*/
if ( v3 == -60 ) /*0x1016c3c6*/
v4 = -32768; /*0x1016c3c8*/
else
v4 = 100 * v3; /*0x1016c3d6*/
byte_10783BA8 = 0; /*0x1016c3cd*/
}
v51 = v4; /*0x1016c3f3*/
if ( v4 <= 0x7FFF ) /*0x1016c3f7*/
{
if ( v4 < -32768 ) /*0x1016c405*/
LOWORD(v4) = 0x8000; /*0x1016c407*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x1016c3f9*/
}
word_10783188 = v4; /*0x1016c40c*/
v5 = a1[1]; /*0x1016c412*/
if ( v5 > 0x7F ) /*0x1016c419*/
return -3; /*0x1016c425*/
byte_1078318A = byte_10582E40[v5]; /*0x1016c43b*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10783180); /*0x1016c440*/
if ( v6 < 0 ) /*0x1016c44a*/
return -3; /*0x1016c44a*/
v7 = v6 + 2; /*0x1016c450*/
byte_10783BA9 = dword_10783180 != 0; /*0x1016c465*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x1016c46b*/
if ( v8 < 0 ) /*0x1016c475*/
return -3; /*0x1016c475*/
v9 = v52; /*0x1016c47b*/
v10 = v8 + v7; /*0x1016c47f*/
v57 = v10; /*0x1016c484*/
if ( v52 >= 4 ) /*0x1016c488*/
v9 = 4; /*0x1016c48a*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_10783184); /*0x1016c497*/
if ( v11 < 0 ) /*0x1016c4a1*/
return -3; /*0x1016c4a1*/
v12 = v11 + v10; /*0x1016c4ad*/
if ( dword_10783180 < (unsigned int)dword_10783184 ) /*0x1016c4b6*/
{
if ( byte_10783BA9 != 0 ) /*0x1016c4c8*/
return -3; /*0x1016c4c8*/
dword_10783BAC = 8; /*0x1016c4ce*/
}
else
{
dword_10783BAC = dword_10783180 - dword_10783184; /*0x1016c4ba*/
}
v13 = a1[v12]; /*0x1016c4d8*/
v14 = v12 + 1; /*0x1016c4dc*/
v54 = v13; /*0x1016c4df*/
if ( v13 == 0 ) /*0x1016c4e3*/
return -3; /*0x1016c4e3*/
if ( v13 > 0x7F ) /*0x1016c4ec*/
return -3; /*0x1016c4ec*/
v15 = 0; /*0x1016c4f2*/
byte_10783BCC[0] = v13; /*0x1016c4f6*/
do /*0x1016c50c*/
{
byte_10783BCD[v15] = a1[v14 + v15]; /*0x1016c503*/
++v15; /*0x1016c509*/
}
while ( v15 < v13 ); /*0x1016c50c*/
v16 = v13 + v14; /*0x1016c513*/
byte_10783BB0 = 0; /*0x1016c51b*/
v17 = sub_1016C270(a1: byte_10783BCD, a2: v13, a3: (unsigned int *)&v51); /*0x1016c522*/
v55 = v17; /*0x1016c52c*/
if ( v17 < 0 ) /*0x1016c530*/
return -3; /*0x1016c530*/
v18 = (_DWORD *)dword_10783CF8; /*0x1016c536*/
v19 = v51; /*0x1016c54b*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v17 + 13) & 0x7F) /*0x1016c579*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_10783BAC; /*0x1016c57b*/
++byte_10783BB0; /*0x1016c583*/
dword_10783BB4 = v20; /*0x1016c589*/
dword_10783BB8 = dword_10783BAC; /*0x1016c58e*/
v22 = *(_BYTE *)(*(_DWORD *)dword_10783CF8 + v20 + 1); /*0x1016c596*/
v56 = *(_DWORD *)dword_10783CF8; /*0x1016c59a*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x1016c5b2*/
{
v23 = sub_1016C270(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x1016c5c8*/
if ( v23 < 0 ) /*0x1016c5d2*/
return -3; /*0x1016c5d2*/
v18 = (_DWORD *)dword_10783CF8; /*0x1016c5d8*/
v19 = 1; /*0x1016c617*/
v21 = dword_10783BAC; /*0x1016c619*/
dword_10783BB4 = (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v23 + 13) & 0x7F) /*0x1016c61f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x1016c625*/
if ( v54 > v19 ) /*0x1016c62b*/
{
if ( v19 != 0 ) /*0x1016c633*/
{
v25 = &byte_10783BCC[v19]; /*0x1016c641*/
if ( byte_10783BCC[v19] == 50 ) /*0x1016c647*/
{
*v25 = 69; /*0x1016c649*/
v53 = 0; /*0x1016c64c*/
}
v26 = sub_1016C270(a1: &byte_10783BCC[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x1016c661*/
if ( v26 < 0 ) /*0x1016c66b*/
return -3; /*0x1016c66b*/
if ( v53 == 0 ) /*0x1016c677*/
*v25 = 50; /*0x1016c679*/
v18 = (_DWORD *)dword_10783CF8; /*0x1016c681*/
if ( v51 <= 1 ) /*0x1016c687*/
{
v21 = dword_10783BAC; /*0x1016c6f2*/
}
else
{
dword_10783BB8 = (unsigned int)dword_10783BB8 >> 1; /*0x1016c691*/
v24 = v54; /*0x1016c6c4*/
dword_10783BBC = (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v26 + 13) & 0x7F) /*0x1016c6cd*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_10783BAC; /*0x1016c6d3*/
dword_10783BC0 = dword_10783BAC - dword_10783BB8; /*0x1016c6e1*/
++byte_10783BB0; /*0x1016c6e6*/
v19 = v19 + v51 - 1; /*0x1016c6ec*/
}
}
if ( v24 > v19 ) /*0x1016c6fa*/
{
v27 = sub_1016C270(a1: &byte_10783BCD[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x1016c70a*/
if ( v27 < 0 ) /*0x1016c714*/
return -3; /*0x1016c714*/
v18 = (_DWORD *)dword_10783CF8; /*0x1016c71a*/
v28 = (_BYTE *)(*(_DWORD *)dword_10783CF8 + v27); /*0x1016c722*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x1016c737*/
v30 = v28[12]; /*0x1016c73b*/
v31 = v28[13] & 0x7F; /*0x1016c745*/
dword_10783BC8 = 0; /*0x1016c748*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x1016c755*/
v21 = dword_10783BAC; /*0x1016c757*/
dword_10783BC4 = v31 + (v32 << 7); /*0x1016c769*/
++byte_10783BB0; /*0x1016c76f*/
}
}
v33 = a1; /*0x1016c774*/
v34 = a1[v16]; /*0x1016c778*/
v35 = v16 + 1; /*0x1016c77c*/
if ( v34 > 0x7F ) /*0x1016c780*/
return -3; /*0x1016c780*/
dword_10783598[0] = 0; /*0x1016c78a*/
word_1078359C[0] = 0x2000; /*0x1016c794*/
byte_10783594 = v34 + 1; /*0x1016c79d*/
v36 = 1; /*0x1016c7a2*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x1016c788*/
{
while ( 1 ) /*0x1016c7b0*/
{
v37 = v33[v35]; /*0x1016c7b0*/
v38 = v35 + 1; /*0x1016c7b4*/
if ( v37 > 0x7F ) /*0x1016c7b8*/
return -3; /*0x1016c7db*/
dword_10783598[2 * v36] = (258 * v37 * v21) >> 15; /*0x1016c7cd*/
v39 = sub_1016EC30(); /*0x1016c7d4*/
if ( v39 < 0 ) /*0x1016c7db*/
return -3; /*0x1016c7db*/
word_1078359C[4 * v36] = v39; /*0x1016c7e1*/
v35 = v38 + 2; /*0x1016c7f0*/
++v36; /*0x1016c7f3*/
v21 = dword_10783BAC; /*0x1016c7f6*/
if ( v36 >= (unsigned __int8)byte_10783594 ) /*0x1016c7fc*/
{
v18 = (_DWORD *)dword_10783CF8; /*0x1016c7fe*/
break; /*0x1016c7fe*/
}
}
}
v40 = v33[v35]; /*0x1016c804*/
v41 = v35 + 1; /*0x1016c808*/
if ( v40 > 0x7F ) /*0x1016c80c*/
return -3; /*0x1016c80c*/
*(int *)((char *)dword_1078318B + 1) = 0; /*0x1016c818*/
word_10783190[0] = 0; /*0x1016c81e*/
dword_1078318B[0] = (unsigned __int8)(v40 + 1); /*0x1016c825*/
v42 = 1; /*0x1016c82a*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_1078318B[0]) != 1 ) /*0x1016c816*/
{
while ( 1 ) /*0x1016c831*/
{
v43 = v33[v41]; /*0x1016c831*/
v44 = v41 + 1; /*0x1016c835*/
if ( v43 > 0x7F ) /*0x1016c839*/
return -3; /*0x1016c85a*/
*(int *)((char *)&dword_1078318B[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x1016c84b*/
v45 = v33[v44]; /*0x1016c852*/
v41 = v44 + 1; /*0x1016c856*/
if ( v45 > 0x7F ) /*0x1016c85a*/
return -3; /*0x1016c85a*/
word_10783190[4 * v42++] = word_10582EC0[v45]; /*0x1016c868*/
v21 = dword_10783BAC; /*0x1016c87a*/
if ( v42 >= LOBYTE(dword_1078318B[0]) ) /*0x1016c880*/
{
v18 = (_DWORD *)dword_10783CF8; /*0x1016c882*/
break; /*0x1016c882*/
}
}
}
v46 = v33[v41]; /*0x1016c888*/
v47 = v41 + 1; /*0x1016c88c*/
if ( v46 > 0x7F ) /*0x1016c890*/
return -3; /*0x1016c890*/
v48 = 0; /*0x1016c896*/
byte_107839A0 = v46; /*0x1016c89a*/
if ( (_BYTE)v46 != 0 ) /*0x1016c89f*/
{
while ( 1 ) /*0x1016c8b0*/
{
v49 = v33[v47++]; /*0x1016c8b0*/
if ( v49 > 0x7F ) /*0x1016c8b8*/
return -3; /*0x1016c8b8*/
dword_107839A4[v48++] = (258 * v49 * v21) >> 15; /*0x1016c8ca*/
if ( v48 >= (unsigned __int8)byte_107839A0 ) /*0x1016c8db*/
{
v18 = (_DWORD *)dword_10783CF8; /*0x1016c8dd*/
break; /*0x1016c8dd*/
}
v21 = dword_10783BAC; /*0x1016c8a3*/
}
}
if ( v52 + v57 != v47 ) /*0x1016c8ef*/
return -3; /*0x1016ca2f*/
word_10783CFC = ((*(_BYTE *)(dword_10783BB4 + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_10783BB4 + *v18 + 1) & 0x7F); /*0x1016c919*/
word_10783CFE = (*(_BYTE *)(*v18 + dword_10783BB4 + 2 + 1) & 0x7F) /*0x1016c93d*/
+ ((*(_BYTE *)(*v18 + dword_10783BB4 + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_10783BB4 + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_10783BB4 + 4) & 0x7F) << 7); /*0x1016c960*/
word_10783D00 = v50; /*0x1016c962*/
word_10783D02 = (*(_BYTE *)(*v18 + dword_10783BB4 + 6 + 1) & 0x7F) /*0x1016c985*/
+ ((*(_BYTE *)(*v18 + dword_10783BB4 + 6) & 0x7F) << 7);
word_10783D04 = (*(_BYTE *)(*v18 + dword_10783BB4 + 8 + 1) & 0x7F) /*0x1016c9a6*/
+ ((*(_BYTE *)(*v18 + dword_10783BB4 + 8) & 0x7F) << 7);
dword_10783D08 = *v18 + dword_10783BB4 + 8 + 2; /*0x1016c9b3*/
dword_1078316C = 0; /*0x1016c9bd*/
dword_10783170 = 0; /*0x1016c9c2*/
byte_10783C50 = 0; /*0x1016c9c7*/
byte_10783C51 = 0; /*0x1016c9cc*/
byte_10783C52 = 0; /*0x1016c9d1*/
word_10783E14 = 0; /*0x1016c9d6*/
byte_10783E17 = 1; /*0x1016c9dc*/
byte_10783E16 = 0; /*0x1016c9e3*/
if ( word_10783CFC != 0 || byte_10783C94 == 0 ) /*0x1016c9f0*/
dword_10783174 = 0; /*0x1016c9fd*/
else
dword_10783174 = v50; /*0x1016c9f5*/
dword_10783164 = 0; /*0x1016ca10*/
byte_10783C94 = dword_10783BC4 != 0; /*0x1016ca15*/
dword_10783160 = 2; /*0x1016ca1b*/
return 0; /*0x1016c389*/
}
