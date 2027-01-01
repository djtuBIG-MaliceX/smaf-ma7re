// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A0C90
// address: 0x100a0c90
// end: 0x100a119e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A0C90@<eax>(unsigned __int8 *a1@<eax>)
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

v41 = 0; /*0x100a0c9d*/
if ( dword_10773868 != 1 || dword_107743AC == 0 ) /*0x100a0cae*/
return -1; /*0x100a0cb7*/
if ( a1 == nullptr ) /*0x100a0cba*/
return -2; /*0x100a0cc5*/
v3 = *a1; /*0x100a0cc6*/
if ( v3 < 0x80 ) /*0x100a0cce*/
{
v5 = 100 * (v3 - 12); /*0x100a0cf8*/
byte_107742B0 = 1; /*0x100a0cfb*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x100a0cd3*/
if ( v4 == -60 ) /*0x100a0cd9*/
v5 = -32768; /*0x100a0cdb*/
else
v5 = 100 * v4; /*0x100a0ce9*/
byte_107742B0 = 0; /*0x100a0ce0*/
}
v39 = v5; /*0x100a0d07*/
if ( v5 <= 0x7FFF ) /*0x100a0d0b*/
{
if ( v5 < -32768 ) /*0x100a0d19*/
LOWORD(v5) = 0x8000; /*0x100a0d1b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x100a0d0d*/
}
word_10773890 = v5; /*0x100a0d20*/
v6 = a1[1]; /*0x100a0d26*/
if ( v6 > 0x7F ) /*0x100a0d2d*/
return -3; /*0x100a0d38*/
byte_10773892 = byte_103FC548[v6]; /*0x100a0d4e*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10773888); /*0x100a0d53*/
if ( v7 < 0 ) /*0x100a0d5d*/
return -3; /*0x100a0d6a*/
v8 = v7 + 2; /*0x100a0d6c*/
byte_107742B1 = dword_10773888 != 0; /*0x100a0d86*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x100a0d8c*/
if ( v9 >= 0 ) /*0x100a0d96*/
{
v10 = v41; /*0x100a0d9c*/
v11 = v9 + v8; /*0x100a0da0*/
v42 = v11; /*0x100a0da5*/
if ( v41 >= 4 ) /*0x100a0da9*/
v10 = 4; /*0x100a0dab*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_1077388C); /*0x100a0db8*/
if ( v12 >= 0 ) /*0x100a0dc2*/
{
v13 = v12 + v11; /*0x100a0dca*/
if ( dword_10773888 >= (unsigned int)dword_1077388C ) /*0x100a0dd3*/
{
dword_107742B4 = dword_10773888 - dword_1077388C; /*0x100a0dd7*/
LABEL_27:
v14 = a1[v13]; /*0x100a0de7*/
v15 = v13 + 1; /*0x100a0deb*/
v40 = v14; /*0x100a0dee*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x100a0df7*/
{
v16 = 0; /*0x100a0df9*/
byte_107742C4 = v14; /*0x100a0dfd*/
do /*0x100a0e1c*/
{
byte_107742C5[v16] = a1[v15 + v16]; /*0x100a0e13*/
++v16; /*0x100a0e19*/
}
while ( v16 < v14 ); /*0x100a0e1c*/
v17 = 0; /*0x100a0e1e*/
byte_107742B8 = 0; /*0x100a0e22*/
while ( 1 ) /*0x100a0e4b*/
{
v18 = sub_100A0BA0(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x100a0e4b*/
if ( v18 < 0 || (unsigned __int8)byte_107742B8 >= 2u ) /*0x100a0e5e*/
break; /*0x100a0e5e*/
v19 = (_BYTE *)(*(_DWORD *)dword_107743AC + v18); /*0x100a0e68*/
dword_107742BC[(unsigned __int8)byte_107742B8] = (((v19[12] & 0x7F) /*0x100a0e9f*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_107742B8 + 1; /*0x100a0eb0*/
v15 += v39; /*0x100a0eb2*/
v17 += v39; /*0x100a0eb4*/
if ( (unsigned __int8)++byte_107742B8 >= 2u ) /*0x100a0ebf*/
{
v15 += v40 - v17; /*0x100a0ed3*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x100a0ee0*/
return -3; /*0x100a0ee0*/
if ( byte_107742B1 != 0 ) /*0x100a0eed*/
{
v21 = dword_107742B4; /*0x100a0efb*/
}
else
{
v21 = 8; /*0x100a0eef*/
dword_107742B4 = 8; /*0x100a0ef4*/
}
v22 = a1[v15]; /*0x100a0f00*/
v23 = v15 + 1; /*0x100a0f04*/
if ( v22 > 0x7F ) /*0x100a0f08*/
return -3; /*0x100a0f08*/
dword_10773CA0[0] = 0; /*0x100a0f15*/
word_10773CA4[0] = 0x2000; /*0x100a0f1b*/
byte_10773C9C = v22 + 1; /*0x100a0f24*/
v24 = 1; /*0x100a0f2a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x100a0f12*/
{
do /*0x100a0f31*/
{
v25 = a1[v23]; /*0x100a0f31*/
v26 = v23 + 1; /*0x100a0f35*/
if ( v25 > 0x7F ) /*0x100a0f39*/
return -3; /*0x100a0f5c*/
dword_10773CA0[2 * v24] = (258 * v25 * v21) >> 15; /*0x100a0f4b*/
v27 = sub_1016EC30(); /*0x100a0f55*/
if ( v27 < 0 ) /*0x100a0f5c*/
return -3; /*0x100a0f5c*/
word_10773CA4[4 * v24] = v27; /*0x100a0f62*/
v21 = dword_107742B4; /*0x100a0f71*/
v23 = v26 + 2; /*0x100a0f76*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_10773C9C ); /*0x100a0f31*/
}
v28 = a1[v23]; /*0x100a0f7e*/
v29 = v23 + 1; /*0x100a0f82*/
if ( v28 > 0x7F ) /*0x100a0f86*/
return -3; /*0x100a0f86*/
*(int *)((char *)dword_10773893 + 1) = 0; /*0x100a0f91*/
word_10773898[0] = 0; /*0x100a0f97*/
dword_10773893[0] = (unsigned __int8)(v28 + 1); /*0x100a0f9e*/
v30 = 1; /*0x100a0fa4*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_10773893[0]) != 1 ) /*0x100a0f8e*/
{
do /*0x100a0fb0*/
{
v31 = a1[v29]; /*0x100a0fb0*/
v32 = v29 + 1; /*0x100a0fb4*/
if ( v31 > 0x7F ) /*0x100a0fb8*/
return -3; /*0x100a0fd9*/
*(int *)((char *)&dword_10773893[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x100a0fca*/
v33 = a1[v32]; /*0x100a0fd1*/
v29 = v32 + 1; /*0x100a0fd5*/
if ( v33 > 0x7F ) /*0x100a0fd9*/
return -3; /*0x100a0fd9*/
word_10773898[4 * v30] = word_103FC5C8[v33]; /*0x100a0fe7*/
v21 = dword_107742B4; /*0x100a0ff6*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_10773893[0]) ); /*0x100a0fb0*/
}
v34 = a1[v29]; /*0x100a1000*/
v35 = v29 + 1; /*0x100a1004*/
if ( v34 > 0x7F ) /*0x100a1008*/
return -3; /*0x100a1008*/
v36 = 0; /*0x100a100e*/
byte_107740A8 = v34; /*0x100a1012*/
if ( (_BYTE)v34 != 0 ) /*0x100a1018*/
{
while ( 1 ) /*0x100a1021*/
{
v37 = a1[v35++]; /*0x100a1021*/
if ( v37 > 0x7F ) /*0x100a1029*/
return -3; /*0x100a1029*/
dword_107740AC[v36++] = (258 * v37 * v21) >> 15; /*0x100a103b*/
if ( v36 >= (unsigned __int8)byte_107740A8 ) /*0x100a104c*/
break; /*0x100a104c*/
v21 = dword_107742B4; /*0x100a101c*/
}
}
if ( v41 + v42 != v35 ) /*0x100a105a*/
return -3; /*0x100a105a*/
word_107743B0 = (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 1) & 0x7F) /*0x100a108a*/
+ ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0]) & 0x7F) << 7);
word_107743B2 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 2) & 0x7F) << 7) /*0x100a10af*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 4) & 0x7F) << 7) /*0x100a10d1*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 4 + 1) & 0x7F);
word_107743B4 = v38; /*0x100a10d3*/
word_107743B6 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 6) & 0x7F) << 7) /*0x100a10f5*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 6 + 1) & 0x7F);
word_107743B8 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 8) & 0x7F) << 7) /*0x100a1116*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742BC[0] + 8 + 1) & 0x7F);
dword_107743BC = *(_DWORD *)dword_107743AC + dword_107742BC[0] + 8 + 2; /*0x100a1123*/
dword_10773874 = 0; /*0x100a112d*/
dword_10773878 = 0; /*0x100a1132*/
if ( word_107743B0 != 0 || byte_1077434A == 0 ) /*0x100a1141*/
dword_1077387C = 0; /*0x100a114e*/
else
dword_1077387C = v38; /*0x100a1146*/
word_107744C8 = 0; /*0x100a1153*/
dword_1077386C = 0; /*0x100a1159*/
byte_107744CB = 1; /*0x100a116b*/
byte_107744CA = 0; /*0x100a1172*/
byte_10774348 = 0; /*0x100a1179*/
byte_10774349 = 0; /*0x100a1180*/
dword_10773868 = 2; /*0x100a1187*/
byte_1077434A = byte_107742B8 != 1; /*0x100a1191*/
return 0; /*0x100a1197*/
}
if ( v17 >= v40 ) /*0x100a0ec5*/
goto LABEL_40; /*0x100a0ec5*/
v14 = v40; /*0x100a0e38*/
}
}
return -3; /*0x100a0e5e*/
}
if ( byte_107742B1 == 0 ) /*0x100a0de5*/
goto LABEL_27; /*0x100a0de5*/
}
}
return -3; /*0x100a0cb3*/
}
