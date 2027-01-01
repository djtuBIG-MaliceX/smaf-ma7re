// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039B30
// address: 0x10039b30
// end: 0x1003a42d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10039B30(int *a1)
{
int v1; // ebp
char v2; // al
unsigned int v3; // esi
_BYTE *v4; // ebx
unsigned int v5; // ecx
unsigned int v6; // eax
int v7; // edx
unsigned __int8 v8; // cl
_DWORD *v9; // eax
unsigned int i; // esi
unsigned int v11; // edx
unsigned __int8 v12; // cl
_DWORD *v13; // eax
unsigned int v14; // edx
unsigned __int8 *v15; // esi
unsigned __int8 v16; // al
int v17; // ebx
unsigned __int8 v18; // cl
_DWORD *v19; // eax
unsigned __int8 v20; // cl
_DWORD *v21; // eax
int v22; // eax
int v23; // ecx
int v24; // eax
unsigned __int8 v25; // dl
_DWORD *v26; // ecx
_DWORD *v28; // ecx
int v29; // eax
int v30; // edx
int v31; // eax
unsigned int v32; // esi
int v33; // eax
int v34; // edx
int v35; // eax
_DWORD *v36; // eax
int v37; // ecx
int v38; // esi
unsigned int v39; // ecx
int v40; // edx
int *v41; // esi
_DWORD *v42; // ecx
int v43; // eax
int v44; // edx
unsigned int v45; // esi
int v46; // eax
int v47; // eax
int v48; // esi
int v49; // ebx
unsigned __int8 v50; // dl
_DWORD *v51; // ecx
int v52; // eax
_DWORD *v53; // eax
int v54; // ecx
int v55; // ecx
int v56; // eax
int v57; // edx
unsigned __int8 *v58; // ecx
int v59; // edi
int v60; // esi
int v61; // edx
unsigned __int8 *v62; // ecx
int v63; // eax
unsigned int v64; // ecx
int v65; // edx
unsigned __int8 v66; // cl
int v67; // edx
bool v68; // cc
int v69; // ebx
int v70; // eax
unsigned int v71; // eax
int v72; // ecx
unsigned int v73; // edi
bool v74; // cf
unsigned int v75; // edi
unsigned __int8 *v76; // ecx
int v77; // edx
int v78; // eax
int v79; // edx
int v80; // edx
int v81; // eax
_BYTE *v82; // edx
unsigned int v83; // edi
unsigned __int8 *v84; // ecx
int v85; // edx
int v86; // edx
int v87; // edx
int v88; // edx
unsigned int v89; // [esp+10h] [ebp-10h]
int v90; // [esp+14h] [ebp-Ch]
unsigned int *v91; // [esp+1Ch] [ebp-4h]
int v92; // [esp+24h] [ebp+4h]

v1 = a1[1]; /*0x10039b39*/
v2 = *(_BYTE *)(v1 + 3); /*0x10039b3c*/
if ( v2 < 0 ) /*0x10039b45*/
{
*(_BYTE *)(v1 + 3) = v2 + 0x80; /*0x10039b49*/
v3 = 0; /*0x10039b4c*/
v4 = (_BYTE *)(v1 + 27464); /*0x10039b4e*/
do /*0x10039bbd*/
{
v5 = *(unsigned __int8 *)(v1 + 3); /*0x10039b59*/
v6 = 2 * *(unsigned __int8 *)(v3 + v1 + 119); /*0x10039b5d*/
if ( v5 == 64 ) /*0x10039b62*/
{
v7 = 2 * *(unsigned __int8 *)(v3 + v1 + 119); /*0x10039b64*/
}
else if ( v6 == 64 ) /*0x10039b6b*/
{
v7 = *(unsigned __int8 *)(v1 + 3); /*0x10039b6d*/
}
else
{
v7 = (unsigned __int8)byte_10330008[32 * (v5 >> 2) + (v6 >> 2)]; /*0x10039b7a*/
}
*v4 = v7; /*0x10039b82*/
v8 = *(_BYTE *)(v1 + 439); /*0x10039b84*/
if ( v8 < 0x88u ) /*0x10039b8d*/
{
v9 = (_DWORD *)(v1 + 20 * v8 + 28952); /*0x10039b95*/
*(_BYTE *)(v1 + 439) = v8 + 1; /*0x10039b9e*/
*v9 = 5; /*0x10039ba4*/
v9[1] = 0; /*0x10039baa*/
v9[2] = v3; /*0x10039bad*/
v9[3] = v7; /*0x10039bb0*/
v9[4] = 0; /*0x10039bb3*/
}
++v3; /*0x10039bb6*/
v4 += 20; /*0x10039bb7*/
}
while ( v3 < 0x10 ); /*0x10039bbd*/
}
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x10039bc3*/
{
*(_BYTE *)(v1 + 20) = 0; /*0x10039bc9*/
for ( i = 0; i < 0x20; ++i ) /*0x10039bcd*/
{
v11 = *(unsigned __int8 *)(i + v1 + 311); /*0x10039bd0*/
if ( v11 <= 0x3F ) /*0x10039bdb*/
v11 *= 2; /*0x10039bdd*/
if ( v11 != 255 && *(_BYTE *)(v1 + 12) < 4u ) /*0x10039beb*/
{
v12 = *(_BYTE *)(v1 + 439); /*0x10039bed*/
if ( v12 < 0x88u ) /*0x10039bf6*/
{
v13 = (_DWORD *)(v1 + 20 * v12 + 28952); /*0x10039bfe*/
*(_BYTE *)(v1 + 439) = v12 + 1; /*0x10039c07*/
*v13 = 35; /*0x10039c0d*/
v13[1] = 0; /*0x10039c13*/
v13[2] = 0; /*0x10039c16*/
v13[3] = i; /*0x10039c19*/
v13[4] = v11; /*0x10039c1c*/
}
}
}
v14 = 0; /*0x10039c25*/
v15 = (unsigned __int8 *)(v1 + 27463); /*0x10039c27*/
do /*0x10039cb8*/
{
v16 = *v15; /*0x10039c30*/
if ( *(v15 - 1) != *v15 ) /*0x10039c35*/
{
v17 = v16; /*0x10039c37*/
*v15 = v16; /*0x10039c3a*/
v18 = *(_BYTE *)(v1 + 439); /*0x10039c3c*/
if ( v18 < 0x88u ) /*0x10039c45*/
{
v19 = (_DWORD *)(v1 + 20 * v18 + 28952); /*0x10039c4d*/
*(_BYTE *)(v1 + 439) = v18 + 1; /*0x10039c56*/
*v19 = 13; /*0x10039c5c*/
v19[1] = 0; /*0x10039c62*/
v19[2] = v14; /*0x10039c65*/
v19[3] = v17; /*0x10039c68*/
v19[4] = 0; /*0x10039c6b*/
}
}
if ( *(_BYTE *)(v1 + 12) < 3u || *(unsigned __int8 *)(v1 + 31858) == v14 ) /*0x10039c7d*/
{
v20 = *(_BYTE *)(v1 + 439); /*0x10039c7f*/
if ( v20 < 0x88u ) /*0x10039c88*/
{
v21 = (_DWORD *)(v1 + 20 * v20 + 28952); /*0x10039c90*/
*(_BYTE *)(v1 + 439) = v20 + 1; /*0x10039c99*/
*v21 = 19; /*0x10039c9f*/
v21[1] = 0; /*0x10039ca5*/
v21[2] = v14; /*0x10039ca8*/
v21[3] = 0; /*0x10039cab*/
v21[4] = 0; /*0x10039cae*/
}
}
++v14; /*0x10039cb1*/
v15 += 20; /*0x10039cb2*/
}
while ( v14 < 0x10 ); /*0x10039cb8*/
}
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x10039cc4*/
{
if ( *(int *)(v1 + 516) > 0 ) /*0x10039cd0*/
{
if ( *(_BYTE *)(v1 + 19) != 1 ) /*0x10039d74*/
{
v28 = *(_DWORD **)(v1 + 23348); /*0x10039d7a*/
v29 = *(_DWORD *)(v1 + 476); /*0x10039d80*/
v30 = v28[1]; /*0x10039d86*/
if ( v30 > v29 ) /*0x10039d8b*/
{
*(_DWORD *)(v1 + 492) += *(_DWORD *)(v1 + 488) * (v30 - v29); /*0x10039d96*/
*(_DWORD *)(v1 + 476) = v28[1]; /*0x10039d9f*/
}
v31 = *(_DWORD *)(v1 + 504); /*0x10039da5*/
if ( v31 <= *(_DWORD *)(v1 + 492) ) /*0x10039db1*/
*(_DWORD *)(v1 + 492) = v31; /*0x10039db3*/
v32 = v28[2]; /*0x10039db9*/
v33 = *(_DWORD *)(v1 + 492); /*0x10039dc2*/
v34 = *(_DWORD *)(v1 + 496); /*0x10039dc8*/
if ( v32 < 0x80 ) /*0x10039dce*/
{
if ( v33 <= v34 ) /*0x10039e07*/
v35 = 0; /*0x10039e1c*/
else
v35 = ((v33 - v34) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x10039e17*/
sub_10032C10(result: v1, a2: v35, a3: v32, a4: v28[3]); /*0x10039e26*/
}
else
{
sub_101D9390(a1: (unsigned __int8)(*((_BYTE *)v28 + 8) + 0x80), a2: v28[3]); /*0x10039dfb*/
}
if ( *(_DWORD *)(v1 + 516) != 0 ) /*0x10039e36*/
{
v36 = *(_DWORD **)(v1 + 23348); /*0x10039e38*/
v37 = *(_DWORD *)(v1 + 23356); /*0x10039e40*/
*(_DWORD *)(v1 + 23348) = *v36; /*0x10039e46*/
*v36 = v37; /*0x10039e4c*/
*(_DWORD *)(v1 + 23356) = v36; /*0x10039e4e*/
if ( *(_DWORD *)(v1 + 23348) == 0 ) /*0x10039e5a*/
*(_DWORD *)(v1 + 23352) = 0; /*0x10039e5c*/
--*(_DWORD *)(v1 + 516); /*0x10039e62*/
}
}
}
else
{
v22 = *(_DWORD *)(v1 + 504); /*0x10039cd6*/
if ( v22 > *(_DWORD *)(v1 + 492) ) /*0x10039ce2*/
{
v23 = *(_DWORD *)(v1 + 496); /*0x10039ce8*/
*(_DWORD *)(v1 + 492) = v22; /*0x10039cf0*/
if ( v22 > v23 ) /*0x10039cf6*/
{
v24 = ((v22 - v23) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x10039d0a*/
if ( v24 > 0 ) /*0x10039d0f*/
{
v25 = *(_BYTE *)(v1 + 439); /*0x10039d15*/
if ( v25 < 0x88u ) /*0x10039d1e*/
{
*(_BYTE *)(v1 + 439) = v25 + 1; /*0x10039d29*/
v26 = (_DWORD *)(v1 + 20 * v25 + 28952); /*0x10039d32*/
v26[1] = v24; /*0x10039d39*/
v26[2] = 0; /*0x10039d3c*/
v26[3] = 0; /*0x10039d3f*/
v26[4] = 0; /*0x10039d42*/
*v26 = 27; /*0x10039d45*/
*(_DWORD *)(v1 + 496) += (v24 * *(unsigned __int8 *)(v1 + 1)) << 10; /*0x10039d5f*/
return 1; /*0x10039d6f*/
}
}
}
return 1; /*0x10039d1e*/
}
}
return 0; /*0x10039e71*/
}
if ( *(_DWORD *)(v1 + 504) <= *(_DWORD *)(v1 + 492) ) /*0x10039e7e*/
return 0; /*0x10039e7e*/
v38 = 0; /*0x10039e87*/
v39 = 0; /*0x10039e89*/
v89 = 0; /*0x10039e8d*/
v40 = 0x7FFFFFFF; /*0x10039e91*/
if ( *(_BYTE *)(v1 + 31860) != 0 ) /*0x10039e96*/
{
v41 = (int *)(v1 + 32844); /*0x10039e98*/
do /*0x10039ec3*/
{
if ( ((1 << v39) & *(_DWORD *)(v1 + 468)) != 0 && *v41 < v40 ) /*0x10039eb5*/
{
v40 = *v41; /*0x10039eb7*/
v89 = v39; /*0x10039eb9*/
}
++v39; /*0x10039ebd*/
v41 += 5; /*0x10039ebe*/
}
while ( v39 < *(unsigned __int8 *)(v1 + 31860) ); /*0x10039ec3*/
v38 = v89; /*0x10039ec5*/
}
v91 = (unsigned int *)(v1 + 31672 + 20 * v38 + 1156); /*0x10039ee1*/
if ( *(int *)(v1 + 516) <= 0 /*0x10039f1c*/
|| (v42 = *(_DWORD **)(v1 + 23348), (v43 = v42[1]) > *(_DWORD *)(v1 + 31672 + 20 * v38 + 1168))
|| (*(_DWORD *)(v1 + 492) += *(_DWORD *)(v1 + 488) * (v43 - *(_DWORD *)(v1 + 476)),
*(_DWORD *)(v1 + 492) >= *(_DWORD *)(v1 + 504)) )
{
v55 = *(_DWORD *)(v1 + 504); /*0x1003a035*/
*(_DWORD *)(v1 + 476) = *(_DWORD *)(v1 + 31672 + 20 * v38 + 1168); /*0x1003a03b*/
v56 = *(_DWORD *)(v1 + 31672 + 20 * v38 + 1172); /*0x1003a041*/
*(_DWORD *)(v1 + 492) = v56; /*0x1003a046*/
if ( v56 >= v55 ) /*0x1003a04c*/
{
*(_DWORD *)(v1 + 492) = v55; /*0x1003a414*/
*(_DWORD *)(v1 + 468) = 0; /*0x1003a41a*/
return 1; /*0x1003a423*/
}
v57 = *(unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v38 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v38 + 1160) + 1); /*0x1003a05c*/
v58 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v38 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v38 + 1160) + 2); /*0x1003a05f*/
if ( (*(_BYTE *)(v1 + 32059) & 0x40) == 0 ) /*0x1003a067*/
{
if ( v57 == 63 ) /*0x1003a070*/
{
LABEL_134:
if ( v57 == 255 ) /*0x1003a37b*/
{
v83 = *v58; /*0x1003a381*/
v84 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v38 + 1164) /*0x1003a384*/
+ *(_DWORD *)(v1 + 31672 + 20 * v38 + 1160)
+ 3);
if ( v83 >= 0xF0 ) /*0x1003a38f*/
{
v87 = *(_DWORD *)(v1 + 496); /*0x1003a3d5*/
if ( v56 <= v87 ) /*0x1003a3dd*/
v88 = 0; /*0x1003a3f9*/
else
v88 = ((v56 - v87) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x1003a3f4*/
sub_10034ED0(a1: v84 + 2, a2: a1, a3: v88, a4: v38, a5: v83, a6: v84[1] + (*v84 << 8)); /*0x1003a407*/
}
else
{
v85 = *(_DWORD *)(v1 + 496); /*0x1003a391*/
if ( v56 <= v85 ) /*0x1003a399*/
v86 = 0; /*0x1003a3b1*/
else
v86 = ((v56 - v85) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x1003a3ac*/
sub_10038B80(a1: *v84, a2: v83, a3: v38, a4: v1, a5: v86); /*0x1003a3bc*/
}
}
goto LABEL_108; /*0x1003a3c4*/
}
if ( v57 != 127 ) /*0x1003a079*/
{
if ( v57 != 191 && v57 != 255 ) /*0x1003a091*/
{
v59 = *v58; /*0x1003a097*/
v60 = *(unsigned __int8 *)(v1 + ((unsigned __int8)v57 >> 6) + 4 * v38 + 39); /*0x1003a0a4*/
v61 = v57 & 0x3F; /*0x1003a0a9*/
v62 = v58 + 1; /*0x1003a0ac*/
if ( *(_WORD *)(v1 + 31836) == 2 ) /*0x1003a0b9*/
{
v92 = 127; /*0x1003a0bb*/
v63 = v61; /*0x1003a0c3*/
}
else
{
v64 = *v62; /*0x1003a0ca*/
v92 = v64 >> 1; /*0x1003a0d8*/
v63 = v61 + dword_1032F2F8[v64 & 3]; /*0x1003a0dc*/
}
v65 = v1 + 20 * v60; /*0x1003a0e5*/
*(_BYTE *)(v60 + v1 + 167) = v92; /*0x1003a0e9*/
v66 = *(_BYTE *)(v65 + 27459); /*0x1003a0f0*/
if ( v66 < 0x80u ) /*0x1003a0f9*/
{
if ( v66 < 0x19u ) /*0x1003a0fe*/
{
LOBYTE(v63) = v63 + 45; /*0x1003a100*/
goto LABEL_101; /*0x1003a103*/
}
goto LABEL_100; /*0x1003a0fe*/
}
v67 = *(unsigned __int8 *)(v65 + 27458); /*0x1003a105*/
if ( v67 + 2 * (unsigned int)v66 <= 0x132 ) /*0x1003a118*/
{
if ( *(_BYTE *)(v1 + 12) < 2u ) /*0x1003a11e*/
{
LOBYTE(v63) = v63 + 35; /*0x1003a120*/
goto LABEL_101; /*0x1003a123*/
}
if ( (unsigned int)v63 <= 0x3E ) /*0x1003a127*/
{
v68 = v66 <= 0x99u; /*0x1003a12e*/
if ( v66 != 0x99 ) /*0x1003a131*/
goto LABEL_97; /*0x1003a131*/
if ( v63 <= 31 ) /*0x1003a136*/
{
v68 = true; /*0x1003a138*/
LABEL_97:
if ( v68 ) /*0x1003a13a*/
{
if ( v66 != 0x99 ) /*0x1003a13f*/
v63 = dword_1032F0F8[64 * v67 + v63]; /*0x1003a146*/
goto LABEL_101; /*0x1003a14d*/
}
}
}
}
LABEL_100:
LOBYTE(v63) = -1; /*0x1003a14f*/
LABEL_101:
v69 = (unsigned __int8)v63; /*0x1003a154*/
v90 = (unsigned __int8)v63; /*0x1003a161*/
if ( (unsigned __int8)v63 < 0x80u && v59 != 0 ) /*0x1003a169*/
{
if ( sub_101D8B90(a1: v59 + *(_DWORD *)(v1 + 476), a2: v60) == 0 ) /*0x1003a181*/
{
v70 = sub_10037920(this: v1); /*0x1003a188*/
sub_10032D00(result: v1, a2: v92, a3: v70, a4: v60, a5: v69); /*0x1003a195*/
v69 = v90; /*0x1003a19a*/
}
if ( sub_10032680(a1: v59 + *(_DWORD *)(v1 + 476), a2: v60, a3: v69) != 0 ) /*0x1003a1bc*/
sub_10032C10(result: v1, a2: 0, a3: v60, a4: v90); /*0x1003a1c7*/
}
v38 = v89; /*0x1003a1cf*/
goto LABEL_108; /*0x1003a1cf*/
}
goto LABEL_134; /*0x1003a091*/
}
v75 = *v58; /*0x1003a254*/
v76 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v38 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v38 + 1160) + 3); /*0x1003a257*/
if ( v75 >= 0xF0 ) /*0x1003a262*/
{
v80 = *(_DWORD *)(v1 + 496); /*0x1003a2ea*/
if ( v56 <= v80 ) /*0x1003a2f2*/
v81 = 0; /*0x1003a30b*/
else
v81 = ((v56 - v80) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x1003a306*/
v82 = (_BYTE *)a1[1]; /*0x1003a311*/
if ( v82[31852] == 4 /*0x1003a35c*/
&& (v82[32059] & 0x40) == 0
&& v75 == 240
&& v81 >= -2
&& v38 == 0
&& v76[1] + (*v76 << 8) >= 6u
&& v82[32056] != 0 )
{
sub_101D9D80(a1: v81); /*0x1003a368*/
}
}
else
{
if ( *(_WORD *)(v1 + 31838) == 3 ) /*0x1003a26c*/
{
if ( v75 == 0 ) /*0x1003a270*/
*(_BYTE *)(v1 + (*v76 >> 6) + 4 * v38 + 343) = 63; /*0x1003a27a*/
}
else if ( v75 == 0 ) /*0x1003a286*/
{
*(_BYTE *)(v1 + (*v76 >> 6) + 4 * v38 + 343) = v76[1] & 0x3F; /*0x1003a295*/
}
v77 = *(_DWORD *)(v1 + 496); /*0x1003a29c*/
v78 = *(_DWORD *)(v1 + 492); /*0x1003a2a2*/
if ( v78 <= v77 ) /*0x1003a2aa*/
v79 = 0; /*0x1003a2c2*/
else
v79 = ((v78 - v77) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x1003a2bd*/
sub_100362D0(a1: *v76, a2: v75, a3: v38, a4: a1, a5: v79); /*0x1003a2d1*/
}
}
LABEL_108:
if ( *(_DWORD *)(v1 + 468) != 0 ) /*0x1003a1db*/
{
if ( sub_100327A0(a1: v38, a2: v1 + 31672) < 0 /*0x1003a21d*/
|| (v71 = v91[2],
v72 = *(unsigned __int8 *)(v91[1] + v71),
v73 = v91[4],
v91[3] += v72,
v74 = v71 < *v91,
v91[4] = v72 * *(_DWORD *)(v1 + 488) + v73,
!v74) )
{
*(_DWORD *)(v1 + 468) &= ~(1 << v89); /*0x1003a23a*/
return 1; /*0x1003a24a*/
}
}
return 1; /*0x1003a21d*/
}
v44 = *(_DWORD *)(v1 + 496); /*0x10039f25*/
*(_DWORD *)(v1 + 476) = v42[1]; /*0x10039f2b*/
v45 = v42[2]; /*0x10039f31*/
v46 = *(_DWORD *)(v1 + 492); /*0x10039f3a*/
if ( v45 < 0x80 ) /*0x10039f40*/
{
if ( v46 <= v44 ) /*0x10039fb9*/
v52 = 0; /*0x10039fce*/
else
v52 = ((v46 - v44) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x10039fc9*/
sub_10032C10(result: v1, a2: v52, a3: v45, a4: v42[3]); /*0x10039fd8*/
}
else
{
if ( v46 <= v44 ) /*0x10039f44*/
v47 = 0; /*0x10039f59*/
else
v47 = ((v46 - v44) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x10039f54*/
v48 = v42[3]; /*0x10039f5b*/
v49 = (unsigned __int8)(*((_BYTE *)v42 + 8) + 0x80); /*0x10039f66*/
if ( v47 >= 0 ) /*0x10039f69*/
{
v50 = *(_BYTE *)(v1 + 439); /*0x10039f6b*/
if ( v50 < 0x88u ) /*0x10039f74*/
{
*(_BYTE *)(v1 + 439) = v50 + 1; /*0x10039f7b*/
v51 = (_DWORD *)(v1 + 20 * v50 + 28952); /*0x10039f84*/
v51[1] = v47; /*0x10039f8b*/
*v51 = 33; /*0x10039f8e*/
v51[2] = v49; /*0x10039f94*/
v51[3] = v48; /*0x10039f97*/
v51[4] = 0; /*0x10039f9a*/
*(_DWORD *)(v1 + 496) += (v47 * *(unsigned __int8 *)(v1 + 1)) << 10; /*0x10039faf*/
}
}
}
if ( *(_DWORD *)(v1 + 516) == 0 ) /*0x10039fe8*/
return 1; /*0x10039fe8*/
v53 = *(_DWORD **)(v1 + 23348); /*0x10039fee*/
v54 = *(_DWORD *)(v1 + 23356); /*0x10039ff6*/
*(_DWORD *)(v1 + 23348) = *v53; /*0x10039ffc*/
*v53 = v54; /*0x1003a002*/
*(_DWORD *)(v1 + 23356) = v53; /*0x1003a004*/
if ( *(_DWORD *)(v1 + 23348) == 0 ) /*0x1003a010*/
*(_DWORD *)(v1 + 23352) = 0; /*0x1003a012*/
--*(_DWORD *)(v1 + 516); /*0x1003a021*/
return 1; /*0x10039d58*/
}
