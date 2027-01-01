// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139D80
// address: 0x10139d80
// end: 0x1013a1c9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10139D80(int a1)
{
int *v1; // esi
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
int v15; // ebx
int v16; // edx
int v17; // edi
int v18; // eax
int v19; // ebx
char v20; // cl
int v21; // eax
_BYTE *v22; // ecx
int v23; // edx
int v24; // edi
int v25; // ebx
int v26; // eax
int v27; // ebp
int v28; // ecx
int v29; // ecx
unsigned __int16 v30; // dx
int v31; // ebx
int v32; // ecx
int v33; // eax
int v34; // edi
int v35; // ebp
int v36; // edx
int v37; // ebx
int v38; // edx
_BYTE *v39; // ecx
int v40; // ebx
int v41; // eax
int v42; // edi
char v43; // al
unsigned __int8 v44; // al
unsigned int v45; // ebx
int v46; // ecx
int v47; // edx
unsigned __int8 v48; // bl
int v49; // edx
int v50; // esi
int v51; // ebp
unsigned __int8 v52; // dl
int v53; // ebx
int v54; // ecx
unsigned __int8 v55; // al
int v56; // ecx
unsigned int v57; // edx
unsigned __int8 v59; // al
unsigned int v60; // ebx
int v61; // ecx
char v62; // [esp+13h] [ebp-9h]
int v63; // [esp+14h] [ebp-8h] BYREF
int v64; // [esp+18h] [ebp-4h]

v1 = (int *)dword_109DA810; /*0x10139d8a*/
v2 = 0; /*0x10139d91*/
v3 = 0; /*0x10139d93*/
do /*0x10139e04*/
{
v4 = v3 + v2; /*0x10139d95*/
if ( v4 + 8 >= a1 ) /*0x10139d9c*/
return -3; /*0x10139d9c*/
if ( v4 + 8 >= *(_DWORD *)dword_109DA810 ) /*0x10139da4*/
return -3; /*0x10139da4*/
v5 = *(_DWORD *)(dword_109DA810 + 4); /*0x10139daa*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x10139dad*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x10139db4*/
v8 = v4 + v5; /*0x10139db7*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x10139db9*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x10139dca*/
if ( v9 < 8 ) /*0x10139dcf*/
return -3; /*0x10139dcf*/
v10 = *(_DWORD *)(dword_109DA810 + 4); /*0x10139dd5*/
v11 = v4 + 4; /*0x10139dda*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x10139ddd*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x10139de0*/
v14 = v11 + v10; /*0x10139de5*/
v2 = v11 + 4; /*0x10139de7*/
v3 = v9 - 8; /*0x10139dea*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x10139ded*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x65736473 ); /*0x10139e04*/
v15 = v2 + *(_DWORD *)(dword_109DA810 + 4); /*0x10139e0b*/
v16 = *(_DWORD *)dword_109DA810 - v2; /*0x10139e0d*/
*(_DWORD *)(dword_109DA810 + 4) = v15; /*0x10139e12*/
*v1 = v16; /*0x10139e17*/
if ( v3 >= 28 && a1 >= v3 + v2 )
{
v1[1] = v15 + 4; /*0x10139e2f*/
*v1 = v16 - 4; /*0x10139e32*/
v17 = v3 - 4; /*0x10139e36*/
if ( *(_BYTE *)(v15 + 4) == 3 )
{
v63 = 1; /*0x10139e4c*/
v18 = sub_10139D20(a1: &v63); /*0x10139e50*/
v19 = v18; /*0x10139e55*/
if ( v18 >= 0 && v18 <= v17 )
{
v20 = *(_BYTE *)(v63 + v1[1] + 2); /*0x10139e71*/
v21 = v20 >= 0 ? v63 + 3 : v63 + 5;
if ( (v20 & 0x40) != 0 ) /*0x10139e85*/
v21 += *(unsigned __int8 *)(v1[1] + v21) + 1; /*0x10139e8e*/
v22 = (_BYTE *)(v21 + v1[1]); /*0x10139e97*/
v23 = *v1 - v21; /*0x10139e99*/
v24 = v17 - v21; /*0x10139e9b*/
v25 = v19 - v21; /*0x10139e9d*/
v1[1] = (int)v22; /*0x10139ea2*/
*v1 = v23; /*0x10139ea5*/
v64 = v25; /*0x10139ea7*/
if ( v24 >= 19 && v25 >= 19 && *v22 == 4 )
{
v63 = 1; /*0x10139ec8*/
v26 = sub_10139D20(a1: &v63); /*0x10139ecc*/
v27 = v26; /*0x10139ed1*/
if ( v26 >= 0 && v26 <= v25 && v26 <= v24 )
{
v28 = v1[1]; /*0x10139eee*/
if ( *(_BYTE *)(v63 + v28) != 64 || (*(_BYTE *)(v63 + 1 + v28) & 0xFC) != 0x14 ) /*0x10139f0b*/
return -4; /*0x10139f0b*/
v29 = v1[1]; /*0x10139f11*/
HIBYTE(v30) = *(_BYTE *)(v29 + v63 + 9); /*0x10139f18*/
v31 = *(unsigned __int8 *)(v29 + v63 + 9 + 2); /*0x10139f1b*/
v32 = v63 + 9 + v29; /*0x10139f20*/
v33 = v63 + 13; /*0x10139f22*/
v34 = v24 - (v63 + 13); /*0x10139f25*/
LOBYTE(v30) = *(_BYTE *)(v32 + 1); /*0x10139f27*/
v35 = v27 - (v63 + 13); /*0x10139f2e*/
v36 = v31 | (v30 << 8); /*0x10139f33*/
v37 = v63 + 13 + v1[1]; /*0x10139f3d*/
v1[6] = *(unsigned __int8 *)(v32 + 3) | (v36 << 8); /*0x10139f3f*/
v38 = *v1; /*0x10139f42*/
v1[1] = v37; /*0x10139f44*/
v39 = (_BYTE *)v37; /*0x10139f47*/
v40 = v64 - v33; /*0x10139f4f*/
*v1 = v38 - v33; /*0x10139f54*/
if ( v34 >= 4 && v40 >= 4 && v35 >= 4 && *v39 == 5 )
{
v63 = 1; /*0x10139f7c*/
v41 = sub_10139D20(a1: &v63); /*0x10139f84*/
v64 = v41; /*0x10139f8e*/
if ( v41 >= 0 && v41 <= v40 && v41 <= v35 && v41 <= v34 && v41 >= v63 + 2 )
{
v42 = v1[1]; /*0x10139fbf*/
v43 = *(_BYTE *)(v42 + v63) >> 3; /*0x10139fc7*/
v62 = v43; /*0x10139fcc*/
if ( v43 != 2 && v43 != 5 ) /*0x10139fd4*/
return -4; /*0x10139fd4*/
v44 = *(_BYTE *)(v42 + v63 + 1); /*0x10139fda*/
v45 = (v44 >> 7) + 2 * (*(_BYTE *)(v42 + v63) & 7); /*0x10139fee*/
v46 = v63 + 2; /*0x10139ff0*/
if ( v45 != 15 )
{
if ( v45 > 0xB ) /*0x1013a02d*/
return -4; /*0x1013a02d*/
v1[4] = dword_104E2040[v45]; /*0x1013a03a*/
LABEL_40:
v48 = v44; /*0x1013a03d*/
v49 = (v44 >> 3) & 0xF; /*0x1013a045*/
v1[7] = v49; /*0x1013a04b*/
if ( v49 == 1 ) /*0x1013a04e*/
{
v1[7] = 3; /*0x1013a050*/
goto LABEL_44; /*0x1013a057*/
}
if ( v49 == 2 )
{
v1[7] = 0; /*0x1013a062*/
LABEL_44:
v50 = v1[5]; /*0x1013a069*/
v51 = v50; /*0x1013a071*/
if ( v62 == 2 )
{
if ( (v44 & 7) == 0 && v64 >= v46 + 3 )
{
v52 = *(_BYTE *)(v42 + v46 + 1); /*0x1013a093*/
v53 = 8 * *(unsigned __int8 *)(v42 + v46) + (v52 >> 5); /*0x1013a0a4*/
v54 = v46 + 2; /*0x1013a0a6*/
if ( v53 == 695 && (v52 & 0x1F) == 5 )
{
v55 = *(_BYTE *)(v42 + v54); /*0x1013a0bf*/
v56 = v54 + 1; /*0x1013a0c2*/
if ( (v55 & 0x80u) != 0 )
{
v57 = (v55 >> 3) & 0xF; /*0x1013a0d3*/
if ( v57 == 15 )
return ((*(unsigned __int8 *)(v42 + v56 + 2) >> 3)
| (32
* (*(unsigned __int8 *)(v42 + v56 + 1)
| ((*(unsigned __int8 *)(v42 + v56) | ((v55 & 7) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v57 <= 0xB )
return dword_104E2040[v57] == v50 ? 0 : 0xFFFFFFFD;
return -4; /*0x1013a116*/
}
}
}
}
else if ( v64 >= v46 + 2 )
{
v59 = *(_BYTE *)(v42 + v46); /*0x1013a144*/
v60 = (v59 >> 7) + 2 * (v48 & 7); /*0x1013a151*/
v61 = v46 + 1; /*0x1013a153*/
if ( v60 == 15 )
return ((*(unsigned __int8 *)(v42 + v61 + 2) >> 7)
| (2
* (*(unsigned __int8 *)(v42 + v61 + 1)
| ((*(unsigned __int8 *)(v42 + v61) | ((v59 & 0x7F) << 8)) << 8)))) == v50
? 0
: 0xFFFFFFFD;
if ( v60 > 0xB ) /*0x1013a193*/
return -4; /*0x1013a193*/
v51 = dword_104E2040[v60]; /*0x1013a195*/
}
return v51 == v50 ? 0 : 0xFFFFFFFD;
}
return -4; /*0x1013a1bb*/
}
v47 = (*(unsigned __int8 *)(v42 + v46 + 2) >> 7) /*0x1013a016*/
| (2
* (*(unsigned __int8 *)(v42 + v46 + 1)
| ((*(unsigned __int8 *)(v42 + v46) | ((v44 & 0x7F) << 8)) << 8)));
v1[4] = v47; /*0x1013a018*/
if ( v47 != 0 ) /*0x1013a01b*/
{
v44 = *(_BYTE *)(v42 + v46 + 2); /*0x1013a021*/
v46 += 3; /*0x1013a025*/
goto LABEL_40; /*0x1013a028*/
}
}
}
}
}
}
}
}
return -3; /*0x1013a107*/
}
