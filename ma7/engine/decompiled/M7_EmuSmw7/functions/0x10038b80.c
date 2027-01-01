// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10038B80
// address: 0x10038b80
// end: 0x10039581
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10038B80@<eax>(unsigned int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4, int a5)
{
int v6; // ebx
char v7; // di
int result; // eax
unsigned int v9; // ecx
unsigned int i; // edi
char v11; // al
unsigned int v12; // edi
bool v13; // zf
int v14; // edx
unsigned int v15; // ecx
_DWORD *v16; // eax
int v17; // edx
int v18; // esi
unsigned int j; // edi
unsigned int k; // edi
unsigned int v21; // ecx
_DWORD *v22; // eax
int v23; // edx
int v24; // esi
int v25; // edi
unsigned int v26; // ecx
_DWORD *v27; // eax
int v28; // edx
int v29; // esi
int v30; // edi
int v31; // eax
int v32; // eax
int v33; // ecx
_DWORD *v34; // ebx
int v35; // eax
unsigned int v36; // esi
int v37; // edx
int v38; // ecx
unsigned int v39; // ebx
int v40; // eax
int v41; // edx
int v42; // edx
unsigned int v43; // edi
int v44; // esi
int v45; // edx
int v46; // edi
int v47; // eax
unsigned __int8 v48; // bl
signed __int8 v49; // bl
unsigned __int8 v50; // al
int v51; // eax
int v52; // edi
int v53; // [esp-8h] [ebp-1Ch]
int v54; // [esp-8h] [ebp-1Ch]
int v55; // [esp+10h] [ebp-4h]
_BYTE *v56; // [esp+18h] [ebp+4h]

v6 = a1; /*0x10038b89*/
v7 = a2; /*0x10038b93*/
if ( (*(_BYTE *)(a4 + 32059) & 0x40) != 0 ) /*0x10038b99*/
return -1; /*0x10038ba6*/
switch ( a2 ) /*0x10038bbe*/
{
case 176: /*0x10038bbe*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x10038bd3*/
return 0; /*0x10038bd3*/
goto LABEL_6; /*0x10038bd3*/
case 177: /*0x10038bbe*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x10038bfe*/
return 0; /*0x10038bfe*/
v9 = (unsigned __int8)(2 * *(_BYTE *)(a4 + 119)); /*0x10038c09*/
*(_BYTE *)(a4 + 3) = a1; /*0x10038c0f*/
sub_10032BF0(result: (unsigned __int8)a1, a2: v9); /*0x10038c12*/
sub_101D9640(a1: a4); /*0x10038c21*/
for ( i = 1; i < 0x10; ++i ) /*0x10038c26*/
{
sub_10032BF0(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * *(_BYTE *)(i + a4 + 119))); /*0x10038c3d*/
sub_101D9640(a1: a4); /*0x10038c48*/
}
v56 = (_BYTE *)(a4 + 407); /*0x10038c59*/
v55 = 16; /*0x10038c68*/
do /*0x10038ccb*/
{
if ( *v56 < 0x20u ) /*0x10038c78*/
{
v11 = *(_BYTE *)((unsigned __int8)*v56 + a4 + 311); /*0x10038c7d*/
if ( v11 != -1 ) /*0x10038c86*/
sub_10032BF0(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * v11)); /*0x10038c9e*/
sub_101D9640(a1: a4); /*0x10038cb4*/
}
v13 = v55 == 1; /*0x10038cc2*/
++v56; /*0x10038cc3*/
--v55; /*0x10038cc7*/
}
while ( !v13 ); /*0x10038ccb*/
return 0; /*0x10038cd6*/
case 186: /*0x10038bbe*/
if ( a3 != 0 || (a1 & 0x80u) != 0 ) /*0x10038ce1*/
return 0; /*0x10038ce1*/
v12 = (a1 >> 3) & 0xF; /*0x10038cec*/
*(_BYTE *)(v12 + a4 + 55) = a1 & 7; /*0x10038cf2*/
if ( *(_BYTE *)(a4 + 12) >= 3u ) /*0x10038cfa*/
{
v13 = (a1 & 7) == 1; /*0x10038d00*/
LABEL_112:
if ( !v13 ) /*0x10039379*/
return 0; /*0x10039379*/
}
LABEL_113:
sub_100330B0(result: a4, a2: *(_BYTE *)(v12 + a4 + 71), a3: v12, a4: a5); /*0x1003937f*/
return 0; /*0x10039398*/
case 188: /*0x10038bbe*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x10038d16*/
return 0; /*0x10038d16*/
sub_101D9020(a1: a4); /*0x10038d22*/
v14 = v6 - 64 + *(_DWORD *)(a4 + 480); /*0x10038d30*/
*(_DWORD *)(a4 + 480) = v14; /*0x10038d37*/
if ( v14 >= 20 ) /*0x10038d3d*/
{
if ( v14 > 255 ) /*0x10038d50*/
*(_DWORD *)(a4 + 480) = 255; /*0x10038d52*/
}
else
{
*(_DWORD *)(a4 + 480) = 20; /*0x10038d3f*/
}
v15 = 0; /*0x10038d71*/
*(_DWORD *)(a4 + 488) = 61440000 / (*(_DWORD *)(a4 + 480) * *(_DWORD *)(a4 + 484)); /*0x10038d73*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x10038d81*/
return 0; /*0x10038d81*/
v16 = (_DWORD *)(a4 + 32844); /*0x10038d87*/
do /*0x10038dce*/
{
if ( ((1 << v15) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x10038d9f*/
{
v17 = *(_DWORD *)(a4 + 492); /*0x10038da1*/
if ( *v16 > v17 ) /*0x10038da9*/
{
v18 = *(v16 - 1); /*0x10038dab*/
*v16 = v17; /*0x10038dae*/
*v16 = v17 + *(_DWORD *)(a4 + 488) * (v18 - *(_DWORD *)(a4 + 476)); /*0x10038dbf*/
}
}
++v15; /*0x10038dc8*/
v16 += 5; /*0x10038dc9*/
}
while ( v15 < *(unsigned __int8 *)(a4 + 31860) ); /*0x10038dce*/
return 0; /*0x10038dd9*/
case 189: /*0x10038bbe*/
if ( a3 != 0 || a1 >= 0x80 ) /*0x10038de8*/
return 0; /*0x10038de8*/
v6 = *(unsigned __int8 *)(a4 + 2) + a1 - 64; /*0x10038df2*/
if ( v6 >= 0 ) /*0x10038df8*/
{
if ( v6 > 127 ) /*0x10038e16*/
LOBYTE(v6) = 127; /*0x10038e18*/
LABEL_6:
sub_100386C0(result: a5, a2: a4, a3: v6); /*0x10038bd9*/
return 0; /*0x10038be9*/
}
else
{
sub_100386C0(result: a5, a2: a4, a3: 0); /*0x10038e01*/
return 0; /*0x10038e0c*/
}
case 190: /*0x10038bbe*/
if ( a3 != 0 || a1 != 0 || a5 < 0 ) /*0x10038e46*/
return 0; /*0x10038e46*/
sub_10033430(result: a5, a2: a4, a3: 0); /*0x10038e52*/
for ( j = 1; j < 0x20; ++j ) /*0x10038e57*/
sub_10033430(result: 0, a2: a4, a3: j); /*0x10038e64*/
return 0; /*0x10038e78*/
case 191: /*0x10038bbe*/
if ( a3 != 0 ) /*0x10038e7b*/
return 0; /*0x10038e7b*/
sub_10038870(a1: a4, a2: a5); /*0x10038e83*/
for ( k = 0; k < 0x10; ++k ) /*0x10038e8b*/
sub_100330B0(result: a4, a2: *(_BYTE *)(k + a4 + 71), a3: k, a4: 0); /*0x10038e99*/
*(_DWORD *)(a4 + 484) = 48; /*0x10038ea7*/
*(_DWORD *)(a4 + 480) = 125; /*0x10038eb1*/
*(_DWORD *)(a4 + 488) = 10240; /*0x10038ebb*/
v21 = 0; /*0x10038ecb*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x10038ecf*/
return 0; /*0x10038ecf*/
v22 = (_DWORD *)(a4 + 32844); /*0x10038ed5*/
do /*0x10038f1e*/
{
if ( ((1 << v21) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x10038eef*/
{
v23 = *(_DWORD *)(a4 + 492); /*0x10038ef1*/
if ( *v22 > v23 ) /*0x10038ef9*/
{
v24 = *(v22 - 1); /*0x10038efb*/
*v22 = v23; /*0x10038efe*/
*v22 = v23 + *(_DWORD *)(a4 + 488) * (v24 - *(_DWORD *)(a4 + 476)); /*0x10038f0f*/
}
}
++v21; /*0x10038f18*/
v22 += 5; /*0x10038f19*/
}
while ( v21 < *(unsigned __int8 *)(a4 + 31860) ); /*0x10038f1e*/
return 0; /*0x10038f29*/
case 192: /*0x10038bbe*/
case 193: /*0x10038bbe*/
case 194: /*0x10038bbe*/
case 195: /*0x10038bbe*/
case 196: /*0x10038bbe*/
case 197: /*0x10038bbe*/
case 198: /*0x10038bbe*/
case 199: /*0x10038bbe*/
case 200: /*0x10038bbe*/
case 201: /*0x10038bbe*/
case 202: /*0x10038bbe*/
case 203: /*0x10038bbe*/
case 204: /*0x10038bbe*/
case 205: /*0x10038bbe*/
case 206: /*0x10038bbe*/
case 207: /*0x10038bbe*/
if ( a3 != 0 ) /*0x10038f2c*/
return 0; /*0x10038f2c*/
sub_101D9020(a1: a4); /*0x10038f38*/
v25 = dword_1032F0B8[v7 & 0xF]; /*0x10038f40*/
if ( v25 == 0 ) /*0x10038f49*/
return 0; /*0x10038f49*/
*(_DWORD *)(a4 + 484) = v25; /*0x10038f52*/
*(_DWORD *)(a4 + 480) = v6; /*0x10038f58*/
if ( v6 >= 20 ) /*0x10038f5e*/
{
if ( v6 > 255 ) /*0x10038f72*/
*(_DWORD *)(a4 + 480) = 255; /*0x10038f74*/
}
else
{
*(_DWORD *)(a4 + 480) = 20; /*0x10038f60*/
}
v26 = 0; /*0x10038f8f*/
*(_DWORD *)(a4 + 488) = 61440000 / (v25 * *(_DWORD *)(a4 + 480)); /*0x10038f91*/
if ( *(_BYTE *)(a4 + 31860) == 0 ) /*0x10038f9f*/
return 0; /*0x10038f9f*/
v27 = (_DWORD *)(a4 + 32844); /*0x10038fa5*/
do /*0x10038fee*/
{
if ( ((1 << v26) & *(_DWORD *)(a4 + 468)) != 0 ) /*0x10038fbf*/
{
v28 = *(_DWORD *)(a4 + 492); /*0x10038fc1*/
if ( *v27 > v28 ) /*0x10038fc9*/
{
v29 = *(v27 - 1); /*0x10038fcb*/
*v27 = v28; /*0x10038fce*/
*v27 = v28 + *(_DWORD *)(a4 + 488) * (v29 - *(_DWORD *)(a4 + 476)); /*0x10038fdf*/
}
}
++v26; /*0x10038fe8*/
v27 += 5; /*0x10038fe9*/
}
while ( v26 < *(unsigned __int8 *)(a4 + 31860) ); /*0x10038fee*/
return 0; /*0x10038ff9*/
case 208: /*0x10038bbe*/
if ( a3 != 0 ) /*0x10038ffc*/
return 0; /*0x10038ffc*/
if ( a1 == 0 ) /*0x10039004*/
{
sub_101D9020(a1: a4); /*0x10039044*/
*(_BYTE *)(a4 + 441) = 0; /*0x1003904b*/
*(_BYTE *)(a4 + 442) = 0; /*0x10039052*/
*(_BYTE *)(a4 + 443) = 0; /*0x10039059*/
*(_BYTE *)(a4 + 444) = 0; /*0x10039060*/
return 0; /*0x1003906e*/
}
if ( a1 == 1 ) /*0x10039007*/
{
sub_101D9020(a1: a4); /*0x10039013*/
if ( *(_BYTE *)(a4 + 31862) == 0 ) /*0x10039020*/
{
*(_DWORD *)(a4 + 468) = 0; /*0x10039028*/
*(_BYTE *)(a4 + 19) = 1; /*0x10039032*/
return 0; /*0x1003903d*/
}
}
return 0; /*0x10039020*/
case 220: /*0x10038bbe*/
if ( *(_BYTE *)(a4 + 12) < 3u ) /*0x100392c5*/
v39 = 0; /*0x100392cc*/
else
v39 = a1 << 8; /*0x100392c7*/
v40 = a4 + 20 * a3 + 32828; /*0x100392d8*/
v41 = *(_DWORD *)(a4 + 20 * a3 + 32844); /*0x100392df*/
*(_DWORD *)(v40 + 12) = v39 + *(_DWORD *)(a4 + 20 * a3 + 32840); /*0x100392e4*/
*(_DWORD *)(v40 + 16) = v39 * *(_DWORD *)(a4 + 488) + v41; /*0x100392f5*/
return 0; /*0x100392fe*/
case 221: /*0x10038bbe*/
if ( a3 != 0 || a5 < -1 ) /*0x1003907a*/
return 0; /*0x1003907a*/
v30 = (unsigned __int8)a1 >> 6; /*0x1003908a*/
v31 = a1 & 3; /*0x1003908d*/
if ( v31 == 0 ) /*0x1003908f*/
{
if ( *(_DWORD *)(a4 + 4 * v30 + 31768) != *(_DWORD *)(a4 + 492) || *(_BYTE *)(a4 + 17) == 0 ) /*0x1003928c*/
{
LABEL_98:
sub_101D9020(a1: a4); /*0x10039272*/
return 0; /*0x10039286*/
}
if ( a5 != -1 ) /*0x10039291*/
{
sub_101D9020(a1: a4); /*0x100392a5*/
result = sub_101D89E0(); /*0x100392ac*/
if ( result < 0 ) /*0x100392b3*/
return result; /*0x100392b3*/
}
return 0; /*0x1003957a*/
}
if ( v31 != 1 ) /*0x10039096*/
return 0; /*0x10039096*/
if ( a5 == 0 ) /*0x1003909e*/
{
v32 = *(_DWORD *)(a4 + 4 * v30 + 31768); /*0x100390a0*/
if ( v32 == *(_DWORD *)(a4 + 492) && v32 >= 0 ) /*0x100390b1*/
{
*(_DWORD *)(a4 + 468) = 0; /*0x100390b3*/
*(_BYTE *)(a4 + 19) = 1; /*0x100390b9*/
}
}
if ( *(_BYTE *)(a4 + 17) == 0 ) /*0x100390c2*/
goto LABEL_98; /*0x100390c2*/
if ( a5 < 0 ) /*0x100390cb*/
return 0; /*0x100390cb*/
sub_101D9020(a1: a4); /*0x100390df*/
v34 = (_DWORD *)sub_10032580(a1: v30, a2: v33, a3: ((unsigned int)v6 >> 2) & 0xF); /*0x100390f2*/
if ( v34 != nullptr ) /*0x100390f9*/
{
while ( *(int *)(a4 + 516) > 0 ) /*0x10039125*/
{
v35 = *(_DWORD *)(a4 + 23348); /*0x10039130*/
v36 = *(_DWORD *)(v35 + 8); /*0x10039136*/
v53 = *(_DWORD *)(v35 + 12); /*0x10039142*/
if ( v36 < 0x80 ) /*0x10039143*/
sub_10032C10(result: a4, a2: 0, a3: v36, a4: v53); /*0x10039161*/
else
sub_101D9390(a1: (unsigned __int8)(*(_BYTE *)(v35 + 8) + 0x80), a2: v53); /*0x10039153*/
sub_10032750(a1: (_DWORD *)a4); /*0x1003916b*/
}
if ( *(_BYTE *)(a4 + 31861) != 32 ) /*0x10039181*/
sub_100333D0(a1: a4, a2: 0); /*0x10039187*/
v37 = *(_DWORD *)(a4 + 492) - *(_DWORD *)(a4 + 500); /*0x10039198*/
*(_DWORD *)(a4 + 508) = v37; /*0x1003919a*/
*(_DWORD *)(a4 + 492) = v34[3]; /*0x100391a3*/
v38 = v34[3]; /*0x100391a9*/
*(_DWORD *)(a4 + 508) = 1; /*0x100391ac*/
*(_DWORD *)(a4 + 512) = v38 - v37; /*0x100391ba*/
*(_DWORD *)(a4 + 496) = v34[4]; /*0x100391c3*/
*(_DWORD *)(a4 + 500) = v34[5]; /*0x100391cc*/
*(_DWORD *)(a4 + 468) = v34[2]; /*0x100391d5*/
*(_DWORD *)(a4 + 480) = v34[6]; /*0x100391de*/
*(_DWORD *)(a4 + 488) = v34[7]; /*0x100391e7*/
*(_DWORD *)(a4 + 32836) = v34[10]; /*0x100391f0*/
*(_DWORD *)(a4 + 32840) = v34[11]; /*0x100391f9*/
*(_DWORD *)(a4 + 32844) = v34[12]; /*0x10039202*/
*(_DWORD *)(a4 + 32856) = v34[15]; /*0x1003920b*/
*(_DWORD *)(a4 + 32860) = v34[16]; /*0x10039214*/
*(_DWORD *)(a4 + 32864) = v34[17]; /*0x1003921d*/
*(_DWORD *)(a4 + 32876) = v34[20]; /*0x10039226*/
*(_DWORD *)(a4 + 32880) = v34[21]; /*0x1003922f*/
*(_DWORD *)(a4 + 32884) = v34[22]; /*0x10039238*/
*(_DWORD *)(a4 + 32896) = v34[25]; /*0x10039241*/
*(_DWORD *)(a4 + 32900) = v34[26]; /*0x1003924b*/
*(_DWORD *)(a4 + 32904) = v34[27]; /*0x10039255*/
return 0; /*0x1003925c*/
}
else
{
*(_BYTE *)(v30 + a4 + 441) = 1; /*0x100390fb*/
*(_DWORD *)(192 * (v30 & 3) + a4 + 28100) = 0; /*0x1003910d*/
return 0; /*0x10039116*/
}
case 223: /*0x10038bbe*/
v42 = ~(1 << a3); /*0x1003930c*/
v13 = (v42 & *(_DWORD *)(a4 + 468)) == 0; /*0x1003930e*/
*(_DWORD *)(a4 + 468) &= v42; /*0x10039310*/
if ( !v13 ) /*0x10039316*/
return 0; /*0x10039316*/
*(_BYTE *)(a4 + 19) = 1; /*0x1003931e*/
return 0; /*0x10039329*/
case 224: /*0x10038bbe*/
v43 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x10039334*/
*(_BYTE *)(v43 + a4 + 71) = a1 & 0x3F; /*0x10039342*/
sub_100330B0(result: a4, a2: a1 & 0x3F, a3: v43, a4: a5); /*0x10039346*/
return 0; /*0x10039357*/
case 225: /*0x10038bbe*/
v12 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x10039362*/
*(_BYTE *)(v12 + a4 + 87) = a1 & 0x3F; /*0x1003936a*/
if ( *(_BYTE *)(a4 + 12) == 1 ) /*0x10039372*/
goto LABEL_113; /*0x10039372*/
v13 = *(_BYTE *)(v12 + a4 + 55) == 1; /*0x10039374*/
goto LABEL_112; /*0x10039374*/
case 226: /*0x10038bbe*/
v44 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x100393a3*/
*(_BYTE *)(v44 + a4 + 103) = a1 & 0x3F; /*0x100393ab*/
v45 = a1 & 0x3F; /*0x100393af*/
goto LABEL_125; /*0x100393b2*/
case 227: /*0x10038bbe*/
*(_BYTE *)(*(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39) + a4 + 119) = a1 & 0x3F; /*0x100393c9*/
sub_10032BF0(result: *(unsigned __int8 *)(a4 + 3), a2: (unsigned __int8)(2 * (a1 & 0x3F))); /*0x100393d6*/
sub_101D9640(a1: a4); /*0x100393e3*/
return 0; /*0x100393f1*/
case 228: /*0x10038bbe*/
v46 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x100393fc*/
v47 = *(unsigned __int8 *)(v46 + a4 + 151); /*0x10039401*/
v48 = v6 & 0x3F; /*0x10039409*/
*(_BYTE *)(v46 + a4 + 135) = v48; /*0x10039413*/
sub_10033290(a1: v47, a2: a4, a3: v46, a4: a5, a5: v48); /*0x1003941a*/
return 0; /*0x1003942b*/
case 229: /*0x10038bbe*/
if ( (a1 & 0x30) != 0 || *(_BYTE *)(a4 + 12) <= 1u ) /*0x10039439*/
return 0; /*0x10039439*/
*(_BYTE *)((unsigned __int8)(4 * a3 + ((a1 >> 6) & 3)) + a4 + 39) = a1 & 0xF; /*0x10039454*/
return 0; /*0x1003945f*/
case 230: /*0x10038bbe*/
v44 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x1003946a*/
v49 = *(_BYTE *)(v44 + a4 + 103) + (a1 & 0x3F) - 32; /*0x10039478*/
v50 = v49; /*0x1003947b*/
if ( v49 >= 0 ) /*0x10039480*/
{
if ( v49 > 63 ) /*0x10039489*/
v50 = 63; /*0x1003948b*/
}
else
{
v50 = 0; /*0x10039482*/
}
*(_BYTE *)(v44 + a4 + 103) = v50; /*0x10039490*/
v45 = v50; /*0x10039494*/
LABEL_125:
v51 = sub_10032BC0(a1: *(unsigned __int8 *)(a4 + 2), a2: 2 * v45, a3: 0); /*0x10039497*/
sub_101D9820(a1: v44, a2: v51); /*0x100394ac*/
return 0; /*0x100394bd*/
case 231: /*0x10038bbe*/
if ( (a1 & 0x3F) >= 0x19 ) /*0x100394ce*/
return 0; /*0x100394ce*/
sub_101D9940(a1: a4); /*0x100394e9*/
return 0; /*0x100394f7*/
case 232: /*0x10038bbe*/
v52 = *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39); /*0x10039502*/
v54 = *(unsigned __int8 *)(v52 + a4 + 135); /*0x10039512*/
*(_BYTE *)(v52 + a4 + 151) = a1 & 0x3F; /*0x10039519*/
sub_10033290(a1: a1 & 0x3F, a2: a4, a3: v52, a4: a5, a5: v54); /*0x10039520*/
return 0; /*0x10039531*/
case 233: /*0x10038bbe*/
*(_BYTE *)(*(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39) + a4 + 151) = a1 & 0x3F; /*0x10039546*/
return 0; /*0x10039554*/
case 234: /*0x10038bbe*/
sub_10033350( /*0x10039572*/
a1: (unsigned __int8)(2 * (a1 & 0x3F)),
a2: a4,
a3: a5,
a4: *(unsigned __int8 *)(a4 + ((unsigned __int8)a1 >> 6) + 4 * a3 + 39));
return 0; /*0x10039572*/
default:
return 0;
}
}
