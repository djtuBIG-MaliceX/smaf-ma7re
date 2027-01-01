// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E500
// address: 0x1002e500
// end: 0x1002ea0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002E500@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v3; // eax
int v4; // eax
int v5; // eax
unsigned int v6; // eax
signed int v7; // eax
int v8; // ebp
signed int v9; // eax
unsigned int v10; // edi
int v11; // ebp
signed int v12; // eax
int v13; // ebp
unsigned int v14; // eax
int v15; // ebp
unsigned int v16; // esi
unsigned int v17; // esi
int v18; // eax
_BYTE *v19; // eax
unsigned __int8 v20; // cl
int v21; // eax
unsigned int v22; // ecx
int v23; // ebp
int v24; // esi
unsigned int v25; // ecx
int v26; // ebp
int v27; // eax
unsigned int v28; // ecx
int v29; // ebp
int v30; // esi
unsigned int v31; // ecx
int v32; // ebp
unsigned int v33; // eax
unsigned int v34; // ecx
int v35; // ebp
unsigned int v36; // esi
unsigned int v37; // ecx
unsigned __int16 v38; // cx
int v39; // [esp+4h] [ebp-10h] BYREF
unsigned int v40; // [esp+8h] [ebp-Ch]
unsigned int v41; // [esp+Ch] [ebp-8h] BYREF
int v42; // [esp+10h] [ebp-4h]

v41 = 0; /*0x1002e50d*/
if ( dword_1076B590 != 1 || dword_1076C0D4 == 0 ) /*0x1002e51e*/
return -1; /*0x1002e527*/
if ( a1 == nullptr ) /*0x1002e52a*/
return -2; /*0x1002e535*/
v3 = *a1; /*0x1002e536*/
if ( v3 < 0x80 ) /*0x1002e53e*/
{
v5 = 100 * (v3 - 12); /*0x1002e568*/
byte_1076BFD8 = 1; /*0x1002e56b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x1002e543*/
if ( v4 == -60 ) /*0x1002e549*/
v5 = -32768; /*0x1002e54b*/
else
v5 = 100 * v4; /*0x1002e559*/
byte_1076BFD8 = 0; /*0x1002e550*/
}
v39 = v5; /*0x1002e577*/
if ( v5 <= 0x7FFF ) /*0x1002e57b*/
{
if ( v5 < -32768 ) /*0x1002e589*/
LOWORD(v5) = 0x8000; /*0x1002e58b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x1002e57d*/
}
word_1076B5B8 = v5; /*0x1002e590*/
v6 = a1[1]; /*0x1002e596*/
if ( v6 > 0x7F ) /*0x1002e59d*/
return -3; /*0x1002e5a8*/
byte_1076B5BA = byte_1032E388[v6]; /*0x1002e5be*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1076B5B0); /*0x1002e5c3*/
if ( v7 < 0 ) /*0x1002e5cd*/
return -3; /*0x1002e5da*/
v8 = v7 + 2; /*0x1002e5dc*/
byte_1076BFD9 = dword_1076B5B0 != 0; /*0x1002e5f6*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x1002e5fc*/
if ( v9 >= 0 ) /*0x1002e606*/
{
v10 = v41; /*0x1002e60c*/
v11 = v9 + v8; /*0x1002e610*/
v42 = v11; /*0x1002e615*/
if ( v41 >= 4 ) /*0x1002e619*/
v10 = 4; /*0x1002e61b*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_1076B5B4); /*0x1002e628*/
if ( v12 >= 0 ) /*0x1002e632*/
{
v13 = v12 + v11; /*0x1002e63a*/
if ( dword_1076B5B0 >= (unsigned int)dword_1076B5B4 ) /*0x1002e643*/
{
dword_1076BFDC = dword_1076B5B0 - dword_1076B5B4; /*0x1002e647*/
LABEL_27:
v14 = a1[v13]; /*0x1002e657*/
v15 = v13 + 1; /*0x1002e65b*/
v40 = v14; /*0x1002e65e*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x1002e667*/
{
v16 = 0; /*0x1002e669*/
byte_1076BFEC = v14; /*0x1002e66d*/
do /*0x1002e68c*/
{
byte_1076BFED[v16] = a1[v15 + v16]; /*0x1002e683*/
++v16; /*0x1002e689*/
}
while ( v16 < v14 ); /*0x1002e68c*/
v17 = 0; /*0x1002e68e*/
byte_1076BFE0 = 0; /*0x1002e692*/
while ( 1 ) /*0x1002e6bb*/
{
v18 = sub_1002E410(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x1002e6bb*/
if ( v18 < 0 || (unsigned __int8)byte_1076BFE0 >= 2u ) /*0x1002e6ce*/
break; /*0x1002e6ce*/
v19 = (_BYTE *)(*(_DWORD *)dword_1076C0D4 + v18); /*0x1002e6d8*/
dword_1076BFE4[(unsigned __int8)byte_1076BFE0] = (((v19[12] & 0x7F) /*0x1002e70f*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_1076BFE0 + 1; /*0x1002e720*/
v15 += v39; /*0x1002e722*/
v17 += v39; /*0x1002e724*/
if ( (unsigned __int8)++byte_1076BFE0 >= 2u ) /*0x1002e72f*/
{
v15 += v40 - v17; /*0x1002e743*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x1002e750*/
return -3; /*0x1002e750*/
if ( byte_1076BFD9 != 0 ) /*0x1002e75d*/
{
v21 = dword_1076BFDC; /*0x1002e76b*/
}
else
{
v21 = 8; /*0x1002e75f*/
dword_1076BFDC = 8; /*0x1002e764*/
}
v22 = a1[v15]; /*0x1002e770*/
v23 = v15 + 1; /*0x1002e774*/
if ( v22 > 0x7F ) /*0x1002e778*/
return -3; /*0x1002e778*/
dword_1076B9C8[0] = 0; /*0x1002e785*/
word_1076B9CC[0] = 0x2000; /*0x1002e78b*/
byte_1076B9C4 = v22 + 1; /*0x1002e794*/
v24 = 1; /*0x1002e79a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x1002e782*/
{
do /*0x1002e7a1*/
{
v25 = a1[v23]; /*0x1002e7a1*/
v26 = v23 + 1; /*0x1002e7a5*/
if ( v25 > 0x7F ) /*0x1002e7a9*/
return -3; /*0x1002e7cc*/
dword_1076B9C8[2 * v24] = (258 * v25 * v21) >> 15; /*0x1002e7bb*/
v27 = sub_1016EC30(); /*0x1002e7c5*/
if ( v27 < 0 ) /*0x1002e7cc*/
return -3; /*0x1002e7cc*/
word_1076B9CC[4 * v24] = v27; /*0x1002e7d2*/
v21 = dword_1076BFDC; /*0x1002e7e1*/
v23 = v26 + 2; /*0x1002e7e6*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_1076B9C4 ); /*0x1002e7a1*/
}
v28 = a1[v23]; /*0x1002e7ee*/
v29 = v23 + 1; /*0x1002e7f2*/
if ( v28 > 0x7F ) /*0x1002e7f6*/
return -3; /*0x1002e7f6*/
*(int *)((char *)dword_1076B5BB + 1) = 0; /*0x1002e801*/
word_1076B5C0[0] = 0; /*0x1002e807*/
dword_1076B5BB[0] = (unsigned __int8)(v28 + 1); /*0x1002e80e*/
v30 = 1; /*0x1002e814*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_1076B5BB[0]) != 1 ) /*0x1002e7fe*/
{
do /*0x1002e820*/
{
v31 = a1[v29]; /*0x1002e820*/
v32 = v29 + 1; /*0x1002e824*/
if ( v31 > 0x7F ) /*0x1002e828*/
return -3; /*0x1002e849*/
*(int *)((char *)&dword_1076B5BB[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x1002e83a*/
v33 = a1[v32]; /*0x1002e841*/
v29 = v32 + 1; /*0x1002e845*/
if ( v33 > 0x7F ) /*0x1002e849*/
return -3; /*0x1002e849*/
word_1076B5C0[4 * v30] = word_1032E408[v33]; /*0x1002e857*/
v21 = dword_1076BFDC; /*0x1002e866*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_1076B5BB[0]) ); /*0x1002e820*/
}
v34 = a1[v29]; /*0x1002e870*/
v35 = v29 + 1; /*0x1002e874*/
if ( v34 > 0x7F ) /*0x1002e878*/
return -3; /*0x1002e878*/
v36 = 0; /*0x1002e87e*/
byte_1076BDD0 = v34; /*0x1002e882*/
if ( (_BYTE)v34 != 0 ) /*0x1002e888*/
{
while ( 1 ) /*0x1002e891*/
{
v37 = a1[v35++]; /*0x1002e891*/
if ( v37 > 0x7F ) /*0x1002e899*/
return -3; /*0x1002e899*/
dword_1076BDD4[v36++] = (258 * v37 * v21) >> 15; /*0x1002e8ab*/
if ( v36 >= (unsigned __int8)byte_1076BDD0 ) /*0x1002e8bc*/
break; /*0x1002e8bc*/
v21 = dword_1076BFDC; /*0x1002e88c*/
}
}
if ( v41 + v42 != v35 ) /*0x1002e8ca*/
return -3; /*0x1002e8ca*/
word_1076C0D8 = (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 1) & 0x7F) /*0x1002e8fa*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0]) & 0x7F) << 7);
word_1076C0DA = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 2) & 0x7F) << 7) /*0x1002e91f*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 4) & 0x7F) << 7) /*0x1002e941*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 4 + 1) & 0x7F);
word_1076C0DC = v38; /*0x1002e943*/
word_1076C0DE = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 6) & 0x7F) << 7) /*0x1002e965*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 6 + 1) & 0x7F);
word_1076C0E0 = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8) & 0x7F) << 7) /*0x1002e986*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8 + 1) & 0x7F);
dword_1076C0E4 = *(_DWORD *)dword_1076C0D4 + dword_1076BFE4[0] + 8 + 2; /*0x1002e993*/
dword_1076B59C = 0; /*0x1002e99d*/
dword_1076B5A0 = 0; /*0x1002e9a2*/
if ( word_1076C0D8 != 0 || byte_1076C072 == 0 ) /*0x1002e9b1*/
dword_1076B5A4 = 0; /*0x1002e9be*/
else
dword_1076B5A4 = v38; /*0x1002e9b6*/
word_1076C1F0 = 0; /*0x1002e9c3*/
dword_1076B594 = 0; /*0x1002e9c9*/
byte_1076C1F3 = 1; /*0x1002e9db*/
byte_1076C1F2 = 0; /*0x1002e9e2*/
byte_1076C070 = 0; /*0x1002e9e9*/
byte_1076C071 = 0; /*0x1002e9f0*/
dword_1076B590 = 2; /*0x1002e9f7*/
byte_1076C072 = byte_1076BFE0 != 1; /*0x1002ea01*/
return 0; /*0x1002ea07*/
}
if ( v17 >= v40 ) /*0x1002e735*/
goto LABEL_40; /*0x1002e735*/
v14 = v40; /*0x1002e6a8*/
}
}
return -3; /*0x1002e6ce*/
}
if ( byte_1076BFD9 == 0 ) /*0x1002e655*/
goto LABEL_27; /*0x1002e655*/
}
}
return -3; /*0x1002e523*/
}
