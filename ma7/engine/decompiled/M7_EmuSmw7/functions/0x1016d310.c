// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016D310
// address: 0x1016d310
// end: 0x1016dd9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016D310(_BYTE *a1)
{
_BYTE *v1; // ebp
int v2; // edx
int v4; // ebx
int v5; // ecx
unsigned __int16 v6; // cx
unsigned int v7; // edi
int v8; // esi
int v9; // edi
int v10; // eax
int v11; // esi
signed int v12; // eax
int v13; // eax
int v14; // eax
int v15; // edx
int v16; // eax
int v17; // eax
int v18; // esi
char v19; // dl
__int16 v20; // ax
_BYTE *v21; // ebx
int v22; // edx
__int16 v23; // bp
int v24; // eax
int v25; // ecx
int v26; // ecx
char v27; // cl
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // ecx
char v32; // al
unsigned int v33; // ecx
_BYTE *v34; // edi
int v35; // eax
_BYTE *v36; // ecx
int v37; // ebp
int v38; // edx
int v39; // ebp
int v40; // esi
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // eax
int v45; // esi
__int16 v46; // ax
unsigned __int16 v47; // ax
int v48; // esi
char v49; // al
bool v50; // cf
int v51; // [esp+8h] [ebp-30h] BYREF
int v52; // [esp+Ch] [ebp-2Ch]
unsigned int v53; // [esp+10h] [ebp-28h]
unsigned int v54; // [esp+14h] [ebp-24h] BYREF
int v55; // [esp+18h] [ebp-20h]
unsigned int v56; // [esp+1Ch] [ebp-1Ch]
int v57; // [esp+20h] [ebp-18h]
int v58; // [esp+24h] [ebp-14h]
_BYTE *v59; // [esp+28h] [ebp-10h]
int v60; // [esp+2Ch] [ebp-Ch]
int v61; // [esp+30h] [ebp-8h]
int v62; // [esp+34h] [ebp-4h]

v1 = a1; /*0x1016d319*/
v2 = 1; /*0x1016d31d*/
v58 = 0; /*0x1016d327*/
v61 = 1; /*0x1016d32b*/
v55 = 0; /*0x1016d32f*/
if ( dword_10783164 == 1 ) /*0x1016d333*/
goto LABEL_5; /*0x1016d333*/
if ( byte_10783BA9 == 1 && dword_1078316C >= (unsigned int)dword_10783180 ) /*0x1016d348*/
{
sub_1016CA40(); /*0x1016d34a*/
LABEL_5:
*a1 = 0; /*0x1016d34f*/
return v2; /*0x1016d35a*/
}
if ( dword_1078316C < (unsigned int)dword_10783184 ) /*0x1016d363*/
{
*a1 = 0; /*0x1016d365*/
++dword_1078316C; /*0x1016d370*/
return 1; /*0x1016d37b*/
}
v53 = dword_1078316C - dword_10783184; /*0x1016d37e*/
v5 = dword_10783170; /*0x1016d392*/
v56 = dword_10783BB8[2 * (unsigned __int8)byte_10783C50]; /*0x1016d3a1*/
v4 = v56; /*0x1016d38b*/
if ( dword_10783170 >= v56 && byte_10783C50 == 0 ) /*0x1016d3ad*/
{
byte_10783C50 = 1; /*0x1016d3c1*/
v56 = dword_10783BC0; /*0x1016d3c8*/
if ( dword_10783BBC != 0 ) /*0x1016d3cc*/
{
word_10783CFC = ((*(_BYTE *)(dword_10783BBC + *(_DWORD *)dword_10783CF8) & 0x7F) << 7) /*0x1016d3ee*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 1) & 0x7F);
word_10783CFE = ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 2) & 0x7F) << 7) /*0x1016d415*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 4) & 0x7F) << 7) /*0x1016d437*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 4 + 1) & 0x7F);
word_10783D00 = v6; /*0x1016d439*/
word_10783D02 = ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 6) & 0x7F) << 7) /*0x1016d45b*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 6 + 1) & 0x7F);
word_10783D04 = ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 8) & 0x7F) << 7) /*0x1016d47f*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BBC + 8 + 1) & 0x7F);
dword_10783D08 = *(_DWORD *)dword_10783CF8 + dword_10783BBC + 8 + 2; /*0x1016d48c*/
if ( word_10783CFC != 0 ) /*0x1016d491*/
dword_10783174 = 0; /*0x1016d49e*/
else
dword_10783174 = v6; /*0x1016d496*/
}
else
{
dword_10783D08 = 0; /*0x1016d4aa*/
}
v1 = a1; /*0x1016d4b0*/
v4 = v56; /*0x1016d4b4*/
dword_10783170 = 0; /*0x1016d4b8*/
v5 = 0; /*0x1016d4c2*/
}
v7 = dword_10783174; /*0x1016d4cf*/
if ( dword_10783D08 == 0 ) /*0x1016d4d5*/
goto LABEL_51; /*0x1016d4d5*/
if ( dword_10783BC4 != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x1016d4f8*/
{
v8 = *(_DWORD *)dword_10783CF8; /*0x1016d4fa*/
v9 = dword_10783BC4; /*0x1016d507*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BC4) & 0x7F) << 7) /*0x1016d514*/
+ (*(_BYTE *)(*(_DWORD *)dword_10783CF8 + dword_10783BC4 + 1) & 0x7F);
if ( v62 == 0 ) /*0x1016d518*/
v9 = dword_10783BC4 /*0x1016d536*/
+ 26 * ((*(_BYTE *)(v8 + dword_10783BC4 + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_10783BC4 + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x1016d538*/
v7 = dword_10783174; /*0x1016d53c*/
v55 = v10; /*0x1016d542*/
}
if ( word_10783CFC == 2 ) /*0x1016d54e*/
{
if ( v4 > (unsigned __int16)word_10783CFE && (unsigned __int16)word_10783CFE + dword_10783170 <= v4 ) /*0x1016d5ac*/
{
v7 = 0; /*0x1016d5ae*/
dword_10783174 = 0; /*0x1016d5b0*/
v61 = 0; /*0x1016d5b6*/
}
if ( v4 == 1 ) /*0x1016d5bd*/
{
v7 = (unsigned __int16)word_10783CFE - 1; /*0x1016d5bf*/
goto LABEL_42; /*0x1016d5c2*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_10783CFE ) /*0x1016d5ca*/
goto LABEL_43; /*0x1016d5ca*/
v12 = sub_1016BFA0(a1: v4 - dword_10783170, a2: (unsigned __int16)word_10783CFE - dword_10783178 - v7); /*0x1016d5dd*/
if ( v12 <= 0 ) /*0x1016d5e4*/
v12 = 1; /*0x1016d5e6*/
LABEL_41:
v7 += v12; /*0x1016d5eb*/
goto LABEL_42; /*0x1016d5eb*/
}
if ( v4 != 1 ) /*0x1016d553*/
{
if ( v7 == 0 ) /*0x1016d564*/
goto LABEL_43; /*0x1016d564*/
if ( v4 >= (unsigned __int16)word_10783CFE ) /*0x1016d573*/
goto LABEL_43; /*0x1016d573*/
v11 = dword_10783178; /*0x1016d57f*/
v12 = sub_1016BFA0(a1: v4 - dword_10783170, a2: (unsigned __int16)word_10783CFE - dword_10783178 - v7) - v11; /*0x1016d58e*/
if ( v12 <= 0 ) /*0x1016d592*/
goto LABEL_43; /*0x1016d592*/
goto LABEL_41; /*0x1016d592*/
}
v7 = (unsigned __int16)word_10783CFE - 1; /*0x1016d55c*/
LABEL_42:
dword_10783174 = v7; /*0x1016d5ed*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_10783CFE ) /*0x1016d5fc*/
{
dword_10783174 = (unsigned __int16)word_10783CFE - 1; /*0x1016d5ff*/
v61 = 0; /*0x1016d604*/
}
v13 = (unsigned __int8)byte_10783C51 + 1; /*0x1016d61e*/
if ( v13 < (unsigned int)(unsigned __int8)byte_10783594 ) /*0x1016d621*/
{
do /*0x1016d634*/
{
if ( v53 < dword_10783598[2 * v13] ) /*0x1016d62a*/
break; /*0x1016d62a*/
byte_10783C51 = v13++; /*0x1016d62c*/
}
while ( v13 < (unsigned __int8)byte_10783594 ); /*0x1016d634*/
}
v14 = (unsigned __int8)byte_10783C52 + 1; /*0x1016d644*/
if ( v14 < (unsigned int)LOBYTE(dword_1078318B[0]) ) /*0x1016d647*/
{
do /*0x1016d661*/
{
if ( v53 < *(int *)((char *)&dword_1078318B[2 * v14] + 1) ) /*0x1016d657*/
break; /*0x1016d657*/
byte_10783C52 = v14++; /*0x1016d659*/
}
while ( v14 < LOBYTE(dword_1078318B[0]) ); /*0x1016d661*/
}
LABEL_51:
if ( dword_10783164 == 0 || dword_10783164 == 2 ) /*0x1016d66f*/
{
*v1 = byte_10783D30[0]; /*0x1016d678*/
v1[1] = byte_10783D31 | 0x20; /*0x1016d688*/
v1[2] = byte_10783D32; /*0x1016d692*/
v1[3] = byte_10783D33 | 0x20; /*0x1016d6a2*/
v1[4] = byte_10783D34; /*0x1016d6ac*/
v1[5] = byte_10783D35 | 0x20; /*0x1016d6bc*/
v1[6] = byte_10783D36; /*0x1016d6c6*/
v51 = (unsigned __int8)byte_10783D37 | 0x20; /*0x1016d6d6*/
v1[7] = v51; /*0x1016d6da*/
v58 = 8; /*0x1016d6dd*/
}
v52 = 0; /*0x1016d6ec*/
if ( dword_10783D08 == 0 || byte_1078318A == 127 ) /*0x1016d703*/
{
v52 = -128; /*0x1016d7a0*/
}
else if ( byte_10783D3D == 0 && LOBYTE(dword_1078318B[0]) != 0 ) /*0x1016d71d*/
{
if ( (unsigned int)(unsigned __int8)byte_10783C52 + 1 >= LOBYTE(dword_1078318B[0]) /*0x1016d746*/
|| (v15 = *(int *)((char *)&dword_1078318B[2 * (unsigned __int8)byte_10783C52] + 1),
dword_10783194[2 * (unsigned __int8)byte_10783C52] - v15 <= 0) )
{
v16 = v52; /*0x1016d768*/
}
else
{
v16 = (int)((v53 - v15) /*0x1016d764*/
* (word_10783198[4 * (unsigned __int8)byte_10783C52] - word_10783190[4 * (unsigned __int8)byte_10783C52]))
/ (dword_10783194[2 * (unsigned __int8)byte_10783C52] - v15);
}
v17 = word_10783190[4 * (unsigned __int8)byte_10783C52] + v16; /*0x1016d774*/
if ( v17 <= 42 ) /*0x1016d779*/
{
if ( v17 < -128 ) /*0x1016d78e*/
v17 = -128; /*0x1016d790*/
v52 = v17 - (unsigned __int8)byte_1078318A; /*0x1016d79a*/
}
else
{
v52 = 42 - (unsigned __int8)byte_1078318A; /*0x1016d785*/
}
}
v18 = 0; /*0x1016d7b6*/
if ( dword_10783D08 == 0 /*0x1016d7dd*/
|| (v19 = *(_BYTE *)(dword_10783D08 + 26 * dword_10783174),
v20 = *(_BYTE *)(dword_10783D08 + 26 * dword_10783174 + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x1016d7df*/
}
v21 = (_BYTE *)(v55 + 3); /*0x1016d7f4*/
v59 = (_BYTE *)(v55 + 3); /*0x1016d7f9*/
v60 = (int)&v1[v58 + 2]; /*0x1016d7fd*/
v62 = -3 - v55; /*0x1016d801*/
do
{
v22 = (int)&v21[26 * dword_10783174 + 2 + v62]; /*0x1016d816*/
if ( v52 <= -128 || (v23 = word_10783D20[v18]) == (__int16)0x8000 ) /*0x1016d82d*/
{
v24 = 127; /*0x1016d922*/
goto LABEL_96; /*0x1016d922*/
}
v24 = *(unsigned __int8 *)(dword_10783D08 + v22); /*0x1016d83e*/
if ( v55 != 0 ) /*0x1016d848*/
{
if ( dword_10783170 + 2 == dword_10783BAC || dword_10783BAC == 5 ) /*0x1016d860*/
{
v21 = v59; /*0x1016d874*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x1016d881*/
}
else
{
v21 = v59; /*0x1016d862*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x1016d86f*/
}
v24 = v25; /*0x1016d884*/
}
if ( v24 != 127 ) /*0x1016d889*/
{
if ( word_10783CFC != 2 || byte_10783C50 == 0 || dword_10783174 >= (unsigned int)(unsigned __int16)word_10783D04 ) /*0x1016d8ac*/
goto LABEL_91; /*0x1016d8ac*/
switch ( dword_10783170 ) /*0x1016d8b6*/
{
case 0: /*0x1016d8b6*/
v24 = (dword_10783C74[v18] + v24 + 2 * dword_10783C74[v18]) >> 2; /*0x1016d8c4*/
LABEL_91:
if ( v57 == 1 ) /*0x1016d8f6*/
v24 += 8; /*0x1016d8f8*/
v24 -= v52 + v23; /*0x1016d902*/
if ( byte_10783DC1[v18] == 1 ) /*0x1016d90b*/
v24 += *((char *)*(&off_10783DD4 + v18) + dword_1078317C); /*0x1016d91e*/
goto LABEL_96; /*0x1016d920*/
case 1: /*0x1016d8b6*/
v26 = (v24 + dword_10783C74[v18]) >> 1; /*0x1016d8d7*/
break;
case 2: /*0x1016d8b6*/
v26 = (3 * v24 + dword_10783C74[v18]) >> 2; /*0x1016d8ec*/
break;
default:
goto LABEL_91; /*0x1016d8de*/
}
v24 = v26; /*0x1016d8ef*/
goto LABEL_91; /*0x1016d8ef*/
}
LABEL_96:
if ( dword_10783D08 != 0 && dword_10783170 + 1 >= v56 ) /*0x1016d93e*/
dword_10783C74[v18] = *(unsigned __int8 *)(dword_10783D08 + v22); /*0x1016d944*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x1016d950*/
*(_BYTE *)(v60 - 2) = v27; /*0x1016d965*/
if ( dword_10783D08 == 0 ) /*0x1016d96f*/
{
v32 = 0; /*0x1016dac0*/
v33 = 0; /*0x1016dac2*/
v51 = 0; /*0x1016dac4*/
v54 = 0; /*0x1016dac8*/
goto LABEL_129; /*0x1016dac8*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_10783D08 + v22 + 2) & 0x7F) /*0x1016d999*/
+ ((*(_BYTE *)(dword_10783D08 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x1016d9a4*/
{
if ( dword_10783170 + 2 == dword_10783BAC || dword_10783BAC == 5 ) /*0x1016d9b6*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x1016d9ef*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x1016d9d1*/
}
if ( dword_10783170 + 1 < v56 ) /*0x1016d9fb*/
{
if ( word_10783CFC != 2 || byte_10783C50 == 0 || dword_10783174 >= (unsigned int)(unsigned __int16)word_10783D04 ) /*0x1016da27*/
goto LABEL_121; /*0x1016da27*/
switch ( dword_10783170 ) /*0x1016da2b*/
{
case 0: /*0x1016da2b*/
v29 = dword_10783C54[v18] + v28 + 2 * dword_10783C54[v18]; /*0x1016da37*/
LABEL_120:
v28 = v29 >> 2; /*0x1016da60*/
break; /*0x1016da60*/
case 1: /*0x1016da2b*/
v28 = (v28 + dword_10783C54[v18]) >> 1; /*0x1016da4b*/
break;
case 2: /*0x1016da2b*/
v29 = 3 * v28 + dword_10783C54[v18]; /*0x1016da5e*/
goto LABEL_120; /*0x1016da5e*/
default:
break; /*0x1016da2b*/
}
}
else
{
dword_10783C54[v18] = v28; /*0x1016d9fd*/
}
LABEL_121:
v30 = word_10783D10[v18] + v28; /*0x1016da63*/
if ( byte_10783DC9[v18] == 1 ) /*0x1016da74*/
v30 += *((__int16 *)*(&off_10783DF4 + v18) + dword_1078317C); /*0x1016da87*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x1016da90*/
if ( sub_1016C070(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x1016dab4*/
return -1; /*0x1016db28*/
v32 = v51; /*0x1016dab6*/
v33 = v54; /*0x1016daba*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x1016dacc*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x1016dae2*/
*v34 = v33 & 0x7F; /*0x1016dae5*/
++v18; /*0x1016dae7*/
v21 += 3; /*0x1016dae8*/
v59 = v21; /*0x1016daf1*/
v60 = (int)(v34 + 3); /*0x1016daf5*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x1016db08*/
v36 = a1; /*0x1016db0c*/
a1[v58 + 24] = 64; /*0x1016db10*/
a1[v35 + 25] = 0; /*0x1016db14*/
}
else
{
if ( byte_10783D3C == 1 )
{
v37 = 0; /*0x1016db3b*/
if ( byte_10783594 != 0 ) /*0x1016db3f*/
{
if ( (unsigned int)(unsigned __int8)byte_10783C51 + 1 < (unsigned __int8)byte_10783594 ) /*0x1016db50*/
{
v38 = dword_10783598[2 * (unsigned __int8)byte_10783C51]; /*0x1016db52*/
if ( dword_107835A0[2 * (unsigned __int8)byte_10783C51] - v38 > 0 ) /*0x1016db64*/
v37 = (int)((v53 - v38) /*0x1016db84*/
* (word_107835A4[4 * (unsigned __int8)byte_10783C51]
- word_1078359C[4 * (unsigned __int8)byte_10783C51]))
/ (dword_107835A0[2 * (unsigned __int8)byte_10783C51] - v38);
}
v39 = word_1078359C[4 * (unsigned __int8)byte_10783C51] + v37; /*0x1016db8e*/
}
else
{
v39 = 0x2000; /*0x1016db92*/
}
v40 = word_10783188; /*0x1016dba5*/
if ( byte_10783BA8 == 0 ) /*0x1016dba8*/
{
if ( word_10783188 == (__int16)0x8000 ) /*0x1016dbaa*/
{
v40 = *(unsigned __int16 *)(dword_10783CF8 + 16); /*0x1016dbb6*/
}
else
{
sub_1016C070(a1: *(unsigned __int16 *)(dword_10783CF8 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x1016dbce*/
v40 += 1200 * v51; /*0x1016dbe0*/
}
}
v41 = 1; /*0x1016dbe8*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x1016dbef*/
v43 = word_10783CA0 * (v42 - 0x2000); /*0x1016dc0c*/
if ( v43 < 0 ) /*0x1016dc11*/
{
v43 = -v43; /*0x1016dc13*/
v41 = -1; /*0x1016dc15*/
}
v44 = v41 * (v43 >> 13); /*0x1016dc1b*/
if ( v44 <= 6000 ) /*0x1016dc23*/
{
if ( v44 < -6000 ) /*0x1016dc31*/
v44 = -6000; /*0x1016dc33*/
}
else
{
v44 = 6000; /*0x1016dc25*/
}
v45 = dword_10783C9C + v44 + word_10783D0E + v40; /*0x1016dc4d*/
if ( v61 == 0 ) /*0x1016dc51*/
v45 += word_105831C8[dword_1078316C & 0x7F]; /*0x1016dc66*/
if ( sub_1016D2B0(a1: v53) != 0 ) /*0x1016dc73*/
{
word_10783E14 = 0; /*0x1016dca0*/
}
else
{
v46 = word_10783E14; /*0x1016dc75*/
if ( (unsigned __int16)word_10783E14 > 0x10u ) /*0x1016dc7e*/
v46 = 0; /*0x1016dc86*/
v45 += word_105832C8[v46]; /*0x1016dc94*/
word_10783E14 = v46 + 1; /*0x1016dc98*/
}
}
else
{
v45 = dword_10783D38; /*0x1016dcab*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x1016dcb9*/
sub_1016C070(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x1016dcd6*/
v48 = v58; /*0x1016dce3*/
v36 = a1; /*0x1016dcf7*/
v49 = v54 & 0x7F; /*0x1016dcfe*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x1016dd00*/
a1[v48 + 25] = v49; /*0x1016dd04*/
}
++dword_1078316C; /*0x1016dd20*/
v50 = (unsigned int)(dword_1078317C + 1) < 0x18; /*0x1016dd2e*/
++dword_10783170; /*0x1016dd31*/
dword_10783174 += dword_10783178; /*0x1016dd37*/
++dword_1078317C; /*0x1016dd3d*/
if ( !v50 ) /*0x1016dd42*/
dword_1078317C = 0; /*0x1016dd44*/
if ( dword_10783164 != 0 ) /*0x1016dd55*/
{
if ( dword_10783164 == 2 ) /*0x1016dd77*/
{
dword_10783164 = 3; /*0x1016dd7c*/
return 34; /*0x1016dd86*/
}
else
{
return 26; /*0x1016dd93*/
}
}
else
{
v36[35] = 64; /*0x1016dd58*/
v36[34] = 0; /*0x1016dd5c*/
dword_10783164 = 3; /*0x1016dd60*/
return 36; /*0x1016dd6a*/
}
}
