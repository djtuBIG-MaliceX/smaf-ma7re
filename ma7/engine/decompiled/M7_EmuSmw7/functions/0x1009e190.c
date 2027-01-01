// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009E190
// address: 0x1009e190
// end: 0x1009e869
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009E190(unsigned __int8 *a1)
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

v52 = 0; /*0x1009e1a7*/
v53 = 1; /*0x1009e1ab*/
if ( dword_10772BB0 != 1 || dword_10773748 == 0 ) /*0x1009e1b7*/
return -1; /*0x1009e1c1*/
if ( a1 == nullptr ) /*0x1009e1c4*/
return -2; /*0x1009e1d0*/
dword_10773604 = 0; /*0x1009e1d1*/
dword_1077360C = 0; /*0x1009e1d7*/
dword_10773614 = 0; /*0x1009e1dd*/
v2 = *a1; /*0x1009e1e3*/
if ( v2 < 0x80 ) /*0x1009e1eb*/
{
v4 = 100 * (v2 - 12); /*0x1009e215*/
byte_107735F8 = 1; /*0x1009e218*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x1009e1f0*/
if ( v3 == -60 ) /*0x1009e1f6*/
v4 = -32768; /*0x1009e1f8*/
else
v4 = 100 * v3; /*0x1009e206*/
byte_107735F8 = 0; /*0x1009e1fd*/
}
v51 = v4; /*0x1009e223*/
if ( v4 <= 0x7FFF ) /*0x1009e227*/
{
if ( v4 < -32768 ) /*0x1009e235*/
LOWORD(v4) = 0x8000; /*0x1009e237*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x1009e229*/
}
word_10772BD8 = v4; /*0x1009e23c*/
v5 = a1[1]; /*0x1009e242*/
if ( v5 > 0x7F ) /*0x1009e249*/
return -3; /*0x1009e255*/
byte_10772BDA = byte_103E96B0[v5]; /*0x1009e26b*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10772BD0); /*0x1009e270*/
if ( v6 < 0 ) /*0x1009e27a*/
return -3; /*0x1009e27a*/
v7 = v6 + 2; /*0x1009e280*/
byte_107735F9 = dword_10772BD0 != 0; /*0x1009e295*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x1009e29b*/
if ( v8 < 0 ) /*0x1009e2a5*/
return -3; /*0x1009e2a5*/
v9 = v52; /*0x1009e2ab*/
v10 = v8 + v7; /*0x1009e2af*/
v57 = v10; /*0x1009e2b4*/
if ( v52 >= 4 ) /*0x1009e2b8*/
v9 = 4; /*0x1009e2ba*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_10772BD4); /*0x1009e2c7*/
if ( v11 < 0 ) /*0x1009e2d1*/
return -3; /*0x1009e2d1*/
v12 = v11 + v10; /*0x1009e2dd*/
if ( dword_10772BD0 < (unsigned int)dword_10772BD4 ) /*0x1009e2e6*/
{
if ( byte_107735F9 != 0 ) /*0x1009e2f8*/
return -3; /*0x1009e2f8*/
dword_107735FC = 8; /*0x1009e2fe*/
}
else
{
dword_107735FC = dword_10772BD0 - dword_10772BD4; /*0x1009e2ea*/
}
v13 = a1[v12]; /*0x1009e308*/
v14 = v12 + 1; /*0x1009e30c*/
v54 = v13; /*0x1009e30f*/
if ( v13 == 0 ) /*0x1009e313*/
return -3; /*0x1009e313*/
if ( v13 > 0x7F ) /*0x1009e31c*/
return -3; /*0x1009e31c*/
v15 = 0; /*0x1009e322*/
byte_1077361C[0] = v13; /*0x1009e326*/
do /*0x1009e33c*/
{
byte_1077361D[v15] = a1[v14 + v15]; /*0x1009e333*/
++v15; /*0x1009e339*/
}
while ( v15 < v13 ); /*0x1009e33c*/
v16 = v13 + v14; /*0x1009e343*/
byte_10773600 = 0; /*0x1009e34b*/
v17 = sub_1009E0A0(a1: byte_1077361D, a2: v13, a3: (unsigned int *)&v51); /*0x1009e352*/
v55 = v17; /*0x1009e35c*/
if ( v17 < 0 ) /*0x1009e360*/
return -3; /*0x1009e360*/
v18 = (_DWORD *)dword_10773748; /*0x1009e366*/
v19 = v51; /*0x1009e37b*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_10773748 + v17 + 13) & 0x7F) /*0x1009e3a9*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10773748 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_107735FC; /*0x1009e3ab*/
++byte_10773600; /*0x1009e3b3*/
dword_10773604 = v20; /*0x1009e3b9*/
dword_10773608 = dword_107735FC; /*0x1009e3be*/
v22 = *(_BYTE *)(*(_DWORD *)dword_10773748 + v20 + 1); /*0x1009e3c6*/
v56 = *(_DWORD *)dword_10773748; /*0x1009e3ca*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x1009e3e2*/
{
v23 = sub_1009E0A0(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x1009e3f8*/
if ( v23 < 0 ) /*0x1009e402*/
return -3; /*0x1009e402*/
v18 = (_DWORD *)dword_10773748; /*0x1009e408*/
v19 = 1; /*0x1009e447*/
v21 = dword_107735FC; /*0x1009e449*/
dword_10773604 = (*(_BYTE *)(*(_DWORD *)dword_10773748 + v23 + 13) & 0x7F) /*0x1009e44f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10773748 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x1009e455*/
if ( v54 > v19 ) /*0x1009e45b*/
{
if ( v19 != 0 ) /*0x1009e463*/
{
v25 = &byte_1077361C[v19]; /*0x1009e471*/
if ( byte_1077361C[v19] == 50 ) /*0x1009e477*/
{
*v25 = 69; /*0x1009e479*/
v53 = 0; /*0x1009e47c*/
}
v26 = sub_1009E0A0(a1: &byte_1077361C[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x1009e491*/
if ( v26 < 0 ) /*0x1009e49b*/
return -3; /*0x1009e49b*/
if ( v53 == 0 ) /*0x1009e4a7*/
*v25 = 50; /*0x1009e4a9*/
v18 = (_DWORD *)dword_10773748; /*0x1009e4b1*/
if ( v51 <= 1 ) /*0x1009e4b7*/
{
v21 = dword_107735FC; /*0x1009e522*/
}
else
{
dword_10773608 = (unsigned int)dword_10773608 >> 1; /*0x1009e4c1*/
v24 = v54; /*0x1009e4f4*/
dword_1077360C = (*(_BYTE *)(*(_DWORD *)dword_10773748 + v26 + 13) & 0x7F) /*0x1009e4fd*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10773748 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10773748 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_107735FC; /*0x1009e503*/
dword_10773610 = dword_107735FC - dword_10773608; /*0x1009e511*/
++byte_10773600; /*0x1009e516*/
v19 = v19 + v51 - 1; /*0x1009e51c*/
}
}
if ( v24 > v19 ) /*0x1009e52a*/
{
v27 = sub_1009E0A0(a1: &byte_1077361D[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x1009e53a*/
if ( v27 < 0 ) /*0x1009e544*/
return -3; /*0x1009e544*/
v18 = (_DWORD *)dword_10773748; /*0x1009e54a*/
v28 = (_BYTE *)(*(_DWORD *)dword_10773748 + v27); /*0x1009e552*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x1009e567*/
v30 = v28[12]; /*0x1009e56b*/
v31 = v28[13] & 0x7F; /*0x1009e575*/
dword_10773618 = 0; /*0x1009e578*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x1009e585*/
v21 = dword_107735FC; /*0x1009e587*/
dword_10773614 = v31 + (v32 << 7); /*0x1009e599*/
++byte_10773600; /*0x1009e59f*/
}
}
v33 = a1; /*0x1009e5a4*/
v34 = a1[v16]; /*0x1009e5a8*/
v35 = v16 + 1; /*0x1009e5ac*/
if ( v34 > 0x7F ) /*0x1009e5b0*/
return -3; /*0x1009e5b0*/
dword_10772FE8[0] = 0; /*0x1009e5ba*/
word_10772FEC[0] = 0x2000; /*0x1009e5c4*/
byte_10772FE4 = v34 + 1; /*0x1009e5cd*/
v36 = 1; /*0x1009e5d2*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x1009e5b8*/
{
while ( 1 ) /*0x1009e5e0*/
{
v37 = v33[v35]; /*0x1009e5e0*/
v38 = v35 + 1; /*0x1009e5e4*/
if ( v37 > 0x7F ) /*0x1009e5e8*/
return -3; /*0x1009e60b*/
dword_10772FE8[2 * v36] = (258 * v37 * v21) >> 15; /*0x1009e5fd*/
v39 = sub_1016EC30(); /*0x1009e604*/
if ( v39 < 0 ) /*0x1009e60b*/
return -3; /*0x1009e60b*/
word_10772FEC[4 * v36] = v39; /*0x1009e611*/
v35 = v38 + 2; /*0x1009e620*/
++v36; /*0x1009e623*/
v21 = dword_107735FC; /*0x1009e626*/
if ( v36 >= (unsigned __int8)byte_10772FE4 ) /*0x1009e62c*/
{
v18 = (_DWORD *)dword_10773748; /*0x1009e62e*/
break; /*0x1009e62e*/
}
}
}
v40 = v33[v35]; /*0x1009e634*/
v41 = v35 + 1; /*0x1009e638*/
if ( v40 > 0x7F ) /*0x1009e63c*/
return -3; /*0x1009e63c*/
*(int *)((char *)dword_10772BDB + 1) = 0; /*0x1009e648*/
word_10772BE0[0] = 0; /*0x1009e64e*/
dword_10772BDB[0] = (unsigned __int8)(v40 + 1); /*0x1009e655*/
v42 = 1; /*0x1009e65a*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_10772BDB[0]) != 1 ) /*0x1009e646*/
{
while ( 1 ) /*0x1009e661*/
{
v43 = v33[v41]; /*0x1009e661*/
v44 = v41 + 1; /*0x1009e665*/
if ( v43 > 0x7F ) /*0x1009e669*/
return -3; /*0x1009e68a*/
*(int *)((char *)&dword_10772BDB[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x1009e67b*/
v45 = v33[v44]; /*0x1009e682*/
v41 = v44 + 1; /*0x1009e686*/
if ( v45 > 0x7F ) /*0x1009e68a*/
return -3; /*0x1009e68a*/
word_10772BE0[4 * v42++] = word_103E9730[v45]; /*0x1009e698*/
v21 = dword_107735FC; /*0x1009e6aa*/
if ( v42 >= LOBYTE(dword_10772BDB[0]) ) /*0x1009e6b0*/
{
v18 = (_DWORD *)dword_10773748; /*0x1009e6b2*/
break; /*0x1009e6b2*/
}
}
}
v46 = v33[v41]; /*0x1009e6b8*/
v47 = v41 + 1; /*0x1009e6bc*/
if ( v46 > 0x7F ) /*0x1009e6c0*/
return -3; /*0x1009e6c0*/
v48 = 0; /*0x1009e6c6*/
byte_107733F0 = v46; /*0x1009e6ca*/
if ( (_BYTE)v46 != 0 ) /*0x1009e6cf*/
{
while ( 1 ) /*0x1009e6e0*/
{
v49 = v33[v47++]; /*0x1009e6e0*/
if ( v49 > 0x7F ) /*0x1009e6e8*/
return -3; /*0x1009e6e8*/
dword_107733F4[v48++] = (258 * v49 * v21) >> 15; /*0x1009e6fa*/
if ( v48 >= (unsigned __int8)byte_107733F0 ) /*0x1009e70b*/
{
v18 = (_DWORD *)dword_10773748; /*0x1009e70d*/
break; /*0x1009e70d*/
}
v21 = dword_107735FC; /*0x1009e6d3*/
}
}
if ( v52 + v57 != v47 ) /*0x1009e71f*/
return -3; /*0x1009e85f*/
word_1077374C = ((*(_BYTE *)(dword_10773604 + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_10773604 + *v18 + 1) & 0x7F); /*0x1009e749*/
word_1077374E = (*(_BYTE *)(*v18 + dword_10773604 + 2 + 1) & 0x7F) /*0x1009e76d*/
+ ((*(_BYTE *)(*v18 + dword_10773604 + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_10773604 + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_10773604 + 4) & 0x7F) << 7); /*0x1009e790*/
word_10773750 = v50; /*0x1009e792*/
word_10773752 = (*(_BYTE *)(*v18 + dword_10773604 + 6 + 1) & 0x7F) /*0x1009e7b5*/
+ ((*(_BYTE *)(*v18 + dword_10773604 + 6) & 0x7F) << 7);
word_10773754 = (*(_BYTE *)(*v18 + dword_10773604 + 8 + 1) & 0x7F) /*0x1009e7d6*/
+ ((*(_BYTE *)(*v18 + dword_10773604 + 8) & 0x7F) << 7);
dword_10773758 = *v18 + dword_10773604 + 8 + 2; /*0x1009e7e3*/
dword_10772BBC = 0; /*0x1009e7ed*/
dword_10772BC0 = 0; /*0x1009e7f2*/
byte_107736A0 = 0; /*0x1009e7f7*/
byte_107736A1 = 0; /*0x1009e7fc*/
byte_107736A2 = 0; /*0x1009e801*/
word_10773864 = 0; /*0x1009e806*/
byte_10773867 = 1; /*0x1009e80c*/
byte_10773866 = 0; /*0x1009e813*/
if ( word_1077374C != 0 || byte_107736E4 == 0 ) /*0x1009e820*/
dword_10772BC4 = 0; /*0x1009e82d*/
else
dword_10772BC4 = v50; /*0x1009e825*/
dword_10772BB4 = 0; /*0x1009e840*/
byte_107736E4 = dword_10773614 != 0; /*0x1009e845*/
dword_10772BB0 = 2; /*0x1009e84b*/
return 0; /*0x1009e1b9*/
}
