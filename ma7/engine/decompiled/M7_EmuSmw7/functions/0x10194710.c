// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10194710
// address: 0x10194710
// end: 0x10194bac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10194710(_BYTE *a1, int a2)
{
_BYTE *v2; // ebp
_BYTE *v3; // esi
unsigned __int8 v4; // al
int v5; // edx
int v6; // edi
int v7; // eax
int v8; // eax
unsigned int v9; // ecx
int v10; // ebx
_BYTE *v11; // edi
unsigned int v12; // ebp
unsigned int v13; // eax
int v14; // edx
int v15; // eax
int v16; // eax
bool v17; // zf
int v18; // ecx
int v19; // eax
unsigned int v20; // edx
_BYTE *v21; // esi
unsigned int v22; // ebp
int v23; // ebx
unsigned __int8 *v24; // edi
unsigned int v25; // eax
int v26; // ecx
int v27; // ecx
int v28; // eax
int v29; // ecx
int v30; // eax
int v32; // [esp+8h] [ebp-18h]
int v33; // [esp+8h] [ebp-18h]
_BYTE *v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int *v36; // [esp+10h] [ebp-10h]
unsigned int v37; // [esp+14h] [ebp-Ch]
unsigned int v38; // [esp+14h] [ebp-Ch]
int v39; // [esp+18h] [ebp-8h]
int v40; // [esp+18h] [ebp-8h]
int v41; // [esp+1Ch] [ebp-4h]
int v42; // [esp+1Ch] [ebp-4h]
unsigned int v43; // [esp+24h] [ebp+4h]

v2 = a1; /*0x10194714*/
v3 = (_BYTE *)a2; /*0x1019471d*/
if ( *a1 == 0 ) /*0x10194721*/
return 0; /*0x10194721*/
v4 = byte_107857B0; /*0x10194727*/
v5 = (unsigned __int8)a1[1]; /*0x1019472e*/
if ( (unsigned __int8)byte_107857B0 >= 6u ) /*0x10194732*/
{
v4 = 4; /*0x10194734*/
byte_107857B0 = 4; /*0x10194736*/
}
if ( byte_1078613E == 1 ) /*0x10194749*/
{
v6 = word_105A45B8[3 * v4]; /*0x1019474e*/
}
else if ( byte_1078613E == byte_10786120 ) /*0x1019475e*/
{
v6 = word_105A45BC[3 * v4]; /*0x10194763*/
}
else
{
v6 = word_105A45BA[3 * v4]; /*0x10194770*/
}
v7 = dword_10786138 + v6; /*0x1019477e*/
v35 = v6; /*0x10194786*/
if ( dword_10786138 + v6 > 69300 ) /*0x1019478a*/
{
if ( v7 >= -69300 ) /*0x1019479a*/
v7 = 69300; /*0x101947a3*/
else
v7 = -69300; /*0x1019479c*/
}
else if ( v7 < -69300 ) /*0x10194791*/
{
v7 = -69300; /*0x1019479c*/
}
v8 = v7 + 0x2000; /*0x101947a8*/
if ( v8 <= 0x3FFF ) /*0x101947b2*/
{
if ( v8 < 0 ) /*0x101947bd*/
v8 = 0; /*0x101947bf*/
}
else
{
v8 = 0x3FFF; /*0x101947b4*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x101947cd*/
*(_BYTE *)(a2 + 269) = 0; /*0x101947d3*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x101947da*/
v9 = 1; /*0x101947e0*/
if ( v5 != 0 ) /*0x101947e5*/
{
v34 = a1 + 12; /*0x101947ee*/
v39 = v5; /*0x101947f2*/
do /*0x10194951*/
{
v10 = *(_DWORD *)v34; /*0x1019480b*/
v11 = (char *)&unk_105A44B8 + 18 * (unsigned __int8)*(v34 - 8); /*0x10194814*/
v32 = (unsigned __int8)v34[4]; /*0x1019481b*/
v12 = 0; /*0x10194822*/
v37 = (unsigned __int8)*v11; /*0x10194826*/
if ( *v11 != 0 ) /*0x1019482a*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x10194833*/
do /*0x101948cd*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10194856*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x1019485e*/
if ( v13 > 0x7F ) /*0x10194863*/
LOBYTE(v13) = 127; /*0x10194865*/
}
else
{
LOBYTE(v13) = 0; /*0x10194858*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x10194874*/
if ( v14 > 69300 ) /*0x1019487e*/
{
v14 = 69300; /*0x10194899*/
}
else if ( v14 < -69300 ) /*0x10194886*/
{
v14 = -69300; /*0x10194892*/
}
if ( sub_10194650(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x101948ae*/
++v9; /*0x101948b0*/
if ( *(v34 - 8) == 0 ) /*0x101948ba*/
dword_10786138 = 0; /*0x101948bc*/
++v12; /*0x101948ca*/
}
while ( v12 < v37 ); /*0x101948cd*/
if ( v37 != 0 ) /*0x101948d5*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x101948db*/
if ( v15 > 69300 ) /*0x101948e5*/
{
v15 = 69300; /*0x101948fe*/
}
else if ( v15 < -69300 ) /*0x101948ec*/
{
v15 = -69300; /*0x101948f7*/
}
v16 = dword_10786138 + v15; /*0x10194909*/
if ( v16 > 69300 ) /*0x10194910*/
{
dword_10786138 = 69300; /*0x10194933*/
}
else if ( v16 < -69300 ) /*0x10194917*/
{
dword_10786138 = -69300; /*0x10194927*/
}
else
{
dword_10786138 = v16; /*0x10194919*/
}
}
}
v17 = v39 == 1; /*0x10194948*/
v34 += 16; /*0x10194949*/
--v39; /*0x1019494d*/
}
while ( !v17 ); /*0x10194951*/
v3 = (_BYTE *)a2; /*0x1019495a*/
v2 = a1; /*0x1019495e*/
if ( v9 >= 0x7F ) /*0x10194962*/
goto LABEL_56; /*0x10194962*/
v6 = v35; /*0x10194964*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x10194973*/
{
sub_10194650(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x1019497a*/
LOBYTE(v9) = v9 + 1; /*0x10194982*/
}
LABEL_56:
v3[268] = v9; /*0x10194983*/
v18 = (unsigned __int8)v2[2052]; /*0x10194990*/
v19 = word_1078613C + 96; /*0x10194997*/
if ( v19 <= 127 ) /*0x1019499d*/
{
if ( v19 < 0 ) /*0x101949a8*/
LOBYTE(v19) = 0; /*0x101949aa*/
}
else
{
LOBYTE(v19) = 127; /*0x1019499f*/
}
v20 = 1; /*0x101949ae*/
v3[654] = 0; /*0x101949b3*/
v3[655] = v19; /*0x101949ba*/
v43 = 1; /*0x101949c0*/
if ( v18 == 0 ) /*0x101949c4*/
goto LABEL_103; /*0x101949c4*/
v36 = (int *)(v2 + 2064); /*0x101949d0*/
v40 = v18; /*0x101949d4*/
do /*0x10194b57*/
{
v42 = *v36; /*0x101949e9*/
v21 = (char *)&unk_105A4538 + 18 * *((unsigned __int8 *)v36 - 8); /*0x101949f8*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x101949ff*/
v22 = 0; /*0x10194a06*/
v38 = (unsigned __int8)*v21; /*0x10194a0a*/
if ( *v21 != 0 ) /*0x10194a0e*/
{
v23 = 127 * *(v36 - 1); /*0x10194a1a*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x10194a1d*/
do /*0x10194ae2*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10194a44*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x10194a4c*/
if ( v25 > 0x7F ) /*0x10194a51*/
v25 = 127; /*0x10194a53*/
}
else
{
v25 = 0; /*0x10194a46*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x10194a5d*/
if ( v26 > 99 ) /*0x10194a65*/
{
v26 = 99; /*0x10194a7a*/
}
else if ( v26 < -99 ) /*0x10194a6a*/
{
v26 = -99; /*0x10194a73*/
}
if ( v43 <= 0x7F ) /*0x10194a84*/
{
v27 = word_1078613C + v26 + 96; /*0x10194a8d*/
if ( v27 <= 127 ) /*0x10194a94*/
{
if ( v27 < 0 ) /*0x10194a9f*/
v27 = 0; /*0x10194aa1*/
}
else
{
v27 = 127; /*0x10194a96*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x10194ab8*/
{
v24[1] = v25; /*0x10194aba*/
v24[2] = v27; /*0x10194abd*/
++v43; /*0x10194ac0*/
v24 += 2; /*0x10194ac4*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x10194ad0*/
word_1078613C = 0; /*0x10194ad2*/
++v22; /*0x10194adf*/
}
while ( v22 < v38 ); /*0x10194ae2*/
if ( v38 != 0 ) /*0x10194aea*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x10194af0*/
if ( v28 > 99 ) /*0x10194af8*/
{
v28 = 99; /*0x10194b0d*/
}
else if ( v28 < -99 ) /*0x10194afd*/
{
v28 = -99; /*0x10194b06*/
}
v29 = v28 + word_1078613C; /*0x10194b19*/
if ( v29 > 99 ) /*0x10194b1e*/
{
LOWORD(v29) = 99; /*0x10194b33*/
}
else if ( v29 < -99 ) /*0x10194b23*/
{
LOWORD(v29) = -99; /*0x10194b2c*/
}
word_1078613C = v29; /*0x10194b38*/
}
v20 = v43; /*0x10194b3f*/
}
v17 = v40 == 1; /*0x10194b4e*/
v36 += 4; /*0x10194b4f*/
--v40; /*0x10194b53*/
}
while ( !v17 ); /*0x10194b57*/
v3 = (_BYTE *)a2; /*0x10194b60*/
if ( v20 < 0x7F ) /*0x10194b64*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x10194b6e*/
{
v30 = word_1078613C + 96; /*0x10194b77*/
if ( v30 <= 127 ) /*0x10194b7d*/
{
if ( v30 < 0 ) /*0x10194b88*/
LOBYTE(v30) = 0; /*0x10194b8a*/
}
else
{
LOBYTE(v30) = 127; /*0x10194b7f*/
}
v3[2 * v20 + 654] = 127; /*0x10194b8c*/
v3[2 * v20 + 655] = v30; /*0x10194b94*/
LOBYTE(v20) = v20 + 1; /*0x10194b9b*/
}
}
v3[653] = v20; /*0x10194b9d*/
return 0; /*0x10194ba4*/
}
