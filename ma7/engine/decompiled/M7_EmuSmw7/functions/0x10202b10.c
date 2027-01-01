// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202B10
// address: 0x10202b10
// end: 0x102030ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10202B10(unsigned __int8 *a1, int a2)
{
unsigned __int8 v2; // al
int v3; // ecx
int v4; // eax
int v5; // eax
int v6; // ebp
int v7; // ebx
char *v8; // edi
unsigned int v9; // ecx
unsigned __int64 v10; // rax
bool v11; // zf
int v12; // ecx
bool v13; // cc
int v14; // eax
int v15; // eax
unsigned __int8 *v16; // esi
int v17; // edx
char v18; // bl
char *v19; // ebp
unsigned int v20; // ebx
__int16 *v21; // edi
unsigned int v22; // edx
int v23; // ecx
bool v24; // cc
int v25; // eax
unsigned int v26; // ecx
int v27; // ebx
unsigned __int8 *v28; // edi
unsigned int v29; // eax
unsigned __int8 v30; // dl
int v31; // esi
_BYTE *v32; // ecx
int v33; // ebp
int v34; // esi
char *v35; // ebx
unsigned __int8 *v36; // edi
int v37; // eax
unsigned int v38; // ecx
unsigned int v39; // eax
bool v40; // zf
int v41; // ecx
bool v42; // cc
int v43; // eax
int v44; // ecx
int v45; // eax
unsigned int v47; // [esp+8h] [ebp-20h]
unsigned int v48; // [esp+8h] [ebp-20h]
unsigned int v49; // [esp+8h] [ebp-20h]
unsigned int v50; // [esp+Ch] [ebp-1Ch]
int v51; // [esp+10h] [ebp-18h]
_BYTE *v52; // [esp+10h] [ebp-18h]
int v53; // [esp+14h] [ebp-14h]
int v54; // [esp+14h] [ebp-14h]
unsigned __int8 *v55; // [esp+18h] [ebp-10h]
int v56; // [esp+18h] [ebp-10h]
int v57; // [esp+1Ch] [ebp-Ch]
unsigned int v58; // [esp+1Ch] [ebp-Ch]
char *v59; // [esp+20h] [ebp-8h]
unsigned int v60; // [esp+20h] [ebp-8h]
int v61; // [esp+24h] [ebp-4h]
int v62; // [esp+24h] [ebp-4h]

v50 = 0; /*0x10202b1f*/
if ( *a1 == 0 ) /*0x10202b23*/
return 0; /*0x10202b23*/
v2 = byte_1078CF38; /*0x10202b29*/
v3 = a1[2]; /*0x10202b30*/
if ( (unsigned __int8)byte_1078CF38 >= 6u ) /*0x10202b34*/
{
v2 = 4; /*0x10202b36*/
byte_1078CF38 = 4; /*0x10202b38*/
}
if ( byte_1078DA56 == 1 ) /*0x10202b4b*/
{
v4 = word_1066EAC4[3 * v2]; /*0x10202b50*/
}
else if ( byte_1078DA56 == byte_1078DA34 ) /*0x10202b60*/
{
v4 = word_1066EAC8[3 * v2]; /*0x10202b65*/
}
else
{
v4 = word_1066EAC6[3 * v2]; /*0x10202b72*/
}
v51 = v4; /*0x10202b7c*/
if ( v3 != 0 && (v3 != 1 || a1[4] != 0) ) /*0x10202b90*/
{
v5 = dword_1078DA50 + v4; /*0x10202b9c*/
if ( v5 < -8192 ) /*0x10202ba3*/
{
v13 = v5 <= 0x1FFF; /*0x10202bae*/
LOWORD(v5) = -8192; /*0x10202bb3*/
if ( v13 ) /*0x10202bb8*/
{
LABEL_17:
*(_BYTE *)(a2 + 16) = 0; /*0x10202bbf*/
*(_WORD *)(a2 + 18) = v5; /*0x10202bce*/
v47 = 1; /*0x10202bd2*/
v55 = a1 + 4; /*0x10202bdf*/
v61 = v3; /*0x10202be3*/
while ( 1 ) /*0x10202bfe*/
{
v6 = 127 * *((_DWORD *)v55 + 1); /*0x10202bfe*/
v7 = (unsigned __int8)byte_1066E900[18 * *v55]; /*0x10202c04*/
v59 = &byte_1066E900[18 * *v55]; /*0x10202c15*/
v53 = v55[8]; /*0x10202c19*/
if ( *v59 == 0 ) /*0x10202c1d*/
goto LABEL_50; /*0x10202c1d*/
v8 = &byte_1066E900[18 * *v55 + 4]; /*0x10202c25*/
v57 = (unsigned __int8)byte_1066E900[18 * *v55]; /*0x10202c28*/
do /*0x10202cd8*/
{
v9 = *a1; /*0x10202c38*/
LODWORD(v10) = v6 + (unsigned __int8)*(v8 - 2); /*0x10202c3b*/
v11 = v9 == 1; /*0x10202c3d*/
if ( v9 > 1 ) /*0x10202c40*/
{
if ( v9 <= 0x80 ) /*0x10202c48*/
{
HIDWORD(v10) = (unsigned int)(v10 * dword_1066EB2C[v9]) >> 15; /*0x10202c54*/
goto LABEL_28; /*0x10202c57*/
}
v11 = v9 == 1; /*0x10202c59*/
}
if ( !v11 ) /*0x10202c5c*/
{
HIDWORD(v10) = 0; /*0x10202c5e*/
if ( v9 <= 0x80 ) /*0x10202c66*/
goto LABEL_30; /*0x10202c66*/
LODWORD(v10) = v10 / *a1; /*0x10202c68*/
}
HIDWORD(v10) = v10; /*0x10202c6a*/
LABEL_28:
if ( HIDWORD(v10) > 0x7F ) /*0x10202c6f*/
HIDWORD(v10) = 127; /*0x10202c71*/
LABEL_30:
v12 = v51 + v53 * *(__int16 *)v8; /*0x10202c76*/
v13 = v12 <= 69300; /*0x10202c8a*/
if ( v12 < -69300 ) /*0x10202c88*/
v12 = -69300; /*0x10202c98*/
if ( !v13 ) /*0x10202c9d*/
v12 = 69300; /*0x10202c9f*/
if ( sub_10202A90(a1: v47, a2: SHIDWORD(v10), a3: v12, a4: a2) == 0 ) /*0x10202cb3*/
++v47; /*0x10202cb5*/
if ( *v55 == 0 ) /*0x10202cc0*/
dword_1078DA50 = 0; /*0x10202cc2*/
v8 += 4; /*0x10202cd0*/
--v57; /*0x10202cd4*/
}
while ( v57 != 0 ); /*0x10202cd8*/
if ( v7 != 0 ) /*0x10202ce0*/
{
v14 = v53 * *(__int16 *)&v59[4 * v7]; /*0x10202cea*/
if ( v14 < -69300 ) /*0x10202cf4*/
{
v13 = v14 <= 69300; /*0x10202cff*/
v14 = -69300; /*0x10202d04*/
if ( !v13 ) /*0x10202d09*/
goto LABEL_44; /*0x10202d09*/
}
else
{
if ( v14 <= 69300 ) /*0x10202cfb*/
goto LABEL_45; /*0x10202cfb*/
LABEL_44:
v14 = 69300; /*0x10202d0b*/
}
LABEL_45:
v15 = dword_1078DA50 + v14; /*0x10202d10*/
if ( v15 < -69300 ) /*0x10202d1d*/
{
dword_1078DA50 = -69300; /*0x10202d32*/
}
else if ( v15 > 69300 ) /*0x10202d24*/
{
dword_1078DA50 = 69300; /*0x10202d3e*/
}
else
{
dword_1078DA50 = v15; /*0x10202d26*/
}
}
LABEL_50:
v11 = v61 == 1; /*0x10202d48*/
v55 += 12; /*0x10202d54*/
--v61; /*0x10202d58*/
if ( v11 ) /*0x10202d5c*/
{
v16 = a1; /*0x10202d69*/
v17 = a2; /*0x10202d6d*/
v18 = v47; /*0x10202d71*/
if ( v47 < 0x7F && *(_BYTE *)(a2 + 4 * v47 + 12) != 127 ) /*0x10202d7a*/
{
sub_10202A90(a1: v47, a2: 127, a3: v51, a4: a2); /*0x10202d8b*/
v17 = a2; /*0x10202d90*/
v16 = a1; /*0x10202d92*/
v18 = v47 + 1; /*0x10202d96*/
}
*(_BYTE *)(v17 + 15) = v18; /*0x10202d97*/
goto LABEL_71; /*0x10202d9a*/
}
}
}
}
else if ( v5 <= 0x1FFF ) /*0x10202baa*/
{
goto LABEL_17; /*0x10202baa*/
}
LOWORD(v5) = 0x1FFF; /*0x10202bba*/
goto LABEL_17; /*0x10202bba*/
}
if ( a1[4] == 0 ) /*0x10202da4*/
dword_1078DA50 = 0; /*0x10202da6*/
if ( a1[1] > 0xCu ) /*0x10202db0*/
a1[1] = 0; /*0x10202db2*/
v19 = &byte_1066E980[18 * a1[1]]; /*0x10202dc4*/
v20 = 0; /*0x10202dcb*/
v48 = 0; /*0x10202dcf*/
if ( *v19 != 0 ) /*0x10202dd3*/
{
v21 = (__int16 *)(v19 + 4); /*0x10202dd5*/
do /*0x10202e36*/
{
v22 = *((unsigned __int8 *)v21 - 2); /*0x10202de0*/
if ( v22 > 0x7F ) /*0x10202de7*/
v22 = 127; /*0x10202de9*/
v23 = v51 + *v21; /*0x10202df1*/
v24 = v23 <= 69300; /*0x10202dfd*/
if ( v23 < -69300 ) /*0x10202dfb*/
v23 = -69300; /*0x10202e0b*/
if ( !v24 ) /*0x10202e10*/
v23 = 69300; /*0x10202e12*/
if ( sub_10202A90(a1: v48, a2: v22, a3: v23, a4: a2) == 0 ) /*0x10202e26*/
++v48; /*0x10202e28*/
++v20; /*0x10202e30*/
v21 += 2; /*0x10202e31*/
}
while ( v20 < (unsigned __int8)*v19 ); /*0x10202e36*/
}
v16 = a1; /*0x10202e40*/
*(_BYTE *)(a2 + 15) = v48; /*0x10202e44*/
v17 = a2; /*0x10202e47*/
LABEL_71:
v25 = word_1078DA54 + 96; /*0x10202e49*/
v26 = v16[1540]; /*0x10202e53*/
v58 = v26; /*0x10202e5a*/
if ( v25 < 0 ) /*0x10202e5e*/
{
if ( v25 <= 127 ) /*0x10202eb4*/
{
LOWORD(v25) = 0; /*0x10202eb6*/
goto LABEL_74; /*0x10202eb8*/
}
}
else if ( v25 <= 127 ) /*0x10202e63*/
{
LABEL_74:
v27 = 1; /*0x10202e6a*/
*(_BYTE *)(v17 + 530) = 0; /*0x10202e71*/
*(_WORD *)(v17 + 532) = v25; /*0x10202e78*/
v49 = 1; /*0x10202e7f*/
if ( v26 == 0 ) /*0x10202e83*/
{
LABEL_125:
if ( *(_BYTE *)(v17 + 4 * v27 + 526) != 127 ) /*0x10203069*/
{
v45 = word_1078DA54 + 96; /*0x10203072*/
if ( v45 < 0 ) /*0x10203075*/
{
LOWORD(v45) = 0; /*0x102030a7*/
}
else if ( v45 > 127 ) /*0x1020307a*/
{
LOWORD(v45) = 127; /*0x1020307c*/
}
*(_BYTE *)(v17 + 4 * v27 + 530) = 127; /*0x10203081*/
*(_WORD *)(v17 + 4 * v27 + 532) = v45; /*0x10203089*/
LOBYTE(v27) = v27 + 1; /*0x10203091*/
}
goto LABEL_130; /*0x10203091*/
}
v56 = 1; /*0x10202e8f*/
v52 = v16 + 1544; /*0x10202e93*/
v60 = v26; /*0x10202e97*/
v28 = v16 + 1544; /*0x10202e9b*/
v29 = 1; /*0x10202e9d*/
do /*0x1020304e*/
{
v30 = *v28; /*0x10202ea0*/
if ( *v28 == 3 ) /*0x10202ea5*/
{
v31 = 1; /*0x10202ebe*/
if ( v50 > 1 ) /*0x10202ec5*/
{
--v50; /*0x10202eca*/
goto LABEL_123; /*0x10202ece*/
}
v50 = 1; /*0x10202ed9*/
if ( v29 < v58 ) /*0x10202edd*/
{
v32 = v28 + 12; /*0x10202edf*/
do /*0x10202eee*/
{
if ( *v32 != 3 ) /*0x10202ee5*/
break; /*0x10202ee5*/
++v31; /*0x10202ee7*/
++v29; /*0x10202ee8*/
v32 += 12; /*0x10202ee9*/
}
while ( v29 < v58 ); /*0x10202eee*/
v50 = v31; /*0x10202ef0*/
}
}
else
{
v50 = 0; /*0x10202ea7*/
}
v33 = 127 * *((_DWORD *)v28 + 1); /*0x10202efa*/
v34 = (unsigned __int8)byte_1066EA58[18 * v30]; /*0x10202f00*/
v35 = &byte_1066EA58[18 * v30]; /*0x10202f0e*/
v54 = v28[8]; /*0x10202f15*/
if ( *v35 != 0 ) /*0x10202f19*/
{
v36 = (unsigned __int8 *)(v35 + 2); /*0x10202f1f*/
v62 = (unsigned __int8)byte_1066EA58[18 * v30]; /*0x10202f22*/
while ( 1 ) /*0x10202f2d*/
{
v37 = *v36; /*0x10202f2d*/
if ( *v52 == 3 ) /*0x10202f30*/
v37 *= v50; /*0x10202f32*/
v38 = *a1; /*0x10202f3b*/
v39 = v33 + v37; /*0x10202f3e*/
v40 = v38 == 1; /*0x10202f40*/
if ( v38 > 1 ) /*0x10202f43*/
{
if ( v38 <= 0x80 ) /*0x10202f4b*/
{
v39 = (v39 * dword_1066EB2C[v38]) >> 15; /*0x10202f5a*/
goto LABEL_94; /*0x10202f5a*/
}
v40 = v38 == 1; /*0x10202f79*/
}
if ( v40 ) /*0x10202f7c*/
goto LABEL_94; /*0x10202f7c*/
if ( v38 > 0x80 ) /*0x10202f84*/
{
v39 /= v38; /*0x10202f88*/
LABEL_94:
if ( v39 > 0x7F ) /*0x10202f5f*/
v39 = 127; /*0x10202f61*/
goto LABEL_96; /*0x10202f61*/
}
v39 = 0; /*0x10202f8c*/
LABEL_96:
v41 = v54 * *((__int16 *)v36 + 1); /*0x10202f66*/
v42 = v41 <= 99; /*0x10202f74*/
if ( v41 < -99 ) /*0x10202f72*/
v41 = -99; /*0x10202f93*/
if ( !v42 ) /*0x10202f98*/
v41 = 99; /*0x10202f9a*/
if ( sub_10202A00(a1: v49, a2: v39, a3: a2, a4: v41) == 0 ) /*0x10202fb4*/
++v49; /*0x10202fb6*/
if ( *v52 == 0 ) /*0x10202fc1*/
word_1078DA54 = 0; /*0x10202fc3*/
v36 += 4; /*0x10202fd0*/
if ( --v62 == 0 ) /*0x10202fd8*/
{
if ( v34 == 0 ) /*0x10202fe0*/
break; /*0x10202fe0*/
v43 = v54 * *(__int16 *)&v35[4 * v34]; /*0x10202fe6*/
if ( v43 < -99 ) /*0x10202fee*/
{
v13 = v43 <= 99; /*0x10202ff7*/
v43 = -99; /*0x10202ffa*/
if ( v13 ) /*0x10202fff*/
goto LABEL_117; /*0x10202fff*/
}
else if ( v43 <= 99 ) /*0x10202ff3*/
{
LABEL_117:
v44 = v43 + word_1078DA54; /*0x10203006*/
if ( v44 < -99 ) /*0x10203012*/
{
v13 = v44 <= 99; /*0x1020301b*/
LOWORD(v44) = -99; /*0x1020301e*/
if ( v13 ) /*0x10203023*/
goto LABEL_122; /*0x10203023*/
}
else if ( v44 <= 99 ) /*0x10203017*/
{
LABEL_122:
word_1078DA54 = v44; /*0x1020302a*/
break; /*0x1020302a*/
}
LOWORD(v44) = 99; /*0x10203025*/
goto LABEL_122; /*0x10203025*/
}
v43 = 99; /*0x10203001*/
goto LABEL_117; /*0x10203001*/
}
}
}
LABEL_123:
v29 = v56 + 1; /*0x10203031*/
v28 = v52 + 12; /*0x1020303e*/
v11 = v60 == 1; /*0x10203041*/
++v56; /*0x10203042*/
v52 += 12; /*0x10203046*/
--v60; /*0x1020304a*/
}
while ( !v11 ); /*0x1020304e*/
v27 = v49; /*0x10203054*/
v17 = a2; /*0x1020305b*/
if ( v49 < 0x7F ) /*0x1020305f*/
goto LABEL_125; /*0x1020305f*/
LABEL_130:
*(_BYTE *)(v17 + 528) = v27; /*0x10203092*/
return 0; /*0x1020309a*/
}
LOWORD(v25) = 127; /*0x10202e65*/
goto LABEL_74; /*0x10202e65*/
}
