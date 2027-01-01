// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009BAE0
// address: 0x1009bae0
// end: 0x1009c001
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1009BAE0@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v3; // eax
int v4; // eax
int v5; // eax
bool v6; // cc
unsigned int v7; // eax
signed int v8; // eax
int v9; // ebp
signed int v10; // eax
unsigned int v11; // edi
int v12; // ebp
signed int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
unsigned int v17; // eax
int v18; // eax
_DWORD *v19; // esi
int v20; // ebp
unsigned int v21; // eax
int v22; // ebp
unsigned int v23; // edx
unsigned int v24; // eax
int v25; // ebp
int v26; // eax
int v27; // edx
unsigned int v28; // eax
int v29; // ebp
unsigned int v30; // ecx
unsigned int v31; // eax
int v32; // ebp
unsigned int v33; // eax
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // ecx
unsigned int v37; // eax
unsigned __int16 v38; // di
int v39; // ecx
unsigned __int16 v40; // bp
signed int v41; // esi
signed int v42; // ecx
unsigned int v43; // eax
int v44; // esi
unsigned int v45; // [esp+4h] [ebp-10h] BYREF
unsigned int v46; // [esp+8h] [ebp-Ch] BYREF
unsigned int v47; // [esp+Ch] [ebp-8h]
int v48; // [esp+10h] [ebp-4h]

v46 = 0; /*0x1009baed*/
if ( dword_10771F48 != 1 || dword_10772A90 == 0 ) /*0x1009bafe*/
return -1; /*0x1009bb07*/
if ( a1 == nullptr ) /*0x1009bb0a*/
return -2; /*0x1009bb15*/
v3 = *a1; /*0x1009bb16*/
if ( v3 < 0x80 ) /*0x1009bb1e*/
{
v5 = 100 * (v3 - 12); /*0x1009bb48*/
byte_10772990 = 1; /*0x1009bb4b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x1009bb23*/
if ( v4 == -60 ) /*0x1009bb29*/
v5 = -32768; /*0x1009bb2b*/
else
v5 = 100 * v4; /*0x1009bb39*/
byte_10772990 = 0; /*0x1009bb30*/
}
v45 = v5; /*0x1009bb57*/
if ( v5 < -32768 ) /*0x1009bb5b*/
{
v6 = v5 <= 0x7FFF; /*0x1009bb66*/
LOWORD(v5) = 0x8000; /*0x1009bb6b*/
if ( v6 ) /*0x1009bb70*/
goto LABEL_17; /*0x1009bb70*/
}
else if ( v5 <= 0x7FFF ) /*0x1009bb62*/
{
LABEL_17:
word_10771F70 = v5; /*0x1009bb77*/
v7 = a1[1]; /*0x1009bb7d*/
if ( v7 > 0x7F ) /*0x1009bb84*/
return -3; /*0x1009bb8f*/
byte_10771F72 = byte_103A42E0[v7]; /*0x1009bba5*/
v8 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10771F68); /*0x1009bbaa*/
if ( v8 < 0 ) /*0x1009bbb4*/
return -3; /*0x1009bbc1*/
v9 = v8 + 2; /*0x1009bbc3*/
byte_10772991 = dword_10771F68 != 0; /*0x1009bbdd*/
v10 = sub_1002B650(a1: 4u, a2: (int)&a1[v8 + 2], a3: &v46); /*0x1009bbe3*/
if ( v10 < 0 ) /*0x1009bbed*/
return -3; /*0x1009bbed*/
v11 = v46; /*0x1009bbf3*/
v12 = v10 + v9; /*0x1009bbf7*/
v48 = v12; /*0x1009bbfc*/
if ( v46 >= 4 ) /*0x1009bc00*/
v11 = 4; /*0x1009bc02*/
v13 = sub_1002B650(a1: v11, a2: (int)&a1[v12], a3: &dword_10771F6C); /*0x1009bc0f*/
if ( v13 < 0 ) /*0x1009bc19*/
return -3; /*0x1009bc19*/
v14 = v13 + v12; /*0x1009bc1f*/
if ( byte_10772991 != 0 ) /*0x1009bc28*/
{
if ( dword_10771F68 < (unsigned int)dword_10771F6C ) /*0x1009bc43*/
return -3; /*0x1009bc43*/
dword_10772994 = dword_10771F68 - dword_10771F6C; /*0x1009bc4b*/
}
else
{
dword_10772994 = 20; /*0x1009bc2a*/
}
v15 = a1[v14]; /*0x1009bc50*/
v16 = v14 + 1; /*0x1009bc54*/
v47 = v15; /*0x1009bc57*/
if ( v15 != 0 && v15 <= 0x7F ) /*0x1009bc64*/
{
v17 = 0; /*0x1009bc6a*/
byte_1077299C = v15; /*0x1009bc6e*/
do /*0x1009bc8c*/
{
byte_1077299D[v17] = a1[v16 + v17]; /*0x1009bc83*/
++v17; /*0x1009bc89*/
}
while ( v17 < v15 ); /*0x1009bc8c*/
v18 = sub_1009B9F0(a1: &a1[v16], a2: v15, a3: &v45); /*0x1009bc97*/
if ( v18 >= 0 ) /*0x1009bca1*/
{
v19 = (_DWORD *)dword_10772A90; /*0x1009bca7*/
v20 = v45 + v16; /*0x1009bce9*/
dword_10772998 = (*(_BYTE *)(*(_DWORD *)dword_10772A90 + v18 + 13) & 0x7F) /*0x1009bced*/
+ (((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v18 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v18 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_10772A90 + v18 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( v47 > v45 ) /*0x1009bcf3*/
v20 += v47 - v45; /*0x1009bcf7*/
v21 = a1[v20]; /*0x1009bcf9*/
v22 = v20 + 1; /*0x1009bcfd*/
if ( v21 <= 0x7F ) /*0x1009bd01*/
{
v23 = 1; /*0x1009bd0b*/
dword_10772380[0] = 0; /*0x1009bd12*/
word_10772384[0] = 0x2000; /*0x1009bd18*/
byte_1077237C = v21 + 1; /*0x1009bd21*/
if ( (unsigned __int8)(v21 + 1) > 1u ) /*0x1009bd26*/
{
while ( 1 ) /*0x1009bd28*/
{
v24 = a1[v22]; /*0x1009bd28*/
v25 = v22 + 1; /*0x1009bd2c*/
if ( v24 > 0x7F ) /*0x1009bd30*/
return -3; /*0x1009bd59*/
dword_10772380[2 * v23] = (258 * v24 * dword_10772994) >> 15; /*0x1009bd4b*/
v26 = sub_1023F4B0(); /*0x1009bd52*/
if ( v26 < 0 ) /*0x1009bd59*/
return -3; /*0x1009bd59*/
word_10772384[4 * v27] = v26; /*0x1009bd5f*/
v22 = v25 + 2; /*0x1009bd6e*/
v23 = v27 + 1; /*0x1009bd71*/
if ( v23 >= (unsigned __int8)byte_1077237C ) /*0x1009bd74*/
{
v19 = (_DWORD *)dword_10772A90; /*0x1009bd76*/
break; /*0x1009bd76*/
}
}
}
v28 = a1[v22]; /*0x1009bd7c*/
v29 = v22 + 1; /*0x1009bd80*/
if ( v28 <= 0x7F ) /*0x1009bd84*/
{
v30 = 1; /*0x1009bd8c*/
*(int *)((char *)dword_10771F73 + 1) = 0; /*0x1009bd93*/
word_10771F78[0] = 0; /*0x1009bd99*/
dword_10771F73[0] = (unsigned __int8)(v28 + 1); /*0x1009bda0*/
if ( LOBYTE(dword_10771F73[0]) > 1u ) /*0x1009bda5*/
{
while ( 1 ) /*0x1009bda7*/
{
v31 = a1[v29]; /*0x1009bda7*/
v32 = v29 + 1; /*0x1009bdab*/
if ( v31 > 0x7F ) /*0x1009bdaf*/
return -3; /*0x1009bdd6*/
*(int *)((char *)&dword_10771F73[2 * v30] + 1) = (258 * v31 * dword_10772994) >> 15; /*0x1009bdc7*/
v33 = a1[v32]; /*0x1009bdce*/
v29 = v32 + 1; /*0x1009bdd2*/
if ( v33 > 0x7F ) /*0x1009bdd6*/
return -3; /*0x1009bdd6*/
word_10771F78[4 * v30++] = word_103A4360[v33]; /*0x1009bde4*/
if ( v30 >= LOBYTE(dword_10771F73[0]) ) /*0x1009bdf6*/
{
v19 = (_DWORD *)dword_10772A90; /*0x1009bdf8*/
break; /*0x1009bdf8*/
}
}
}
v34 = a1[v29]; /*0x1009bdfe*/
v35 = v29 + 1; /*0x1009be02*/
if ( v34 <= 0x7F ) /*0x1009be06*/
{
v36 = 0; /*0x1009be0c*/
byte_10772788 = v34; /*0x1009be10*/
if ( (_BYTE)v34 != 0 ) /*0x1009be15*/
{
while ( 1 ) /*0x1009be17*/
{
v37 = a1[v35++]; /*0x1009be17*/
if ( v37 > 0x7F ) /*0x1009be1f*/
return -3; /*0x1009be1f*/
dword_1077278C[v36++] = (258 * v37 * dword_10772994) >> 15; /*0x1009be37*/
if ( v36 >= (unsigned __int8)byte_10772788 ) /*0x1009be48*/
{
v19 = (_DWORD *)dword_10772A90; /*0x1009be4a*/
break; /*0x1009be4a*/
}
}
}
if ( v46 + v48 == v35 ) /*0x1009be5c*/
{
word_10772A94 = (*(_BYTE *)(dword_10772998 + *v19 + 1) & 0x7F) /*0x1009be7f*/
+ ((*(_BYTE *)(dword_10772998 + *v19) & 0x7F) << 7);
v38 = (*(_BYTE *)(*v19 + dword_10772998 + 2 + 1) & 0x7F) /*0x1009bea4*/
+ ((*(_BYTE *)(*v19 + dword_10772998 + 2) & 0x7F) << 7);
word_10772A96 = v38; /*0x1009bea6*/
v39 = (*(_BYTE *)(*v19 + dword_10772998 + 4 + 1) & 0x7F) /*0x1009bec8*/
+ ((*(_BYTE *)(*v19 + dword_10772998 + 4) & 0x7F) << 7);
word_10772A98 = (*(_BYTE *)(*v19 + dword_10772998 + 4 + 1) & 0x7F) /*0x1009beca*/
+ ((*(_BYTE *)(*v19 + dword_10772998 + 4) & 0x7F) << 7);
v48 = v39; /*0x1009bed1*/
v40 = (*(_BYTE *)(*v19 + dword_10772998 + 6 + 1) & 0x7F) /*0x1009bef2*/
+ ((*(_BYTE *)(*v19 + dword_10772998 + 6) & 0x7F) << 7);
word_10772A9A = v40; /*0x1009bef4*/
word_10772A9C = ((*(_BYTE *)(*v19 + dword_10772998 + 8) & 0x7F) << 7) /*0x1009bf16*/
+ (*(_BYTE *)(*v19 + dword_10772998 + 8 + 1) & 0x7F);
dword_10772AA0 = *v19 + dword_10772998 + 8 + 2; /*0x1009bf23*/
if ( v40 >= v38 ) /*0x1009bf28*/
{
v40 = v38 - 1; /*0x1009bf2a*/
word_10772A9A = v38 - 1; /*0x1009bf2d*/
}
dword_10771F54 = 0; /*0x1009bf41*/
dword_10771F58 = 0; /*0x1009bf47*/
dword_10771F5C = 0; /*0x1009bf4d*/
word_10772BAC = 0; /*0x1009bf53*/
byte_10772BAF = 1; /*0x1009bf5a*/
byte_10772BAE = 0; /*0x1009bf61*/
byte_10772A20 = 0; /*0x1009bf67*/
byte_10772A21 = 0; /*0x1009bf6d*/
dword_10772A2C = 0; /*0x1009bf73*/
if ( dword_10772994 <= (unsigned int)v38 ) /*0x1009bf79*/
{
dword_10772A24 = 0; /*0x1009bfce*/
}
else
{
v41 = v40 - (unsigned __int16)v48 - v38 + dword_10772994 + 1; /*0x1009bf8b*/
v42 = v40 - (unsigned __int16)v48 + 1; /*0x1009bf91*/
if ( v41 <= 0 ) /*0x1009bf94*/
{
v43 = 0; /*0x1009bfa7*/
}
else if ( v42 <= 0 ) /*0x1009bf98*/
{
v43 = v40 - (unsigned __int16)v48 - v38 + dword_10772994 + 1; /*0x1009bfa3*/
}
else
{
v43 = sub_1009B700(a1: v42, a2: v41); /*0x1009bf9c*/
}
dword_10772A24 = v43; /*0x1009bfab*/
if ( v42 > 0 ) /*0x1009bfb0*/
{
v44 = v41 - v42 * v43; /*0x1009bfb5*/
if ( v44 > 0 && v42 >= v44 && v40 >= v44 ) /*0x1009bfc1*/
{
dword_10772A28 = v40 - v44 + 1; /*0x1009bfc6*/
LABEL_69:
dword_10771F4C = 0; /*0x1009bfda*/
dword_10771F48 = 2; /*0x1009bfe3*/
return 0; /*0x1009bff3*/
}
}
}
dword_10772A28 = 0; /*0x1009bfd4*/
goto LABEL_69; /*0x1009bfd4*/
}
}
}
}
}
}
return -3; /*0x1009bb03*/
}
LOWORD(v5) = 0x7FFF; /*0x1009bb72*/
goto LABEL_17; /*0x1009bb72*/
}
