// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10244B90
// address: 0x10244b90
// end: 0x1024509e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10244B90@<eax>(unsigned __int8 *a1@<eax>)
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

v41 = 0; /*0x10244b9d*/
if ( dword_107943C0 != 1 || dword_10794F04 == 0 ) /*0x10244bae*/
return -1; /*0x10244bb7*/
if ( a1 == nullptr ) /*0x10244bba*/
return -2; /*0x10244bc5*/
v3 = *a1; /*0x10244bc6*/
if ( v3 < 0x80 ) /*0x10244bce*/
{
v5 = 100 * (v3 - 12); /*0x10244bf8*/
byte_10794E08 = 1; /*0x10244bfb*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x10244bd3*/
if ( v4 == -60 ) /*0x10244bd9*/
v5 = -32768; /*0x10244bdb*/
else
v5 = 100 * v4; /*0x10244be9*/
byte_10794E08 = 0; /*0x10244be0*/
}
v39 = v5; /*0x10244c07*/
if ( v5 <= 0x7FFF ) /*0x10244c0b*/
{
if ( v5 < -32768 ) /*0x10244c19*/
LOWORD(v5) = 0x8000; /*0x10244c1b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x10244c0d*/
}
word_107943E8 = v5; /*0x10244c20*/
v6 = a1[1]; /*0x10244c26*/
if ( v6 > 0x7F ) /*0x10244c2d*/
return -3; /*0x10244c38*/
byte_107943EA = byte_107308D8[v6]; /*0x10244c4e*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_107943E0); /*0x10244c53*/
if ( v7 < 0 ) /*0x10244c5d*/
return -3; /*0x10244c6a*/
v8 = v7 + 2; /*0x10244c6c*/
byte_10794E09 = dword_107943E0 != 0; /*0x10244c86*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x10244c8c*/
if ( v9 >= 0 ) /*0x10244c96*/
{
v10 = v41; /*0x10244c9c*/
v11 = v9 + v8; /*0x10244ca0*/
v42 = v11; /*0x10244ca5*/
if ( v41 >= 4 ) /*0x10244ca9*/
v10 = 4; /*0x10244cab*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_107943E4); /*0x10244cb8*/
if ( v12 >= 0 ) /*0x10244cc2*/
{
v13 = v12 + v11; /*0x10244cca*/
if ( dword_107943E0 >= (unsigned int)dword_107943E4 ) /*0x10244cd3*/
{
dword_10794E0C = dword_107943E0 - dword_107943E4; /*0x10244cd7*/
LABEL_27:
v14 = a1[v13]; /*0x10244ce7*/
v15 = v13 + 1; /*0x10244ceb*/
v40 = v14; /*0x10244cee*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x10244cf7*/
{
v16 = 0; /*0x10244cf9*/
byte_10794E1C = v14; /*0x10244cfd*/
do /*0x10244d1c*/
{
byte_10794E1D[v16] = a1[v15 + v16]; /*0x10244d13*/
++v16; /*0x10244d19*/
}
while ( v16 < v14 ); /*0x10244d1c*/
v17 = 0; /*0x10244d1e*/
byte_10794E10 = 0; /*0x10244d22*/
while ( 1 ) /*0x10244d4b*/
{
v18 = sub_10244AA0(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x10244d4b*/
if ( v18 < 0 || (unsigned __int8)byte_10794E10 >= 2u ) /*0x10244d5e*/
break; /*0x10244d5e*/
v19 = (_BYTE *)(*(_DWORD *)dword_10794F04 + v18); /*0x10244d68*/
dword_10794E14[(unsigned __int8)byte_10794E10] = (((v19[12] & 0x7F) /*0x10244d9f*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_10794E10 + 1; /*0x10244db0*/
v15 += v39; /*0x10244db2*/
v17 += v39; /*0x10244db4*/
if ( (unsigned __int8)++byte_10794E10 >= 2u ) /*0x10244dbf*/
{
v15 += v40 - v17; /*0x10244dd3*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x10244de0*/
return -3; /*0x10244de0*/
if ( byte_10794E09 != 0 ) /*0x10244ded*/
{
v21 = dword_10794E0C; /*0x10244dfb*/
}
else
{
v21 = 8; /*0x10244def*/
dword_10794E0C = 8; /*0x10244df4*/
}
v22 = a1[v15]; /*0x10244e00*/
v23 = v15 + 1; /*0x10244e04*/
if ( v22 > 0x7F ) /*0x10244e08*/
return -3; /*0x10244e08*/
dword_107947F8[0] = 0; /*0x10244e15*/
word_107947FC[0] = 0x2000; /*0x10244e1b*/
byte_107947F4 = v22 + 1; /*0x10244e24*/
v24 = 1; /*0x10244e2a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x10244e12*/
{
do /*0x10244e31*/
{
v25 = a1[v23]; /*0x10244e31*/
v26 = v23 + 1; /*0x10244e35*/
if ( v25 > 0x7F ) /*0x10244e39*/
return -3; /*0x10244e5c*/
dword_107947F8[2 * v24] = (258 * v25 * v21) >> 15; /*0x10244e4b*/
v27 = sub_1016EC30(a1: &a1[v26]); /*0x10244e55*/
if ( v27 < 0 ) /*0x10244e5c*/
return -3; /*0x10244e5c*/
word_107947FC[4 * v24] = v27; /*0x10244e62*/
v21 = dword_10794E0C; /*0x10244e71*/
v23 = v26 + 2; /*0x10244e76*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_107947F4 ); /*0x10244e31*/
}
v28 = a1[v23]; /*0x10244e7e*/
v29 = v23 + 1; /*0x10244e82*/
if ( v28 > 0x7F ) /*0x10244e86*/
return -3; /*0x10244e86*/
*(int *)((char *)dword_107943EB + 1) = 0; /*0x10244e91*/
word_107943F0[0] = 0; /*0x10244e97*/
dword_107943EB[0] = (unsigned __int8)(v28 + 1); /*0x10244e9e*/
v30 = 1; /*0x10244ea4*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_107943EB[0]) != 1 ) /*0x10244e8e*/
{
do /*0x10244eb0*/
{
v31 = a1[v29]; /*0x10244eb0*/
v32 = v29 + 1; /*0x10244eb4*/
if ( v31 > 0x7F ) /*0x10244eb8*/
return -3; /*0x10244ed9*/
*(int *)((char *)&dword_107943EB[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x10244eca*/
v33 = a1[v32]; /*0x10244ed1*/
v29 = v32 + 1; /*0x10244ed5*/
if ( v33 > 0x7F ) /*0x10244ed9*/
return -3; /*0x10244ed9*/
word_107943F0[4 * v30] = word_10730958[v33]; /*0x10244ee7*/
v21 = dword_10794E0C; /*0x10244ef6*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_107943EB[0]) ); /*0x10244eb0*/
}
v34 = a1[v29]; /*0x10244f00*/
v35 = v29 + 1; /*0x10244f04*/
if ( v34 > 0x7F ) /*0x10244f08*/
return -3; /*0x10244f08*/
v36 = 0; /*0x10244f0e*/
byte_10794C00 = v34; /*0x10244f12*/
if ( (_BYTE)v34 != 0 ) /*0x10244f18*/
{
while ( 1 ) /*0x10244f21*/
{
v37 = a1[v35++]; /*0x10244f21*/
if ( v37 > 0x7F ) /*0x10244f29*/
return -3; /*0x10244f29*/
dword_10794C04[v36++] = (258 * v37 * v21) >> 15; /*0x10244f3b*/
if ( v36 >= (unsigned __int8)byte_10794C00 ) /*0x10244f4c*/
break; /*0x10244f4c*/
v21 = dword_10794E0C; /*0x10244f1c*/
}
}
if ( v41 + v42 != v35 ) /*0x10244f5a*/
return -3; /*0x10244f5a*/
word_10794F08 = (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 1) & 0x7F) /*0x10244f8a*/
+ ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0]) & 0x7F) << 7);
word_10794F0A = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 2) & 0x7F) << 7) /*0x10244faf*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 4) & 0x7F) << 7) /*0x10244fd1*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 4 + 1) & 0x7F);
word_10794F0C = v38; /*0x10244fd3*/
word_10794F0E = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 6) & 0x7F) << 7) /*0x10244ff5*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 6 + 1) & 0x7F);
word_10794F10 = ((*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8) & 0x7F) << 7) /*0x10245016*/
+ (*(_BYTE *)(*(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8 + 1) & 0x7F);
dword_10794F14 = *(_DWORD *)dword_10794F04 + dword_10794E14[0] + 8 + 2; /*0x10245023*/
dword_107943CC = 0; /*0x1024502d*/
dword_107943D0 = 0; /*0x10245032*/
if ( word_10794F08 != 0 || byte_10794EA2 == 0 ) /*0x10245041*/
dword_107943D4 = 0; /*0x1024504e*/
else
dword_107943D4 = v38; /*0x10245046*/
word_10795020 = 0; /*0x10245053*/
dword_107943C4 = 0; /*0x10245059*/
byte_10795023 = 1; /*0x1024506b*/
byte_10795022 = 0; /*0x10245072*/
byte_10794EA0 = 0; /*0x10245079*/
byte_10794EA1 = 0; /*0x10245080*/
dword_107943C0 = 2; /*0x10245087*/
byte_10794EA2 = byte_10794E10 != 1; /*0x10245091*/
return 0; /*0x10245097*/
}
if ( v17 >= v40 ) /*0x10244dc5*/
goto LABEL_40; /*0x10244dc5*/
v14 = v40; /*0x10244d38*/
}
}
return -3; /*0x10244d5e*/
}
if ( byte_10794E09 == 0 ) /*0x10244ce5*/
goto LABEL_27; /*0x10244ce5*/
}
}
return -3; /*0x10244bb3*/
}
