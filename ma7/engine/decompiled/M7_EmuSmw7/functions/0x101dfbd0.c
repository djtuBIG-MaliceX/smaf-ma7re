// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DFBD0
// address: 0x101dfbd0
// end: 0x101e04cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101DFBD0(int *a1)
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
int v36; // eax
_DWORD *v37; // eax
int v38; // ecx
int v39; // esi
unsigned int v40; // ecx
int v41; // edx
int *v42; // esi
_DWORD *v43; // ecx
int v44; // eax
int v45; // edx
unsigned int v46; // esi
int v47; // eax
int v48; // eax
int v49; // esi
int v50; // ebx
unsigned __int8 v51; // dl
_DWORD *v52; // ecx
int v53; // eax
_DWORD *v54; // eax
int v55; // ecx
int v56; // ecx
int v57; // eax
int v58; // edx
unsigned __int8 *v59; // ecx
int v60; // edi
int v61; // esi
int v62; // edx
unsigned __int8 *v63; // ecx
int v64; // eax
unsigned int v65; // ecx
int v66; // edx
unsigned __int8 v67; // cl
int v68; // edx
bool v69; // cc
int v70; // ebx
int v71; // eax
unsigned int v72; // eax
int v73; // ecx
unsigned int v74; // edi
bool v75; // cf
unsigned int v76; // edi
unsigned __int8 *v77; // ecx
int v78; // edx
int v79; // eax
int v80; // edx
int v81; // edx
int v82; // eax
_BYTE *v83; // edx
unsigned int v84; // edi
unsigned __int8 *v85; // ecx
int v86; // edx
int v87; // edx
int v88; // edx
int v89; // edx
unsigned int v90; // [esp+10h] [ebp-10h]
int v91; // [esp+14h] [ebp-Ch]
unsigned int *v92; // [esp+1Ch] [ebp-4h]
int v93; // [esp+24h] [ebp+4h]

v1 = a1[1]; /*0x101dfbd9*/
v2 = *(_BYTE *)(v1 + 3); /*0x101dfbdc*/
if ( v2 < 0 ) /*0x101dfbe5*/
{
*(_BYTE *)(v1 + 3) = v2 + 0x80; /*0x101dfbe9*/
v3 = 0; /*0x101dfbec*/
v4 = (_BYTE *)(v1 + 27464); /*0x101dfbee*/
do /*0x101dfc5d*/
{
v5 = *(unsigned __int8 *)(v1 + 3); /*0x101dfbf9*/
v6 = 2 * *(unsigned __int8 *)(v3 + v1 + 119); /*0x101dfbfd*/
if ( v5 == 64 ) /*0x101dfc02*/
{
v7 = 2 * *(unsigned __int8 *)(v3 + v1 + 119); /*0x101dfc04*/
}
else if ( v6 == 64 ) /*0x101dfc0b*/
{
v7 = *(unsigned __int8 *)(v1 + 3); /*0x101dfc0d*/
}
else
{
v7 = (unsigned __int8)byte_106643A0[32 * (v5 >> 2) + (v6 >> 2)]; /*0x101dfc1a*/
}
*v4 = v7; /*0x101dfc22*/
v8 = *(_BYTE *)(v1 + 439); /*0x101dfc24*/
if ( v8 < 0x88u ) /*0x101dfc2d*/
{
v9 = (_DWORD *)(v1 + 20 * v8 + 28952); /*0x101dfc35*/
*(_BYTE *)(v1 + 439) = v8 + 1; /*0x101dfc3e*/
*v9 = 5; /*0x101dfc44*/
v9[1] = 0; /*0x101dfc4a*/
v9[2] = v3; /*0x101dfc4d*/
v9[3] = v7; /*0x101dfc50*/
v9[4] = 0; /*0x101dfc53*/
}
++v3; /*0x101dfc56*/
v4 += 20; /*0x101dfc57*/
}
while ( v3 < 0x10 ); /*0x101dfc5d*/
}
if ( *(_BYTE *)(v1 + 20) == 1 ) /*0x101dfc63*/
{
*(_BYTE *)(v1 + 20) = 0; /*0x101dfc69*/
for ( i = 0; i < 0x20; ++i ) /*0x101dfc6d*/
{
v11 = *(unsigned __int8 *)(i + v1 + 311); /*0x101dfc70*/
if ( v11 <= 0x3F ) /*0x101dfc7b*/
v11 *= 2; /*0x101dfc7d*/
if ( v11 != 255 && *(_BYTE *)(v1 + 12) < 4u ) /*0x101dfc8b*/
{
v12 = *(_BYTE *)(v1 + 439); /*0x101dfc8d*/
if ( v12 < 0x88u ) /*0x101dfc96*/
{
v13 = (_DWORD *)(v1 + 20 * v12 + 28952); /*0x101dfc9e*/
*(_BYTE *)(v1 + 439) = v12 + 1; /*0x101dfca7*/
*v13 = 35; /*0x101dfcad*/
v13[1] = 0; /*0x101dfcb3*/
v13[2] = 0; /*0x101dfcb6*/
v13[3] = i; /*0x101dfcb9*/
v13[4] = v11; /*0x101dfcbc*/
}
}
}
v14 = 0; /*0x101dfcc5*/
v15 = (unsigned __int8 *)(v1 + 27463); /*0x101dfcc7*/
do /*0x101dfd58*/
{
v16 = *v15; /*0x101dfcd0*/
if ( *(v15 - 1) != *v15 ) /*0x101dfcd5*/
{
v17 = v16; /*0x101dfcd7*/
*v15 = v16; /*0x101dfcda*/
v18 = *(_BYTE *)(v1 + 439); /*0x101dfcdc*/
if ( v18 < 0x88u ) /*0x101dfce5*/
{
v19 = (_DWORD *)(v1 + 20 * v18 + 28952); /*0x101dfced*/
*(_BYTE *)(v1 + 439) = v18 + 1; /*0x101dfcf6*/
*v19 = 13; /*0x101dfcfc*/
v19[1] = 0; /*0x101dfd02*/
v19[2] = v14; /*0x101dfd05*/
v19[3] = v17; /*0x101dfd08*/
v19[4] = 0; /*0x101dfd0b*/
}
}
if ( *(_BYTE *)(v1 + 12) < 3u || *(unsigned __int8 *)(v1 + 31858) == v14 ) /*0x101dfd1d*/
{
v20 = *(_BYTE *)(v1 + 439); /*0x101dfd1f*/
if ( v20 < 0x88u ) /*0x101dfd28*/
{
v21 = (_DWORD *)(v1 + 20 * v20 + 28952); /*0x101dfd30*/
*(_BYTE *)(v1 + 439) = v20 + 1; /*0x101dfd39*/
*v21 = 19; /*0x101dfd3f*/
v21[1] = 0; /*0x101dfd45*/
v21[2] = v14; /*0x101dfd48*/
v21[3] = 0; /*0x101dfd4b*/
v21[4] = 0; /*0x101dfd4e*/
}
}
++v14; /*0x101dfd51*/
v15 += 20; /*0x101dfd52*/
}
while ( v14 < 0x10 ); /*0x101dfd58*/
}
if ( *(_DWORD *)(v1 + 468) == 0 ) /*0x101dfd64*/
{
if ( *(int *)(v1 + 516) > 0 ) /*0x101dfd70*/
{
if ( *(_BYTE *)(v1 + 19) != 1 ) /*0x101dfe14*/
{
v28 = *(_DWORD **)(v1 + 23348); /*0x101dfe1a*/
v29 = *(_DWORD *)(v1 + 476); /*0x101dfe20*/
v30 = v28[1]; /*0x101dfe26*/
if ( v30 > v29 ) /*0x101dfe2b*/
{
*(_DWORD *)(v1 + 492) += *(_DWORD *)(v1 + 488) * (v30 - v29); /*0x101dfe36*/
*(_DWORD *)(v1 + 476) = v28[1]; /*0x101dfe3f*/
}
v31 = *(_DWORD *)(v1 + 504); /*0x101dfe45*/
if ( v31 <= *(_DWORD *)(v1 + 492) ) /*0x101dfe51*/
*(_DWORD *)(v1 + 492) = v31; /*0x101dfe53*/
v32 = v28[2]; /*0x101dfe59*/
v33 = *(_DWORD *)(v1 + 492); /*0x101dfe62*/
v34 = *(_DWORD *)(v1 + 496); /*0x101dfe68*/
if ( v32 < 0x80 ) /*0x101dfe6e*/
{
if ( v33 <= v34 ) /*0x101dfea7*/
v36 = 0; /*0x101dfebc*/
else
v36 = ((v33 - v34) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101dfeb7*/
sub_101D90E0(result: v1, a2: v36, a3: v32, a4: v28[3]); /*0x101dfec6*/
}
else
{
if ( v33 <= v34 ) /*0x101dfe72*/
v35 = 0; /*0x101dfe87*/
else
v35 = ((v33 - v34) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101dfe82*/
sub_101D9390(a1: v1, a2: v35, a3: (unsigned __int8)(*((_BYTE *)v28 + 8) + 0x80), a4: v28[3]); /*0x101dfe9b*/
}
if ( *(_DWORD *)(v1 + 516) != 0 ) /*0x101dfed6*/
{
v37 = *(_DWORD **)(v1 + 23348); /*0x101dfed8*/
v38 = *(_DWORD *)(v1 + 23356); /*0x101dfee0*/
*(_DWORD *)(v1 + 23348) = *v37; /*0x101dfee6*/
*v37 = v38; /*0x101dfeec*/
*(_DWORD *)(v1 + 23356) = v37; /*0x101dfeee*/
if ( *(_DWORD *)(v1 + 23348) == 0 ) /*0x101dfefa*/
*(_DWORD *)(v1 + 23352) = 0; /*0x101dfefc*/
--*(_DWORD *)(v1 + 516); /*0x101dff02*/
}
}
}
else
{
v22 = *(_DWORD *)(v1 + 504); /*0x101dfd76*/
if ( v22 > *(_DWORD *)(v1 + 492) ) /*0x101dfd82*/
{
v23 = *(_DWORD *)(v1 + 496); /*0x101dfd88*/
*(_DWORD *)(v1 + 492) = v22; /*0x101dfd90*/
if ( v22 > v23 ) /*0x101dfd96*/
{
v24 = ((v22 - v23) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101dfdaa*/
if ( v24 > 0 ) /*0x101dfdaf*/
{
v25 = *(_BYTE *)(v1 + 439); /*0x101dfdb5*/
if ( v25 < 0x88u ) /*0x101dfdbe*/
{
*(_BYTE *)(v1 + 439) = v25 + 1; /*0x101dfdc9*/
v26 = (_DWORD *)(v1 + 20 * v25 + 28952); /*0x101dfdd2*/
v26[1] = v24; /*0x101dfdd9*/
v26[2] = 0; /*0x101dfddc*/
v26[3] = 0; /*0x101dfddf*/
v26[4] = 0; /*0x101dfde2*/
*v26 = 27; /*0x101dfde5*/
*(_DWORD *)(v1 + 496) += (v24 * *(unsigned __int8 *)(v1 + 1)) << 10; /*0x101dfdff*/
return 1; /*0x101dfe0f*/
}
}
}
return 1; /*0x101dfdbe*/
}
}
return 0; /*0x101dff11*/
}
if ( *(_DWORD *)(v1 + 504) <= *(_DWORD *)(v1 + 492) ) /*0x101dff1e*/
return 0; /*0x101dff1e*/
v39 = 0; /*0x101dff27*/
v40 = 0; /*0x101dff29*/
v90 = 0; /*0x101dff2d*/
v41 = 0x7FFFFFFF; /*0x101dff31*/
if ( *(_BYTE *)(v1 + 31860) != 0 ) /*0x101dff36*/
{
v42 = (int *)(v1 + 32844); /*0x101dff38*/
do /*0x101dff63*/
{
if ( ((1 << v40) & *(_DWORD *)(v1 + 468)) != 0 && *v42 < v41 ) /*0x101dff55*/
{
v41 = *v42; /*0x101dff57*/
v90 = v40; /*0x101dff59*/
}
++v40; /*0x101dff5d*/
v42 += 5; /*0x101dff5e*/
}
while ( v40 < *(unsigned __int8 *)(v1 + 31860) ); /*0x101dff63*/
v39 = v90; /*0x101dff65*/
}
v92 = (unsigned int *)(v1 + 31672 + 20 * v39 + 1156); /*0x101dff81*/
if ( *(int *)(v1 + 516) <= 0 /*0x101dffbc*/
|| (v43 = *(_DWORD **)(v1 + 23348), (v44 = v43[1]) > *(_DWORD *)(v1 + 31672 + 20 * v39 + 1168))
|| (*(_DWORD *)(v1 + 492) += *(_DWORD *)(v1 + 488) * (v44 - *(_DWORD *)(v1 + 476)),
*(_DWORD *)(v1 + 492) >= *(_DWORD *)(v1 + 504)) )
{
v56 = *(_DWORD *)(v1 + 504); /*0x101e00d5*/
*(_DWORD *)(v1 + 476) = *(_DWORD *)(v1 + 31672 + 20 * v39 + 1168); /*0x101e00db*/
v57 = *(_DWORD *)(v1 + 31672 + 20 * v39 + 1172); /*0x101e00e1*/
*(_DWORD *)(v1 + 492) = v57; /*0x101e00e6*/
if ( v57 >= v56 ) /*0x101e00ec*/
{
*(_DWORD *)(v1 + 492) = v56; /*0x101e04b4*/
*(_DWORD *)(v1 + 468) = 0; /*0x101e04ba*/
return 1; /*0x101e04c3*/
}
v58 = *(unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v39 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v39 + 1160) + 1); /*0x101e00fc*/
v59 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v39 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v39 + 1160) + 2); /*0x101e00ff*/
if ( (*(_BYTE *)(v1 + 32059) & 0x40) == 0 ) /*0x101e0107*/
{
if ( v58 == 63 ) /*0x101e0110*/
{
LABEL_137:
if ( v58 == 255 ) /*0x101e041b*/
{
v84 = *v59; /*0x101e0421*/
v85 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v39 + 1164) /*0x101e0424*/
+ *(_DWORD *)(v1 + 31672 + 20 * v39 + 1160)
+ 3);
if ( v84 >= 0xF0 ) /*0x101e042f*/
{
v88 = *(_DWORD *)(v1 + 496); /*0x101e0475*/
if ( v57 <= v88 ) /*0x101e047d*/
v89 = 0; /*0x101e0499*/
else
v89 = ((v57 - v88) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101e0494*/
sub_101DB2D0(a1: v85 + 2, a2: a1, a3: v89, a4: v39, a5: v84, a6: v85[1] + (*v85 << 8)); /*0x101e04a7*/
}
else
{
v86 = *(_DWORD *)(v1 + 496); /*0x101e0431*/
if ( v57 <= v86 ) /*0x101e0439*/
v87 = 0; /*0x101e0451*/
else
v87 = ((v57 - v86) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101e044c*/
sub_101DEC20(a1: *v85, a2: v84, a3: v39, a4: v1, a5: v87); /*0x101e045c*/
}
}
goto LABEL_111; /*0x101e0464*/
}
if ( v58 != 127 ) /*0x101e0119*/
{
if ( v58 != 191 && v58 != 255 ) /*0x101e0131*/
{
v60 = *v59; /*0x101e0137*/
v61 = *(unsigned __int8 *)(v1 + ((unsigned __int8)v58 >> 6) + 4 * v39 + 39); /*0x101e0144*/
v62 = v58 & 0x3F; /*0x101e0149*/
v63 = v59 + 1; /*0x101e014c*/
if ( *(_WORD *)(v1 + 31836) == 2 ) /*0x101e0159*/
{
v93 = 127; /*0x101e015b*/
v64 = v62; /*0x101e0163*/
}
else
{
v65 = *v63; /*0x101e016a*/
v93 = v65 >> 1; /*0x101e0178*/
v64 = v62 + dword_10663690[v65 & 3]; /*0x101e017c*/
}
v66 = v1 + 20 * v61; /*0x101e0185*/
*(_BYTE *)(v61 + v1 + 167) = v93; /*0x101e0189*/
v67 = *(_BYTE *)(v66 + 27459); /*0x101e0190*/
if ( v67 < 0x80u ) /*0x101e0199*/
{
if ( v67 < 0x19u ) /*0x101e019e*/
{
LOBYTE(v64) = v64 + 45; /*0x101e01a0*/
goto LABEL_104; /*0x101e01a3*/
}
goto LABEL_103; /*0x101e019e*/
}
v68 = *(unsigned __int8 *)(v66 + 27458); /*0x101e01a5*/
if ( v68 + 2 * (unsigned int)v67 <= 0x132 ) /*0x101e01b8*/
{
if ( *(_BYTE *)(v1 + 12) < 2u ) /*0x101e01be*/
{
LOBYTE(v64) = v64 + 35; /*0x101e01c0*/
goto LABEL_104; /*0x101e01c3*/
}
if ( (unsigned int)v64 <= 0x3E ) /*0x101e01c7*/
{
v69 = v67 <= 0x99u; /*0x101e01ce*/
if ( v67 != 0x99 ) /*0x101e01d1*/
goto LABEL_100; /*0x101e01d1*/
if ( v64 <= 31 ) /*0x101e01d6*/
{
v69 = true; /*0x101e01d8*/
LABEL_100:
if ( v69 ) /*0x101e01da*/
{
if ( v67 != 0x99 ) /*0x101e01df*/
v64 = dword_10663490[64 * v68 + v64]; /*0x101e01e6*/
goto LABEL_104; /*0x101e01ed*/
}
}
}
}
LABEL_103:
LOBYTE(v64) = -1; /*0x101e01ef*/
LABEL_104:
v70 = (unsigned __int8)v64; /*0x101e01f4*/
v91 = (unsigned __int8)v64; /*0x101e0201*/
if ( (unsigned __int8)v64 < 0x80u && v60 != 0 ) /*0x101e0209*/
{
if ( sub_101D8B90(a1: (_DWORD *)v1, a2: (unsigned __int8)v64, a3: v60 + *(_DWORD *)(v1 + 476), a4: v61) == 0 ) /*0x101e0221*/
{
v71 = sub_10037920(this: v1); /*0x101e0228*/
sub_101D91D0(result: v1, a2: v93, a3: v71, a4: v61, a5: v70); /*0x101e0235*/
v70 = v91; /*0x101e023a*/
}
if ( sub_10032680(a1: v60 + *(_DWORD *)(v1 + 476), a2: v61, a3: v70) != 0 ) /*0x101e025c*/
sub_101D90E0(result: v1, a2: 0, a3: v61, a4: v91); /*0x101e0267*/
}
v39 = v90; /*0x101e026f*/
goto LABEL_111; /*0x101e026f*/
}
goto LABEL_137; /*0x101e0131*/
}
v76 = *v59; /*0x101e02f4*/
v77 = (unsigned __int8 *)(*(_DWORD *)(v1 + 31672 + 20 * v39 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v39 + 1160) + 3); /*0x101e02f7*/
if ( v76 >= 0xF0 ) /*0x101e0302*/
{
v81 = *(_DWORD *)(v1 + 496); /*0x101e038a*/
if ( v57 <= v81 ) /*0x101e0392*/
v82 = 0; /*0x101e03ab*/
else
v82 = ((v57 - v81) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101e03a6*/
v83 = (_BYTE *)a1[1]; /*0x101e03b1*/
if ( v83[31852] == 4 /*0x101e03fc*/
&& (v83[32059] & 0x40) == 0
&& v76 == 240
&& v82 >= -2
&& v39 == 0
&& v77[1] + (*v77 << 8) >= 6u
&& v83[32056] != 0 )
{
sub_101D9D80( /*0x101e0408*/
result: (int)v83,
a2: (_BYTE *)(*(_DWORD *)(v1 + 31672 + 20 * v39 + 1164) + *(_DWORD *)(v1 + 31672 + 20 * v39 + 1160) + 5),
a3: v82);
}
}
else
{
if ( *(_WORD *)(v1 + 31838) == 3 ) /*0x101e030c*/
{
if ( v76 == 0 ) /*0x101e0310*/
*(_BYTE *)(v1 + (*v77 >> 6) + 4 * v39 + 343) = 63; /*0x101e031a*/
}
else if ( v76 == 0 ) /*0x101e0326*/
{
*(_BYTE *)(v1 + (*v77 >> 6) + 4 * v39 + 343) = v77[1] & 0x3F; /*0x101e0335*/
}
v78 = *(_DWORD *)(v1 + 496); /*0x101e033c*/
v79 = *(_DWORD *)(v1 + 492); /*0x101e0342*/
if ( v79 <= v78 ) /*0x101e034a*/
v80 = 0; /*0x101e0362*/
else
v80 = ((v79 - v78) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101e035d*/
sub_101DC6D0(a1: *v77, a2: v76, a3: v39, a4: a1, a5: v80); /*0x101e0371*/
}
}
LABEL_111:
if ( *(_DWORD *)(v1 + 468) != 0 ) /*0x101e027b*/
{
if ( sub_100327A0(a1: v39, a2: v1 + 31672) < 0 /*0x101e02bd*/
|| (v72 = v92[2],
v73 = *(unsigned __int8 *)(v92[1] + v72),
v74 = v92[4],
v92[3] += v73,
v75 = v72 < *v92,
v92[4] = v73 * *(_DWORD *)(v1 + 488) + v74,
!v75) )
{
*(_DWORD *)(v1 + 468) &= ~(1 << v90); /*0x101e02da*/
return 1; /*0x101e02ea*/
}
}
return 1; /*0x101e02bd*/
}
v45 = *(_DWORD *)(v1 + 496); /*0x101dffc5*/
*(_DWORD *)(v1 + 476) = v43[1]; /*0x101dffcb*/
v46 = v43[2]; /*0x101dffd1*/
v47 = *(_DWORD *)(v1 + 492); /*0x101dffda*/
if ( v46 < 0x80 ) /*0x101dffe0*/
{
if ( v47 <= v45 ) /*0x101e0059*/
v53 = 0; /*0x101e006e*/
else
v53 = ((v47 - v45) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101e0069*/
sub_101D90E0(result: v1, a2: v53, a3: v46, a4: v43[3]); /*0x101e0078*/
}
else
{
if ( v47 <= v45 ) /*0x101dffe4*/
v48 = 0; /*0x101dfff9*/
else
v48 = ((v47 - v45) / *(unsigned __int8 *)(v1 + 1) + 512) >> 10; /*0x101dfff4*/
v49 = v43[3]; /*0x101dfffb*/
v50 = (unsigned __int8)(*((_BYTE *)v43 + 8) + 0x80); /*0x101e0006*/
if ( v48 >= 0 ) /*0x101e0009*/
{
v51 = *(_BYTE *)(v1 + 439); /*0x101e000b*/
if ( v51 < 0x88u ) /*0x101e0014*/
{
*(_BYTE *)(v1 + 439) = v51 + 1; /*0x101e001b*/
v52 = (_DWORD *)(v1 + 20 * v51 + 28952); /*0x101e0024*/
v52[1] = v48; /*0x101e002b*/
*v52 = 33; /*0x101e002e*/
v52[2] = v50; /*0x101e0034*/
v52[3] = v49; /*0x101e0037*/
v52[4] = 0; /*0x101e003a*/
*(_DWORD *)(v1 + 496) += (v48 * *(unsigned __int8 *)(v1 + 1)) << 10; /*0x101e004f*/
}
}
}
if ( *(_DWORD *)(v1 + 516) == 0 ) /*0x101e0088*/
return 1; /*0x101e0088*/
v54 = *(_DWORD **)(v1 + 23348); /*0x101e008e*/
v55 = *(_DWORD *)(v1 + 23356); /*0x101e0096*/
*(_DWORD *)(v1 + 23348) = *v54; /*0x101e009c*/
*v54 = v55; /*0x101e00a2*/
*(_DWORD *)(v1 + 23356) = v54; /*0x101e00a4*/
if ( *(_DWORD *)(v1 + 23348) == 0 ) /*0x101e00b0*/
*(_DWORD *)(v1 + 23352) = 0; /*0x101e00b2*/
--*(_DWORD *)(v1 + 516); /*0x101e00c1*/
return 1; /*0x101dfdf8*/
}
