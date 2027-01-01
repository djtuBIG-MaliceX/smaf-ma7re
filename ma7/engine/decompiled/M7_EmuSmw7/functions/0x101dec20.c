// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DEC20
// address: 0x101dec20
// end: 0x101df621
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DEC20@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4, int a5)
{
int v6; // ebx
char v7; // di
int result; // eax
unsigned int v9; // ecx
unsigned int v10; // eax
unsigned int i; // edi
unsigned int v12; // eax
char v13; // al
unsigned int v14; // ebx
int v15; // edi
unsigned int v16; // edi
bool v17; // zf
int v18; // edx
unsigned int v19; // ecx
_DWORD *v20; // eax
int v21; // edx
int v22; // esi
unsigned int j; // edi
unsigned int k; // edi
unsigned int v25; // ecx
_DWORD *v26; // eax
int v27; // edx
int v28; // esi
int v29; // edi
unsigned int v30; // ecx
_DWORD *v31; // eax
int v32; // edx
int v33; // esi
int v34; // edi
int v35; // eax
int v36; // eax
int v37; // ecx
_DWORD *v38; // ebx
int v39; // eax
unsigned int v40; // esi
int v41; // edx
int v42; // ecx
_DWORD *v43; // ecx
unsigned int v44; // ebx
int v45; // eax
int v46; // edx
int v47; // edx
unsigned int v48; // edi
int v49; // esi
int v50; // edx
int v51; // edi
unsigned int v52; // eax
int v53; // edi
int v54; // eax
unsigned __int8 v55; // bl
signed __int8 v56; // bl
unsigned __int8 v57; // al
int v58; // eax
int v59; // eax
int v60; // edi
int v61; // [esp-8h] [ebp-1Ch]
int v62; // [esp-8h] [ebp-1Ch]
int v63; // [esp+Ch] [ebp-8h]
int v64; // [esp+10h] [ebp-4h]
_BYTE *v65; // [esp+18h] [ebp+4h]

v6 = a1; /*0x101dec29*/
v7 = a2; /*0x101dec33*/
if ( (*(_BYTE *)(a4 + 32059) & 0x40) != 0 ) /*0x101dec39*/
return -1; /*0x101dec46*/
switch ( a2 ) /*0x101dec5e*/
{
case 176: /*0x101dec5e*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x101dec73*/
return 0; /*0x101dec73*/
goto LABEL_6; /*0x101dec73*/
case 177: /*0x101dec5e*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x101dec9e*/
return 0; /*0x101dec9e*/
v9 = (unsigned __int8)(2 * *(_BYTE *)(a4 + 119)); /*0x101deca9*/
*(_BYTE *)(a4 + 3) = a1; /*0x101decaf*/
v10 = sub_101D9000(result: (unsigned __int8)a1, a2: v9); /*0x101decb2*/
sub_101D9640(a1: a4, a2: v10, a3: 0, a4: a5); /*0x101decc1*/
for ( i = 1; i < 0x10; ++i ) /*0x101decc6*/
{
v12 = sub_101D9000(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * *(_BYTE *)(i + a4 + 119))); /*0x101decdd*/
sub_101D9640(a1: a4, a2: v12, a3: i, a4: 0); /*0x101dece8*/
}
v65 = (_BYTE *)(a4 + 407); /*0x101decf9*/
v63 = -391 - a4; /*0x101ded04*/
v64 = 16; /*0x101ded08*/
do /*0x101ded6b*/
{
if ( *v65 < 0x20u ) /*0x101ded18*/
{
v13 = *(_BYTE *)((unsigned __int8)*v65 + a4 + 311); /*0x101ded1d*/
if ( v13 == -1 ) /*0x101ded26*/
{
v14 = *(unsigned __int8 *)(a4 + 3); /*0x101ded2c*/
v15 = (int)&v65[v63]; /*0x101ded30*/
}
else
{
v15 = (int)&v65[v63]; /*0x101ded4b*/
v14 = sub_101D9000(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * v13)); /*0x101ded4e*/
}
sub_101D9640(a1: a4, a2: v14, a3: v15, a4: 0); /*0x101ded54*/
}
v17 = v64 == 1; /*0x101ded62*/
++v65; /*0x101ded63*/
--v64; /*0x101ded67*/
}
while ( !v17 ); /*0x101ded6b*/
return 0; /*0x101ded76*/
case 186: /*0x101dec5e*/
if ( a3 != 0 || (a1 & 0x80u) != 0 ) /*0x101ded81*/
return 0; /*0x101ded81*/
v16 = (a1 >> 3) & 0xF; /*0x101ded8c*/
*(_BYTE *)(v16 + a4 + 55) = a1 & 7; /*0x101ded92*/
if ( *(_BYTE *)(a4 + 12) >= 3u ) /*0x101ded9a*/
{
v17 = (a1 & 7) == 1; /*0x101deda0*/
LABEL_113:
if ( !v17 ) /*0x101df419*/
return 0; /*0x101df419*/
}
LABEL_114:
sub_101D96A0(result: a4, a2: *(_BYTE *)(v16 + a4 + 71), a3: v16, a4: a5); /*0x101df41f*/
return 0; /*0x101df438*/
case 188: /*0x101dec5e*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x101dedb6*/
return 0; /*0x101dedb6*/
sub_101D9020(a1: a4, a2: a5); /*0x101dedc2*/
v18 = v6 - 64 + *(_DWORD *)(a4 + 480); /*0x101dedd0*/
*(_DWORD *)(a4 + 480) = v18; /*0x101dedd7*/
if ( v18 >= 20 ) /*0x101deddd*/
{
if ( v18 > 255 ) /*0x101dedf0*/
*(_DWORD *)(a4 + 480) = 255; /*0x101dedf2*/
}
else
{
*(_DWORD *)(a4 + 480) = 20; /*0x101deddf*/
}
v19 = 0; /*0x101dee11*/
*(_DWORD *)(a4 + 488) = 61440000 / (*(_DWORD *)(a4 + 480) * *(_DWORD *)(a4 + 484)); /*0x101dee13*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x101dee21*/
return 0; /*0x101dee21*/
v20 = (_DWORD *)(a4 + 32844); /*0x101dee27*/
do /*0x101dee6e*/
{
if ( ((1 << v19) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x101dee3f*/
{
v21 = *(_DWORD *)(a4 + 492); /*0x101dee41*/
if ( *v20 > v21 ) /*0x101dee49*/
{
v22 = *(v20 - 1); /*0x101dee4b*/
*v20 = v21; /*0x101dee4e*/
*v20 = v21 + *(_DWORD *)(a4 + 488) * (v22 - *(_DWORD *)(a4 + 476)); /*0x101dee5f*/
}
}
++v19; /*0x101dee68*/
v20 += 5; /*0x101dee69*/
}
while ( v19 < *(unsigned __int8 *)(a4 + 31860) ); /*0x101dee6e*/
return 0; /*0x101dee79*/
case 189: /*0x101dec5e*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x101dee88*/
return 0; /*0x101dee88*/
v6 = *(unsigned __int8 *)(a4 + 2) + a1 - 64; /*0x101dee92*/
if ( v6 >= 0 ) /*0x101dee98*/
{
if ( v6 > 127 ) /*0x101deeb6*/
LOBYTE(v6) = 127; /*0x101deeb8*/
LABEL_6:
sub_101DE740(result: a5, a2: a4, a3: v6); /*0x101dec79*/
return 0; /*0x101dec89*/
}
else
{
sub_101DE740(result: a5, a2: a4, a3: 0); /*0x101deea1*/
return 0; /*0x101deeac*/
}
case 190: /*0x101dec5e*/
if ( a3 != 0 || a1 != 0 || a5 < 0 ) /*0x101deee6*/
return 0; /*0x101deee6*/
sub_101D9C10(result: a5, a2: a4, a3: 0); /*0x101deef2*/
for ( j = 1; j < 0x20; ++j ) /*0x101deef7*/
sub_101D9C10(result: 0, a2: a4, a3: j); /*0x101def04*/
return 0; /*0x101def18*/
case 191: /*0x101dec5e*/
if ( a3 != 0 ) /*0x101def1b*/
return 0; /*0x101def1b*/
sub_101DE8F0(a1: a4, a2: a5); /*0x101def23*/
for ( k = 0; k < 0x10; ++k ) /*0x101def2b*/
sub_101D96A0(result: a4, a2: *(_BYTE *)(k + a4 + 71), a3: k, a4: 0); /*0x101def39*/
*(_DWORD *)(a4 + 484) = 48; /*0x101def47*/
*(_DWORD *)(a4 + 480) = 125; /*0x101def51*/
*(_DWORD *)(a4 + 488) = 10240; /*0x101def5b*/
v25 = 0; /*0x101def6b*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x101def6f*/
return 0; /*0x101def6f*/
v26 = (_DWORD *)(a4 + 32844); /*0x101def75*/
do /*0x101defbe*/
{
if ( ((1 << v25) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x101def8f*/
{
v27 = *(_DWORD *)(a4 + 492); /*0x101def91*/
if ( *v26 > v27 ) /*0x101def99*/
{
v28 = *(v26 - 1); /*0x101def9b*/
*v26 = v27; /*0x101def9e*/
*v26 = v27 + *(_DWORD *)(a4 + 488) * (v28 - *(_DWORD *)(a4 + 476)); /*0x101defaf*/
}
}
++v25; /*0x101defb8*/
v26 += 5; /*0x101defb9*/
}
while ( v25 < *(unsigned __int8 *)(a4 + 31860) ); /*0x101defbe*/
return 0; /*0x101defc9*/
case 192: /*0x101dec5e*/
case 193: /*0x101dec5e*/
case 194: /*0x101dec5e*/
case 195: /*0x101dec5e*/
case 196: /*0x101dec5e*/
case 197: /*0x101dec5e*/
case 198: /*0x101dec5e*/
case 199: /*0x101dec5e*/
case 200: /*0x101dec5e*/
case 201: /*0x101dec5e*/
case 202: /*0x101dec5e*/
case 203: /*0x101dec5e*/
case 204: /*0x101dec5e*/
case 205: /*0x101dec5e*/
case 206: /*0x101dec5e*/
case 207: /*0x101dec5e*/
if ( a3 != 0 ) /*0x101defcc*/
return 0; /*0x101defcc*/
sub_101D9020(a1: a4, a2: a5); /*0x101defd8*/
v29 = dword_10663450[v7 & 0xF]; /*0x101defe0*/
if ( v29 == 0 ) /*0x101defe9*/
return 0; /*0x101defe9*/
*(_DWORD *)(a4 + 484) = v29; /*0x101deff2*/
*(_DWORD *)(a4 + 480) = v6; /*0x101deff8*/
if ( v6 >= 20 ) /*0x101deffe*/
{
if ( v6 > 255 ) /*0x101df012*/
*(_DWORD *)(a4 + 480) = 255; /*0x101df014*/
}
else
{
*(_DWORD *)(a4 + 480) = 20; /*0x101df000*/
}
v30 = 0; /*0x101df02f*/
*(_DWORD *)(a4 + 488) = 61440000 / (v29 * *(_DWORD *)(a4 + 480)); /*0x101df031*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x101df03f*/
return 0; /*0x101df03f*/
v31 = (_DWORD *)(a4 + 32844); /*0x101df045*/
do /*0x101df08e*/
{
if ( ((1 << v30) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x101df05f*/
{
v32 = *(_DWORD *)(a4 + 492); /*0x101df061*/
if ( *v31 > v32 ) /*0x101df069*/
{
v33 = *(v31 - 1); /*0x101df06b*/
*v31 = v32; /*0x101df06e*/
*v31 = v32 + *(_DWORD *)(a4 + 488) * (v33 - *(_DWORD *)(a4 + 476)); /*0x101df07f*/
}
}
++v30; /*0x101df088*/
v31 += 5; /*0x101df089*/
}
while ( v30 < *(unsigned __int8 *)(a4 + 31860) ); /*0x101df08e*/
return 0; /*0x101df099*/
case 208: /*0x101dec5e*/
if ( a3 != 0 ) /*0x101df09c*/
return 0; /*0x101df09c*/
if ( a1 == 0 ) /*0x101df0a4*/
{
sub_101D9020(a1: a4, a2: a5); /*0x101df0e4*/
*(_BYTE *)(a4 + 441) = 0; /*0x101df0eb*/
*(_BYTE *)(a4 + 442) = 0; /*0x101df0f2*/
*(_BYTE *)(a4 + 443) = 0; /*0x101df0f9*/
*(_BYTE *)(a4 + 444) = 0; /*0x101df100*/
return 0; /*0x101df10e*/
}
if ( a1 == 1 ) /*0x101df0a7*/
{
sub_101D9020(a1: a4, a2: a5); /*0x101df0b3*/
if ( *(_BYTE *)(a4 + 31862) == 0 ) /*0x101df0c0*/
{
*(_DWORD *)(a4 + 468) = 0; /*0x101df0c8*/
*(_BYTE *)(a4 + 19) = 1; /*0x101df0d2*/
return 0; /*0x101df0dd*/
}
}
return 0; /*0x101df0c0*/
case 220: /*0x101dec5e*/
if ( *(_BYTE *)(a4 + 12) < 3u ) /*0x101df365*/
v44 = 0; /*0x101df36c*/
else
v44 = a1 << 8; /*0x101df367*/
v45 = a4 + 20 * a3 + 32828; /*0x101df378*/
v46 = *(_DWORD *)(a4 + 20 * a3 + 32844); /*0x101df37f*/
*(_DWORD *)(v45 + 12) = v44 + *(_DWORD *)(a4 + 20 * a3 + 32840); /*0x101df384*/
*(_DWORD *)(v45 + 16) = v44 * *(_DWORD *)(a4 + 488) + v46; /*0x101df395*/
return 0; /*0x101df39e*/
case 221: /*0x101dec5e*/
if ( a3 != 0 || a5 < -1 ) /*0x101df11a*/
return 0; /*0x101df11a*/
v34 = (unsigned __int8)a1 >> 6; /*0x101df12a*/
v35 = a1 & 3; /*0x101df12d*/
if ( v35 == 0 ) /*0x101df12f*/
{
if ( *(_DWORD *)(a4 + 4 * v34 + 31768) != *(_DWORD *)(a4 + 492) || *(_BYTE *)(a4 + 17) == 0 ) /*0x101df32c*/
{
LABEL_99:
sub_101D9020(a1: a4, a2: a5); /*0x101df312*/
return 0; /*0x101df326*/
}
if ( a5 != -1 ) /*0x101df331*/
{
sub_101D9020(a1: a4, a2: a5); /*0x101df345*/
result = sub_101D89E0(a1: (unsigned __int8)v6 >> 6, a2: v43); /*0x101df34c*/
if ( result < 0 ) /*0x101df353*/
return result; /*0x101df353*/
}
return 0; /*0x101df61a*/
}
if ( v35 != 1 ) /*0x101df136*/
return 0; /*0x101df136*/
if ( a5 == 0 ) /*0x101df13e*/
{
v36 = *(_DWORD *)(a4 + 4 * v34 + 31768); /*0x101df140*/
if ( v36 == *(_DWORD *)(a4 + 492) && v36 >= 0 ) /*0x101df151*/
{
*(_DWORD *)(a4 + 468) = 0; /*0x101df153*/
*(_BYTE *)(a4 + 19) = 1; /*0x101df159*/
}
}
if ( *(_BYTE *)(a4 + 17) == 0 ) /*0x101df162*/
goto LABEL_99; /*0x101df162*/
if ( a5 < 0 ) /*0x101df16b*/
return 0; /*0x101df16b*/
sub_101D9020(a1: a4, a2: a5); /*0x101df17f*/
v38 = (_DWORD *)sub_10032580(a1: v34, a2: v37, a3: ((unsigned int)v6 >> 2) & 0xF); /*0x101df192*/
if ( v38 != nullptr ) /*0x101df199*/
{
while ( *(int *)(a4 + 516) > 0 ) /*0x101df1c5*/
{
v39 = *(_DWORD *)(a4 + 23348); /*0x101df1d0*/
v40 = *(_DWORD *)(v39 + 8); /*0x101df1d6*/
v61 = *(_DWORD *)(v39 + 12); /*0x101df1e2*/
if ( v40 < 0x80 ) /*0x101df1e3*/
sub_101D90E0(result: a4, a2: 0, a3: v40, a4: v61); /*0x101df201*/
else
sub_101D9390(a1: a4, a2: 0, a3: (unsigned __int8)(*(_BYTE *)(v39 + 8) + 0x80), a4: v61); /*0x101df1f3*/
sub_10032750(a1: (_DWORD *)a4); /*0x101df20b*/
}
if ( *(_BYTE *)(a4 + 31861) != 32 ) /*0x101df221*/
sub_100333D0(a1: a4, a2: 0); /*0x101df227*/
v41 = *(_DWORD *)(a4 + 492) - *(_DWORD *)(a4 + 500); /*0x101df238*/
*(_DWORD *)(a4 + 508) = v41; /*0x101df23a*/
*(_DWORD *)(a4 + 492) = v38[3]; /*0x101df243*/
v42 = v38[3]; /*0x101df249*/
*(_DWORD *)(a4 + 508) = 1; /*0x101df24c*/
*(_DWORD *)(a4 + 512) = v42 - v41; /*0x101df25a*/
*(_DWORD *)(a4 + 496) = v38[4]; /*0x101df263*/
*(_DWORD *)(a4 + 500) = v38[5]; /*0x101df26c*/
*(_DWORD *)(a4 + 468) = v38[2]; /*0x101df275*/
*(_DWORD *)(a4 + 480) = v38[6]; /*0x101df27e*/
*(_DWORD *)(a4 + 488) = v38[7]; /*0x101df287*/
*(_DWORD *)(a4 + 32836) = v38[10]; /*0x101df290*/
*(_DWORD *)(a4 + 32840) = v38[11]; /*0x101df299*/
*(_DWORD *)(a4 + 32844) = v38[12]; /*0x101df2a2*/
*(_DWORD *)(a4 + 32856) = v38[15]; /*0x101df2ab*/
*(_DWORD *)(a4 + 32860) = v38[16]; /*0x101df2b4*/
*(_DWORD *)(a4 + 32864) = v38[17]; /*0x101df2bd*/
*(_DWORD *)(a4 + 32876) = v38[20]; /*0x101df2c6*/
*(_DWORD *)(a4 + 32880) = v38[21]; /*0x101df2cf*/
*(_DWORD *)(a4 + 32884) = v38[22]; /*0x101df2d8*/
*(_DWORD *)(a4 + 32896) = v38[25]; /*0x101df2e1*/
*(_DWORD *)(a4 + 32900) = v38[26]; /*0x101df2eb*/
*(_DWORD *)(a4 + 32904) = v38[27]; /*0x101df2f5*/
return 0; /*0x101df2fc*/
}
else
{
*(_BYTE *)(v34 + a4 + 441) = 1; /*0x101df19b*/
*(_DWORD *)(192 * (v34 & 3) + a4 + 28100) = 0; /*0x101df1ad*/
return 0; /*0x101df1b6*/
}
case 223: /*0x101dec5e*/
v47 = ~(1 << a3); /*0x101df3ac*/
v17 = (v47 & *(_DWORD *)(a4 + 468)) == 0; /*0x101df3ae*/
*(_DWORD *)(a4 + 468) &= v47; /*0x101df3b0*/
if ( !v17 ) /*0x101df3b6*/
return 0; /*0x101df3b6*/
*(_BYTE *)(a4 + 19) = 1; /*0x101df3be*/
return 0; /*0x101df3c9*/
case 224: /*0x101dec5e*/
v48 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df3d4*/
*(_BYTE *)(v48 + a4 + 71) = a1 & 0x3F; /*0x101df3e2*/
sub_101D96A0(result: a4, a2: a1 & 0x3F, a3: v48, a4: a5); /*0x101df3e6*/
return 0; /*0x101df3f7*/
case 225: /*0x101dec5e*/
v16 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df402*/
*(_BYTE *)(v16 + a4 + 87) = a1 & 0x3F; /*0x101df40a*/
if ( *(_BYTE *)(a4 + 12) == 1 ) /*0x101df412*/
goto LABEL_114; /*0x101df412*/
v17 = *(_BYTE *)(v16 + a4 + 55) == 1; /*0x101df414*/
goto LABEL_113; /*0x101df414*/
case 226: /*0x101dec5e*/
v49 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df443*/
*(_BYTE *)(v49 + a4 + 103) = a1 & 0x3F; /*0x101df44b*/
v50 = a1 & 0x3F; /*0x101df44f*/
goto LABEL_126; /*0x101df452*/
case 227: /*0x101dec5e*/
v51 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df461*/
*(_BYTE *)(v51 + a4 + 119) = a1 & 0x3F; /*0x101df469*/
v52 = sub_101D9000(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * (a1 & 0x3F))); /*0x101df476*/
sub_101D9640(a1: a4, a2: v52, a3: v51, a4: a5); /*0x101df483*/
return 0; /*0x101df491*/
case 228: /*0x101dec5e*/
v53 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df49c*/
v54 = *(unsigned __int8 *)(v53 + a4 + 151); /*0x101df4a1*/
v55 = v6 & 0x3F; /*0x101df4a9*/
*(_BYTE *)(v53 + a4 + 135) = v55; /*0x101df4b3*/
sub_101D9880(a1: v54, a2: a4, a3: v53, a4: a5, a5: v55); /*0x101df4ba*/
return 0; /*0x101df4cb*/
case 229: /*0x101dec5e*/
if ( (a1 & 0x30) != 0 || *(_BYTE *)(a4 + 12) <= 1u ) /*0x101df4d9*/
return 0; /*0x101df4d9*/
*(_BYTE *)((unsigned __int8)(4 * a3 + ((a1 >> 6) & 3)) + a4 + 39) = a1 & 0xF; /*0x101df4f4*/
return 0; /*0x101df4ff*/
case 230: /*0x101dec5e*/
v49 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df50a*/
v56 = *(_BYTE *)(v49 + a4 + 103) + (a1 & 0x3F) - 32; /*0x101df518*/
v57 = v56; /*0x101df51b*/
if ( v56 >= 0 ) /*0x101df520*/
{
if ( v56 > 63 ) /*0x101df529*/
v57 = 63; /*0x101df52b*/
}
else
{
v57 = 0; /*0x101df522*/
}
*(_BYTE *)(v49 + a4 + 103) = v57; /*0x101df530*/
v50 = v57; /*0x101df534*/
LABEL_126:
v58 = sub_101D8FD0(a1: *(unsigned __int8 *)(a4 + 2), a2: 2 * v50, a3: 0); /*0x101df537*/
sub_101D9820(a1: a4, a2: a5, a3: v49, a4: v58); /*0x101df54c*/
return 0; /*0x101df55d*/
case 231: /*0x101dec5e*/
v59 = a1 & 0x3F; /*0x101df562*/
if ( (v6 & 0x3Fu) >= 0x19 ) /*0x101df56e*/
return 0; /*0x101df56e*/
sub_101D9940(a1: a4, a2: v59, a3: *(unsigned __int8 *)(a4 + ((unsigned __int8)v6 >> 6) + 4 * a3 + 39), a4: a5); /*0x101df589*/
return 0; /*0x101df597*/
case 232: /*0x101dec5e*/
v60 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x101df5a2*/
v62 = *(unsigned __int8 *)(v60 + a4 + 135); /*0x101df5b2*/
*(_BYTE *)(v60 + a4 + 151) = a1 & 0x3F; /*0x101df5b9*/
sub_101D9880(a1: a1 & 0x3F, a2: a4, a3: v60, a4: a5, a5: v62); /*0x101df5c0*/
return 0; /*0x101df5d1*/
case 233: /*0x101dec5e*/
*(_BYTE *)(*(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39) + a4 + 151) = a1 & 0x3F; /*0x101df5e6*/
return 0; /*0x101df5f4*/
case 234: /*0x101dec5e*/
sub_101D99A0( /*0x101df612*/
a1: (unsigned __int8)(2 * (a1 & 0x3F)),
a2: a4,
a3: a5,
a4: *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39));
return 0; /*0x101df612*/
default:
return 0;
}
}
