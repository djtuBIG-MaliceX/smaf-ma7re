// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6880
// address: 0x101d6880
// end: 0x101d6d8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D6880@<eax>(unsigned __int8 *a1@<eax>)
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

v41 = 0; /*0x101d688d*/
if ( dword_1078C0F0 != 1 || dword_1078CC34 == 0 ) /*0x101d689e*/
return -1; /*0x101d68a7*/
if ( a1 == nullptr ) /*0x101d68aa*/
return -2; /*0x101d68b5*/
v3 = *a1; /*0x101d68b6*/
if ( v3 < 0x80 ) /*0x101d68be*/
{
v5 = 100 * (v3 - 12); /*0x101d68e8*/
byte_1078CB38 = 1; /*0x101d68eb*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x101d68c3*/
if ( v4 == -60 ) /*0x101d68c9*/
v5 = -32768; /*0x101d68cb*/
else
v5 = 100 * v4; /*0x101d68d9*/
byte_1078CB38 = 0; /*0x101d68d0*/
}
v39 = v5; /*0x101d68f7*/
if ( v5 <= 0x7FFF ) /*0x101d68fb*/
{
if ( v5 < -32768 ) /*0x101d6909*/
LOWORD(v5) = 0x8000; /*0x101d690b*/
}
else
{
LOWORD(v5) = 0x7FFF; /*0x101d68fd*/
}
word_1078C118 = v5; /*0x101d6910*/
v6 = a1[1]; /*0x101d6916*/
if ( v6 > 0x7F ) /*0x101d691d*/
return -3; /*0x101d6928*/
byte_1078C11A = byte_10662920[v6]; /*0x101d693e*/
v7 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_1078C110); /*0x101d6943*/
if ( v7 < 0 ) /*0x101d694d*/
return -3; /*0x101d695a*/
v8 = v7 + 2; /*0x101d695c*/
byte_1078CB39 = dword_1078C110 != 0; /*0x101d6976*/
v9 = sub_1002B650(a1: 4u, a2: (int)&a1[v7 + 2], a3: &v41); /*0x101d697c*/
if ( v9 >= 0 ) /*0x101d6986*/
{
v10 = v41; /*0x101d698c*/
v11 = v9 + v8; /*0x101d6990*/
v42 = v11; /*0x101d6995*/
if ( v41 >= 4 ) /*0x101d6999*/
v10 = 4; /*0x101d699b*/
v12 = sub_1002B650(a1: v10, a2: (int)&a1[v11], a3: &dword_1078C114); /*0x101d69a8*/
if ( v12 >= 0 ) /*0x101d69b2*/
{
v13 = v12 + v11; /*0x101d69ba*/
if ( dword_1078C110 >= (unsigned int)dword_1078C114 ) /*0x101d69c3*/
{
dword_1078CB3C = dword_1078C110 - dword_1078C114; /*0x101d69c7*/
LABEL_27:
v14 = a1[v13]; /*0x101d69d7*/
v15 = v13 + 1; /*0x101d69db*/
v40 = v14; /*0x101d69de*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x101d69e7*/
{
v16 = 0; /*0x101d69e9*/
byte_1078CB4C = v14; /*0x101d69ed*/
do /*0x101d6a0c*/
{
byte_1078CB4D[v16] = a1[v15 + v16]; /*0x101d6a03*/
++v16; /*0x101d6a09*/
}
while ( v16 < v14 ); /*0x101d6a0c*/
v17 = 0; /*0x101d6a0e*/
byte_1078CB40 = 0; /*0x101d6a12*/
while ( 1 ) /*0x101d6a3b*/
{
v18 = sub_101D6790(a1: &a1[v15], a2: v14 - v17, a3: (unsigned int *)&v39); /*0x101d6a3b*/
if ( v18 < 0 || (unsigned __int8)byte_1078CB40 >= 2u ) /*0x101d6a4e*/
break; /*0x101d6a4e*/
v19 = (_BYTE *)(*(_DWORD *)dword_1078CC34 + v18); /*0x101d6a58*/
dword_1078CB44[(unsigned __int8)byte_1078CB40] = (((v19[12] & 0x7F) /*0x101d6a8f*/
+ (((v19[11] & 0x7F) + ((v19[10] & 0x7F) << 7)) << 7)) << 7)
+ (v19[13] & 0x7F);
v20 = byte_1078CB40 + 1; /*0x101d6aa0*/
v15 += v39; /*0x101d6aa2*/
v17 += v39; /*0x101d6aa4*/
if ( (unsigned __int8)++byte_1078CB40 >= 2u ) /*0x101d6aaf*/
{
v15 += v40 - v17; /*0x101d6ac3*/
LABEL_40:
if ( v20 == 0 || v20 > 2u ) /*0x101d6ad0*/
return -3; /*0x101d6ad0*/
if ( byte_1078CB39 != 0 ) /*0x101d6add*/
{
v21 = dword_1078CB3C; /*0x101d6aeb*/
}
else
{
v21 = 8; /*0x101d6adf*/
dword_1078CB3C = 8; /*0x101d6ae4*/
}
v22 = a1[v15]; /*0x101d6af0*/
v23 = v15 + 1; /*0x101d6af4*/
if ( v22 > 0x7F ) /*0x101d6af8*/
return -3; /*0x101d6af8*/
dword_1078C528[0] = 0; /*0x101d6b05*/
word_1078C52C[0] = 0x2000; /*0x101d6b0b*/
byte_1078C524 = v22 + 1; /*0x101d6b14*/
v24 = 1; /*0x101d6b1a*/
if ( (_BYTE)v22 != 0xFF && (_BYTE)v22 != 0 ) /*0x101d6b02*/
{
do /*0x101d6b21*/
{
v25 = a1[v23]; /*0x101d6b21*/
v26 = v23 + 1; /*0x101d6b25*/
if ( v25 > 0x7F ) /*0x101d6b29*/
return -3; /*0x101d6b4c*/
dword_1078C528[2 * v24] = (258 * v25 * v21) >> 15; /*0x101d6b3b*/
v27 = sub_1016EC30(a1: &a1[v26]); /*0x101d6b45*/
if ( v27 < 0 ) /*0x101d6b4c*/
return -3; /*0x101d6b4c*/
word_1078C52C[4 * v24] = v27; /*0x101d6b52*/
v21 = dword_1078CB3C; /*0x101d6b61*/
v23 = v26 + 2; /*0x101d6b66*/
}
while ( ++v24 < (unsigned int)(unsigned __int8)byte_1078C524 ); /*0x101d6b21*/
}
v28 = a1[v23]; /*0x101d6b6e*/
v29 = v23 + 1; /*0x101d6b72*/
if ( v28 > 0x7F ) /*0x101d6b76*/
return -3; /*0x101d6b76*/
*(int *)((char *)dword_1078C11B + 1) = 0; /*0x101d6b81*/
word_1078C120[0] = 0; /*0x101d6b87*/
dword_1078C11B[0] = (unsigned __int8)(v28 + 1); /*0x101d6b8e*/
v30 = 1; /*0x101d6b94*/
if ( (_BYTE)v28 != 0xFF && LOBYTE(dword_1078C11B[0]) != 1 ) /*0x101d6b7e*/
{
do /*0x101d6ba0*/
{
v31 = a1[v29]; /*0x101d6ba0*/
v32 = v29 + 1; /*0x101d6ba4*/
if ( v31 > 0x7F ) /*0x101d6ba8*/
return -3; /*0x101d6bc9*/
*(int *)((char *)&dword_1078C11B[2 * v30] + 1) = (258 * v31 * v21) >> 15; /*0x101d6bba*/
v33 = a1[v32]; /*0x101d6bc1*/
v29 = v32 + 1; /*0x101d6bc5*/
if ( v33 > 0x7F ) /*0x101d6bc9*/
return -3; /*0x101d6bc9*/
word_1078C120[4 * v30] = word_106629A0[v33]; /*0x101d6bd7*/
v21 = dword_1078CB3C; /*0x101d6be6*/
}
while ( ++v30 < (unsigned int)LOBYTE(dword_1078C11B[0]) ); /*0x101d6ba0*/
}
v34 = a1[v29]; /*0x101d6bf0*/
v35 = v29 + 1; /*0x101d6bf4*/
if ( v34 > 0x7F ) /*0x101d6bf8*/
return -3; /*0x101d6bf8*/
v36 = 0; /*0x101d6bfe*/
byte_1078C930 = v34; /*0x101d6c02*/
if ( (_BYTE)v34 != 0 ) /*0x101d6c08*/
{
while ( 1 ) /*0x101d6c11*/
{
v37 = a1[v35++]; /*0x101d6c11*/
if ( v37 > 0x7F ) /*0x101d6c19*/
return -3; /*0x101d6c19*/
dword_1078C934[v36++] = (258 * v37 * v21) >> 15; /*0x101d6c2b*/
if ( v36 >= (unsigned __int8)byte_1078C930 ) /*0x101d6c3c*/
break; /*0x101d6c3c*/
v21 = dword_1078CB3C; /*0x101d6c0c*/
}
}
if ( v41 + v42 != v35 ) /*0x101d6c4a*/
return -3; /*0x101d6c4a*/
word_1078CC38 = (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 1) & 0x7F) /*0x101d6c7a*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0]) & 0x7F) << 7);
word_1078CC3A = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 2) & 0x7F) << 7) /*0x101d6c9f*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 2 + 1) & 0x7F);
v38 = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 4) & 0x7F) << 7) /*0x101d6cc1*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 4 + 1) & 0x7F);
word_1078CC3C = v38; /*0x101d6cc3*/
word_1078CC3E = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 6) & 0x7F) << 7) /*0x101d6ce5*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 6 + 1) & 0x7F);
word_1078CC40 = ((*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8) & 0x7F) << 7) /*0x101d6d06*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8 + 1) & 0x7F);
dword_1078CC44 = *(_DWORD *)dword_1078CC34 + dword_1078CB44[0] + 8 + 2; /*0x101d6d13*/
dword_1078C0FC = 0; /*0x101d6d1d*/
dword_1078C100 = 0; /*0x101d6d22*/
if ( word_1078CC38 != 0 || byte_1078CBD2 == 0 ) /*0x101d6d31*/
dword_1078C104 = 0; /*0x101d6d3e*/
else
dword_1078C104 = v38; /*0x101d6d36*/
word_1078CD50 = 0; /*0x101d6d43*/
dword_1078C0F4 = 0; /*0x101d6d49*/
byte_1078CD53 = 1; /*0x101d6d5b*/
byte_1078CD52 = 0; /*0x101d6d62*/
byte_1078CBD0 = 0; /*0x101d6d69*/
byte_1078CBD1 = 0; /*0x101d6d70*/
dword_1078C0F0 = 2; /*0x101d6d77*/
byte_1078CBD2 = byte_1078CB40 != 1; /*0x101d6d81*/
return 0; /*0x101d6d87*/
}
if ( v17 >= v40 ) /*0x101d6ab5*/
goto LABEL_40; /*0x101d6ab5*/
v14 = v40; /*0x101d6a28*/
}
}
return -3; /*0x101d6a4e*/
}
if ( byte_1078CB39 == 0 ) /*0x101d69d5*/
goto LABEL_27; /*0x101d69d5*/
}
}
return -3; /*0x101d68a3*/
}
