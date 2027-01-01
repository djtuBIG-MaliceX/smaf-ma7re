// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10015880
// address: 0x10015880
// end: 0x10017195
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10015880@<eax>(__int16 a1@<ax>, int a2@<edx>, int a3, int a4, unsigned int a5, int a6)
{
int v6; // ebx
int v7; // eax
int v8; // ebp
int v9; // esi
unsigned int v10; // eax
char *v11; // esi
int v12; // edi
unsigned __int8 v13; // cl
int v14; // ebx
_BYTE *v15; // ebx
char v16; // al
int v17; // eax
_BYTE *v18; // ebx
unsigned __int8 v19; // al
unsigned __int8 v20; // bl
int v21; // eax
_BYTE *v22; // ebx
unsigned __int8 v23; // al
unsigned __int8 v24; // bl
_BYTE *v25; // ebx
unsigned __int8 v26; // al
unsigned __int8 v27; // bl
int v28; // eax
_BYTE *v29; // ebx
int v30; // eax
int v31; // eax
_BYTE *v32; // ebx
int v33; // eax
int v34; // eax
_BYTE *v35; // ecx
unsigned __int8 v36; // al
int v37; // eax
bool v38; // zf
int v39; // eax
_BYTE *v40; // ebp
char v41; // al
int v42; // edi
unsigned int v43; // ecx
int v44; // eax
int v45; // eax
int v46; // eax
int v47; // eax
unsigned int v49; // ecx
int v50; // edi
int v51; // edi
int v52; // eax
int v53; // eax
int v54; // edx
_BYTE *v55; // ebx
char v56; // al
char v57; // al
int v58; // eax
int v59; // eax
_BYTE *v60; // eax
_DWORD *v61; // ebx
int v62; // edi
int v63; // esi
char v64; // al
_BYTE *v65; // eax
_BYTE *v66; // eax
void *v67; // eax
int v68; // ecx
int v69; // eax
_BYTE *v70; // eax
_BYTE *v71; // ecx
int v72; // [esp-4h] [ebp-58h]
int v73; // [esp+10h] [ebp-44h]
int v74; // [esp+10h] [ebp-44h]
char v75; // [esp+10h] [ebp-44h]
char v76; // [esp+10h] [ebp-44h]
unsigned int v77; // [esp+10h] [ebp-44h]
unsigned int v78; // [esp+10h] [ebp-44h]
char v79; // [esp+10h] [ebp-44h]
char v80; // [esp+10h] [ebp-44h]
char v81; // [esp+10h] [ebp-44h]
int v82; // [esp+14h] [ebp-40h]
int v83; // [esp+14h] [ebp-40h]
unsigned int v84; // [esp+18h] [ebp-3Ch]
int v85; // [esp+18h] [ebp-3Ch]
int v86; // [esp+18h] [ebp-3Ch]
_BYTE *v87; // [esp+18h] [ebp-3Ch]
unsigned __int8 *v88; // [esp+18h] [ebp-3Ch]
int v89; // [esp+1Ch] [ebp-38h] BYREF
char v90; // [esp+20h] [ebp-34h] BYREF
char v91; // [esp+21h] [ebp-33h]
char v92; // [esp+22h] [ebp-32h]
unsigned __int8 v93; // [esp+23h] [ebp-31h]
int v94; // [esp+24h] [ebp-30h] BYREF
void *v95; // [esp+28h] [ebp-2Ch] BYREF
int v96; // [esp+2Ch] [ebp-28h] BYREF
int v97; // [esp+30h] [ebp-24h] BYREF
int v98; // [esp+34h] [ebp-20h]
int i; // [esp+38h] [ebp-1Ch]
int v100; // [esp+3Ch] [ebp-18h]
int v101; // [esp+40h] [ebp-14h] BYREF
char v102[4]; // [esp+44h] [ebp-10h] BYREF
char v103[12]; // [esp+48h] [ebp-Ch] BYREF

v6 = (unsigned __int8)a1; /*0x1001588f*/
v100 = HIBYTE(a1); /*0x10015895*/
v7 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10015899*/
v8 = a3; /*0x100158a2*/
v9 = 140 * v7; /*0x100158a9*/
v82 = v7; /*0x100158af*/
v10 = 552 * v7; /*0x100158b3*/
v11 = (char *)dword_107CBBA4 + v9; /*0x100158b9*/
v12 = 0; /*0x100158c2*/
v95 = nullptr; /*0x100158c7*/
v13 = *(_BYTE *)(v10 + dword_107CBBA0 + 29); /*0x100158cf*/
v84 = v10; /*0x100158d3*/
switch ( a2 ) /*0x100158dd*/
{
case 0: /*0x100158dd*/
v12 = sub_10050750(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x10015901*/
goto LABEL_270; /*0x10015903*/
case 1: /*0x100158dd*/
v12 = sub_1004E9B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015968*/
goto LABEL_270; /*0x1001596a*/
case 2: /*0x100158dd*/
v12 = sub_1004ED60(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x100159ca*/
goto LABEL_270; /*0x100159cc*/
case 3: /*0x100158dd*/
v12 = sub_1004EE10(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100159e9*/
goto LABEL_270; /*0x100159eb*/
case 4: /*0x100158dd*/
v12 = sub_1004EEF0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015a08*/
goto LABEL_270; /*0x10015a0a*/
case 5: /*0x100158dd*/
v12 = sub_1004EFE0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015a29*/
if ( a3 > 0 ) /*0x10015a2b*/
v8 = 0; /*0x10015a2d*/
v14 = *(int *)((char *)dword_107CBD6C + v84); /*0x10015a33*/
if ( v14 != 0 ) /*0x10015a3b*/
{
v15 = (_BYTE *)(v14 + 22); /*0x10015a41*/
for ( i = 2; i != 0; --i ) /*0x10015a44*/
{
if ( *(v15 - 3) == (_BYTE)a4 && *v15 == 0xFF && v15[1] == 1 && *(v15 - 6) == (_BYTE)v82 ) /*0x10015a6b*/
{
v16 = v15[2]; /*0x10015a6d*/
if ( (unsigned __int8)v16 < 4u ) /*0x10015a72*/
v12 += sub_1004D090(a1: v16, a2: v8, a3: a5, a4: v12 + *((_DWORD *)v11 + 24)); /*0x10015a8c*/
}
v15 += 20; /*0x10015a92*/
}
}
goto LABEL_270; /*0x10015a9a*/
case 6: /*0x100158dd*/
v12 = sub_1004F0D0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015ab9*/
goto LABEL_270; /*0x10015abb*/
case 7: /*0x100158dd*/
v12 = sub_1004F1C0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015ad8*/
goto LABEL_270; /*0x10015ada*/
case 8: /*0x100158dd*/
v12 = sub_1004F2B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015af7*/
goto LABEL_270; /*0x10015af9*/
case 9: /*0x100158dd*/
v12 = sub_1004F380(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015b16*/
goto LABEL_270; /*0x10015b18*/
case 10: /*0x100158dd*/
if ( (v11[58] & 1) == 0 && (v11[59] & 1) == 0 ) /*0x10015b27*/
goto LABEL_211; /*0x10015b27*/
v17 = sub_1004F450(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015b3d*/
v18 = *(_BYTE **)((char *)dword_107CBD6C + v84); /*0x10015b46*/
v12 = v17; /*0x10015b51*/
if ( v18 != nullptr ) /*0x10015b53*/
{
if ( v18[19] == (_BYTE)a4 && v18[16] == (_BYTE)v82 ) /*0x10015b69*/
{
v19 = v18[24]; /*0x10015b6b*/
if ( v19 < 4u ) /*0x10015b70*/
{
if ( a3 < 0 ) /*0x10015b77*/
{
sub_10024430(a1: 160, a2: v19); /*0x10015b9b*/
sub_10024430(a1: 163, a2: byte_10296638[a5] & 0x7C); /*0x10015bb7*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v19, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015b91*/
}
}
}
if ( v18[39] == (_BYTE)a4 && v18[36] == (_BYTE)v82 ) /*0x10015bd3*/
{
v20 = v18[44]; /*0x10015bd9*/
if ( v20 < 4u ) /*0x10015bdf*/
{
if ( a3 < 0 ) /*0x10015bea*/
{
sub_10024430(a1: 160, a2: v20); /*0x10015c11*/
sub_10024430(a1: 163, a2: byte_10296638[a5] & 0x7C); /*0x10015c2e*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v20, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015c04*/
}
}
}
}
goto LABEL_270; /*0x10015c06*/
case 11: /*0x100158dd*/
v72 = *((_DWORD *)v11 + 24); /*0x10015c42*/
if ( (v11[58] & 1) == 0 ) /*0x10015c43*/
goto LABEL_212; /*0x10015c43*/
v21 = sub_1004F550(a1: v6, a2: a3, a3: a4, a4: a5, a5: v72); /*0x10015c55*/
v22 = *(_BYTE **)((char *)dword_107CBD6C + v84); /*0x10015c5e*/
v12 = v21; /*0x10015c69*/
if ( v22 != nullptr ) /*0x10015c6b*/
{
if ( v22[19] == (_BYTE)a4 && v22[16] == (_BYTE)v82 ) /*0x10015c81*/
{
v23 = v22[24]; /*0x10015c83*/
if ( v23 < 4u ) /*0x10015c88*/
{
if ( a3 < 0 ) /*0x10015c8f*/
{
sub_10024430(a1: 160, a2: v23); /*0x10015cb3*/
sub_10024430(a1: 161, a2: byte_10296638[a5] & 0x7C); /*0x10015ccf*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v23, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015ca9*/
}
}
}
if ( v22[39] == (_BYTE)a4 && v22[36] == (_BYTE)v82 ) /*0x10015ceb*/
{
v24 = v22[44]; /*0x10015cf1*/
if ( v24 < 4u ) /*0x10015cf7*/
{
if ( a3 < 0 ) /*0x10015d02*/
{
sub_10024430(a1: 160, a2: v24); /*0x10015d29*/
sub_10024430(a1: 161, a2: byte_10296638[a5] & 0x7C); /*0x10015d46*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v24, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015d1c*/
}
}
}
}
goto LABEL_270; /*0x10015d1e*/
case 12: /*0x100158dd*/
if ( (v11[59] & 1) == 0 ) /*0x10015d57*/
goto LABEL_176; /*0x10015d57*/
v12 = sub_1004F650(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015d72*/
v25 = *(_BYTE **)((char *)dword_107CBD6C + v84); /*0x10015d78*/
if ( v25 != nullptr ) /*0x10015d83*/
{
if ( v25[19] == (_BYTE)a4 && v25[16] == (_BYTE)v82 ) /*0x10015d99*/
{
v26 = v25[24]; /*0x10015d9b*/
if ( v26 < 4u ) /*0x10015da0*/
{
if ( a3 < 0 ) /*0x10015da7*/
{
sub_10024430(a1: 160, a2: v26); /*0x10015dcb*/
sub_10024430(a1: 162, a2: byte_10296638[a5] & 0x7C); /*0x10015de8*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v26, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015dc1*/
}
}
}
if ( v25[39] == (_BYTE)a4 && v25[36] == (_BYTE)v82 ) /*0x10015e04*/
{
v27 = v25[44]; /*0x10015e0a*/
if ( v27 < 4u ) /*0x10015e10*/
{
if ( a3 < 0 ) /*0x10015e1b*/
{
sub_10024430(a1: 160, a2: v27); /*0x10015e42*/
sub_10024430(a1: 162, a2: byte_10296638[a5] & 0x7C); /*0x10015e5f*/
}
else
{
v12 += sub_1004ECE0(a1: 0, a2: v27, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10015e35*/
}
}
}
}
goto LABEL_270; /*0x10015e37*/
case 13: /*0x100158dd*/
v12 = sub_1004F750(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015e9a*/
goto LABEL_270; /*0x10015e9c*/
case 14: /*0x100158dd*/
v12 = sub_1004F7C0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015eb9*/
goto LABEL_270; /*0x10015ebb*/
case 15: /*0x100158dd*/
v12 = sub_1004F930(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015ed8*/
goto LABEL_270; /*0x10015eda*/
case 16: /*0x100158dd*/
v12 = sub_1004FAA0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10015ef3*/
v85 = *(int *)((char *)dword_107CBD6C + v84); /*0x10015f00*/
v28 = v85; /*0x10015ef5*/
if ( v85 != 0 ) /*0x10015f04*/
{
v73 = 0; /*0x10015f0a*/
v29 = (_BYTE *)(v85 + 19); /*0x10015f12*/
while ( 1 ) /*0x10015f20*/
{
if ( *(v29 - 3) == (_BYTE)v82 && *v29 == (_BYTE)a4 && v29[4] == 1 && v29[5] < 4u ) /*0x10015f3b*/
{
*(v29 - 1) = 33; /*0x10015f41*/
v29[4] = 0; /*0x10015f45*/
*(_BYTE *)(v28 + 1) = v73; /*0x10015f49*/
v12 += sub_101F3980(a1: a3, a2: v29[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x10015f66*/
v30 = 0x10000 << v29[5]; /*0x10015f6d*/
if ( (v30 & *(_DWORD *)dword_1079A9F0) != 0 ) /*0x10015f76*/
{
*(_DWORD *)dword_1079A9F0 &= ~v30; /*0x10015f7c*/
sub_10025DA0(); /*0x10015f7e*/
}
}
v29 += 20; /*0x10015f88*/
if ( (unsigned int)++v73 >= 2 ) /*0x10015f92*/
break; /*0x10015f92*/
v28 = v85; /*0x10015f17*/
}
}
goto LABEL_270; /*0x10015f92*/
case 17: /*0x100158dd*/
v12 = sub_10050C00(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10015fac*/
goto LABEL_270; /*0x10015fae*/
case 18: /*0x100158dd*/
v12 = sub_1004FFC0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10015fc7*/
v86 = *(int *)((char *)dword_107CBD6C + v84); /*0x10015fd4*/
v31 = v86; /*0x10015fc9*/
if ( v86 != 0 ) /*0x10015fd8*/
{
v74 = 0; /*0x10015fde*/
v32 = (_BYTE *)(v86 + 19); /*0x10015fe6*/
while ( 1 ) /*0x10015ff0*/
{
if ( *(v32 - 3) == (_BYTE)v82 && *v32 == (_BYTE)a4 && v32[4] == 1 && v32[5] < 4u ) /*0x1001600b*/
{
*(v32 - 1) = 33; /*0x10016011*/
v32[4] = 0; /*0x10016015*/
*(_BYTE *)(v31 + 1) = v74; /*0x10016019*/
v12 += sub_101F3980(a1: a3, a2: v32[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x10016036*/
v33 = 0x10000 << v32[5]; /*0x1001603d*/
if ( (v33 & *(_DWORD *)dword_1079A9F0) != 0 ) /*0x10016046*/
{
*(_DWORD *)dword_1079A9F0 &= ~v33; /*0x1001604c*/
sub_10025DA0(); /*0x1001604e*/
}
}
v32 += 20; /*0x10016058*/
if ( (unsigned int)++v74 >= 2 ) /*0x10016062*/
break; /*0x10016062*/
v31 = v86; /*0x10015feb*/
}
}
goto LABEL_270; /*0x10016062*/
case 19: /*0x100158dd*/
v12 = sub_10050250(a1: v6, a2: a3, a3: a4); /*0x1001607c*/
goto LABEL_270; /*0x1001607e*/
case 20: /*0x100158dd*/
v12 = sub_10050290(a1: v6, a2: a3, a3: a4); /*0x10016096*/
goto LABEL_270; /*0x10016098*/
case 21: /*0x100158dd*/
v12 = sub_100502C0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100160b5*/
goto LABEL_270; /*0x100160b7*/
case 22: /*0x100158dd*/
v12 = sub_1004D140(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100160cf*/
goto LABEL_270; /*0x100160d1*/
case 23: /*0x100158dd*/
v12 = sub_1004D350(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100160e9*/
goto LABEL_270; /*0x100160eb*/
case 24: /*0x100158dd*/
v12 = sub_1004D1F0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x10016103*/
goto LABEL_270; /*0x10016105*/
case 25: /*0x100158dd*/
v12 = sub_1004D4B0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1001611d*/
goto LABEL_270; /*0x1001611f*/
case 26: /*0x100158dd*/
v12 = sub_10050400(a1: v6, a2: a3, a3: v11[58] & 1, a4: v11[59] & 1, a5: *((_DWORD *)v11 + 24)); /*0x10016144*/
goto LABEL_270; /*0x10016146*/
case 27: /*0x100158dd*/
v12 = sub_1004D720(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x1001615d*/
goto LABEL_270; /*0x1001615f*/
case 28: /*0x100158dd*/
v12 = sub_1004E4E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x10015925*/
goto LABEL_270; /*0x10015927*/
case 29: /*0x100158dd*/
v12 = sub_1004E7B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x10015949*/
goto LABEL_270; /*0x1001594b*/
case 30: /*0x100158dd*/
v12 = sub_1004EAC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10015987*/
goto LABEL_270; /*0x10015989*/
case 31: /*0x100158dd*/
v12 = sub_1004EBC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100159a6*/
goto LABEL_270; /*0x100159a8*/
case 32: /*0x100158dd*/
v39 = dword_107CBD6C[v10 / 4]; /*0x10016200*/
v87 = (_BYTE *)v39; /*0x10016208*/
if ( v39 == 0 ) /*0x1001620c*/
return v12; /*0x1001620c*/
v40 = (_BYTE *)(v39 + 8); /*0x10016229*/
v12 = sub_10057050(a1: v6, a2: a5, a3: &v89, a4: &v97, a5: &v94); /*0x10016231*/
if ( v12 < 0 ) /*0x10016238*/
{
v8 = a3; /*0x10017170*/
goto LABEL_270; /*0x10017170*/
}
v12 = 0; /*0x10016245*/
if ( v87[3] >= 0x20u ) /*0x1001624e*/
{
if ( (v89 & 0x40) != 0 ) /*0x10016257*/
{
v41 = v40[16]; /*0x1001625d*/
if ( (unsigned __int8)v41 >= 4u || v40[36] >= 4u ) /*0x1001626c*/
return v12; /*0x1001626c*/
if ( v40[15] == 1 ) /*0x10016276*/
{
v75 = v40[16]; /*0x10016285*/
v12 = sub_101F3980(a1: a3, a2: v41, a3: *((_DWORD *)v11 + 24)); /*0x10016298*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v75)) != 0 ) /*0x100162a8*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v75); /*0x100162ae*/
sub_10025DA0(); /*0x100162b0*/
}
}
if ( v40[35] == 1 ) /*0x100162b9*/
{
v76 = v40[36]; /*0x100162cb*/
v12 += sub_101F3980(a1: a3, a2: v76, a3: v12 + *((_DWORD *)v11 + 24)); /*0x100162de*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v76)) != 0 ) /*0x100162ee*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v76); /*0x100162f4*/
sub_10025DA0(); /*0x100162f6*/
}
v40[30] = 33; /*0x100162fb*/
v40[35] = 0; /*0x100162ff*/
}
v77 = (unsigned __int8)v40[16]; /*0x1001631b*/
v42 = sub_1004C950( /*0x1001634b*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v94,
a7: v89,
a8: v97,
a9: v40[16],
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v96)
+ v12;
v40[8] = v82; /*0x10016354*/
v40[10] = a5; /*0x10016357*/
v40[11] = a4; /*0x1001635a*/
v40[15] = 1; /*0x10016361*/
v40[18] = (v89 & 0x80) == 0x80; /*0x10016375*/
v87[1] = 0; /*0x10016378*/
}
else
{
v98 = (unsigned __int8)v87[1]; /*0x10016385*/
v43 = (unsigned __int8)v40[20 * v98 + 16]; /*0x1001638f*/
i = 20 * v98; /*0x10016397*/
v77 = v43; /*0x1001639b*/
if ( v43 >= 4 ) /*0x1001639f*/
return v12; /*0x1001639f*/
if ( v40[20 * v98 + 15] == 1 ) /*0x100163aa*/
{
v12 = sub_101F3980(a1: a3, a2: v43, a3: *((_DWORD *)v11 + 24)); /*0x100163c9*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v77)) != 0 ) /*0x100163d9*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v77); /*0x100163df*/
sub_10025DA0(); /*0x100163e1*/
}
}
v42 = sub_1004C950( /*0x1001642a*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v94,
a7: v89,
a8: v97,
a9: v77,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v96)
+ v12;
v44 = i; /*0x1001642c*/
v40[i + 8] = v82; /*0x10016430*/
v40[v44 + 10] = a5; /*0x1001643b*/
v40[v44 + 11] = a4; /*0x1001643f*/
v40[v44 + 14] = v94; /*0x10016447*/
v40[v44 + 15] = 1; /*0x1001644b*/
v40[v44 + 18] = (v89 & 0x80) == 0x80; /*0x10016460*/
if ( v40[-v44 + 36] < 4u ) /*0x1001646a*/
v87[1] = 1 - v98; /*0x10016478*/
}
v45 = sub_100B5AC0(a1: v77 + 4, a2: v11[32], a3: v42 + *((_DWORD *)v11 + 24)); /*0x1001648e*/
sub_10024530(a1: *((_DWORD *)v11 + 24), a2: v45 + v42); /*0x1001649a*/
sub_1004D100(a1: v6, a2: a4, a3: &v90); /*0x100164ac*/
sub_10024430(a1: 160, a2: v77); /*0x100164b7*/
if ( (v11[58] & 2) != 0 ) /*0x100164c4*/
{
sub_10024430(a1: 161, a2: (unsigned __int8)byte_10296638[(unsigned __int8)v11[36]]); /*0x100164d8*/
sub_10024430(a1: 162, a2: (unsigned __int8)byte_10296638[(unsigned __int8)v11[37]]); /*0x100164ef*/
v46 = (unsigned __int8)byte_10296638[(unsigned __int8)v11[35]]; /*0x100164fa*/
}
else
{
sub_10024430(a1: 161, a2: v91 & 0x7C); /*0x10016514*/
sub_10024430(a1: 162, a2: v92 & 0x7C); /*0x1001652b*/
v46 = v90 & 0x7C; /*0x10016536*/
}
sub_10024430(a1: 163, a2: v46); /*0x10016541*/
v47 = sub_100156E0(a1: v11[34], a2: v11[31]); /*0x10016551*/
sub_10024430(a1: v77 + 168, a2: v47 & 0xFFFFFF7C | 2); /*0x10016566*/
sub_100570B0(a1: v77, a2: v6, a3: a5, a4: v93, a5: v96); /*0x1001657d*/
*(_DWORD *)dword_1079A9F0 |= 0x10000 << v77; /*0x10016597*/
sub_10025D20(); /*0x10016599*/
return 0; /*0x100165a7*/
}
if ( (v89 & 0x40) != 0 ) /*0x100165ab*/
{
v87[3] = 33; /*0x100165ad*/
return 0; /*0x100165ba*/
}
v98 = (unsigned __int8)v87[1]; /*0x100165bf*/
v49 = (unsigned __int8)v40[20 * v98 + 16]; /*0x100165c9*/
i = 20 * v98; /*0x100165d1*/
v78 = v49; /*0x100165d5*/
if ( v49 < 4 ) /*0x100165d9*/
{
if ( v40[20 * v98 + 15] == 1 ) /*0x100165e4*/
{
v12 = sub_101F3980(a1: a3, a2: v49, a3: *((_DWORD *)v11 + 24)); /*0x10016603*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v78)) != 0 ) /*0x10016613*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v78); /*0x10016619*/
sub_10025DA0(); /*0x1001661b*/
}
}
v50 = sub_1004CE30( /*0x10016660*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v94,
a7: v89,
a8: v97,
a9: v78,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v96)
+ v12;
v51 = sub_100B5AC0(a1: v40[16] + 4, a2: v11[32], a3: v50 + *((_DWORD *)v11 + 24)) + v50; /*0x1001667a*/
v52 = sub_100B5AC0(a1: v40[36] + 4, a2: v11[32], a3: v51 + *((_DWORD *)v11 + 24)); /*0x10016688*/
sub_10024530(a1: *((_DWORD *)v11 + 24), a2: v52 + v51); /*0x10016697*/
v53 = i; /*0x1001669c*/
v40[i + 8] = v82; /*0x100166a8*/
v40[v53 + 10] = a5; /*0x100166ac*/
v40[v53 + 11] = a4; /*0x100166b4*/
v40[v53 + 14] = v94; /*0x100166bc*/
v40[v53 + 15] = 1; /*0x100166c0*/
v40[v53 + 18] = (v89 & 0x80) == 0x80; /*0x100166d4*/
v87[1] = 1 - v98; /*0x100166e4*/
v87[3] = 33; /*0x100166e7*/
v87[4] = 33; /*0x100166eb*/
sub_1004D100(a1: v6, a2: a4, a3: &v90); /*0x100166f6*/
LOBYTE(v100) = sub_100156E0(a1: v11[34], a2: v11[31]) & 0x7C | 2; /*0x1001670f*/
v98 = (int)(v40 + 16); /*0x10016716*/
v83 = 2; /*0x1001671a*/
do /*0x100167f1*/
{
sub_10024430(a1: 160, a2: *(unsigned __int8 *)v98); /*0x10016730*/
if ( (v11[58] & 2) != 0 ) /*0x1001673d*/
{
sub_10024430(a1: 161, a2: (unsigned __int8)byte_10296638[(unsigned __int8)v11[36]]); /*0x10016751*/
sub_10024430(a1: 162, a2: (unsigned __int8)byte_10296638[(unsigned __int8)v11[37]]); /*0x10016768*/
v54 = (unsigned __int8)byte_10296638[(unsigned __int8)v11[35]]; /*0x10016773*/
}
else
{
sub_10024430(a1: 161, a2: v91 & 0x7C); /*0x1001678c*/
sub_10024430(a1: 162, a2: v92 & 0x7C); /*0x100167a3*/
v54 = v90 & 0x7C; /*0x100167ae*/
}
sub_10024430(a1: 163, a2: v54); /*0x100167ba*/
sub_10024430(a1: *(unsigned __int8 *)v98 + 168, a2: v100); /*0x100167d5*/
v38 = v83 == 1; /*0x100167e8*/
v98 += 20; /*0x100167e9*/
--v83; /*0x100167ed*/
}
while ( !v38 ); /*0x100167f1*/
sub_10057240(a1: v78, a2: v6, a3: (unsigned __int8)v87[4], a4: v93, a5: v40[-i + 33]); /*0x10016817*/
sub_100573B0(a1: v78, a2: v6, a3: a5, a4: v93, a5: v96); /*0x1001682e*/
if ( v78 < 2 ) /*0x10016838*/
*(_DWORD *)dword_1079A9F0 |= 0x30000u; /*0x10016863*/
else
*(_DWORD *)dword_1079A9F0 |= 0xC0000u; /*0x10016844*/
sub_10025D20(); /*0x1001684a*/
sub_10025D20(); /*0x1001684f*/
return 0; /*0x1001685d*/
}
return v12; /*0x100165d9*/
case 33: /*0x100158dd*/
v55 = (_BYTE *)dword_107CBD6C[v10 / 4]; /*0x1001687d*/
if ( v55 == nullptr ) /*0x10016885*/
return v12; /*0x10016885*/
if ( v55[16] == (_BYTE)v82 /*0x100168b1*/
&& v55[18] == (_BYTE)a5
&& v55[19] == (_BYTE)a4
&& v55[23] == 1
&& (unsigned __int8)(v56 = v55[24]) < 4u )
{
v79 = v55[24]; /*0x100168bc*/
v12 = sub_101F3980(a1: a3, a2: v56, a3: *((_DWORD *)v11 + 24)); /*0x100168cf*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v79)) != 0 ) /*0x100168df*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v79); /*0x100168e5*/
sub_10025DA0(); /*0x100168e7*/
}
v55[18] = 33; /*0x100168ec*/
v55[23] = 0; /*0x100168f0*/
v55[1] = 0; /*0x100168f4*/
}
else
{
if ( v55[36] != (_BYTE)v82 ) /*0x10016900*/
return v12; /*0x10016900*/
if ( v55[38] != (_BYTE)a5 ) /*0x1001690d*/
return v12; /*0x1001690d*/
if ( v55[39] != (_BYTE)a4 ) /*0x1001691a*/
return v12; /*0x1001691a*/
if ( v55[43] != 1 ) /*0x10016924*/
return v12; /*0x10016924*/
v57 = v55[44]; /*0x1001692a*/
if ( (unsigned __int8)v57 >= 4u ) /*0x1001692f*/
return v12; /*0x1001692f*/
v80 = v55[44]; /*0x1001693e*/
v12 = sub_101F3980(a1: a3, a2: v57, a3: *((_DWORD *)v11 + 24)); /*0x10016951*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v80)) != 0 ) /*0x10016961*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v80); /*0x10016967*/
sub_10025DA0(); /*0x10016969*/
}
v55[38] = 33; /*0x1001696e*/
v55[43] = 0; /*0x10016972*/
v55[1] = 1; /*0x10016976*/
}
goto LABEL_270; /*0x100168f8*/
case 34: /*0x100158dd*/
v88 = (unsigned __int8 *)dword_107CBD6C[v10 / 4]; /*0x10016a1e*/
if ( v88 == nullptr ) /*0x10016a22*/
return v12; /*0x10016a22*/
v12 = sub_10057050(a1: v6, a2: a5, a3: &v89, a4: &v97, a5: &v94); /*0x10016a42*/
if ( v12 < 0 ) /*0x10016a49*/
return v12; /*0x10016a49*/
v12 = 0; /*0x10016a53*/
if ( (v89 & 0x40) != 0 || v88[24] >= 4u || v88[44] >= 4u ) /*0x10016a6f*/
return v12; /*0x10016a6f*/
v58 = v88[1]; /*0x10016a75*/
v98 = v58; /*0x10016a7c*/
v59 = (int)&v88[20 * v58 + 8]; /*0x10016a80*/
v81 = *(_BYTE *)(v59 + 16); /*0x10016a88*/
v38 = *(_BYTE *)(v59 + 15) == 1; /*0x10016a8c*/
v100 = v59; /*0x10016a90*/
if ( v38 ) /*0x10016a94*/
{
v12 = sub_101F3980(a1: a3, a2: v81, a3: *((_DWORD *)v11 + 24)); /*0x10016aaf*/
if ( (*(_DWORD *)dword_1079A9F0 & (0x10000 << v81)) != 0 ) /*0x10016abf*/
{
*(_DWORD *)dword_1079A9F0 &= ~(0x10000 << v81); /*0x10016ac5*/
sub_10025DA0(); /*0x10016ac7*/
}
}
v12 += sub_1004CC10( /*0x10016b0c*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v94,
a7: v89,
a8: v97,
a9: v81,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v96);
v60 = (_BYTE *)v100; /*0x10016b0e*/
*(_BYTE *)(v100 + 8) = v82; /*0x10016b12*/
v60[11] = a4; /*0x10016b1c*/
v60[10] = a5; /*0x10016b1f*/
v60[13] = v96; /*0x10016b26*/
v60[14] = v94; /*0x10016b2d*/
v60[15] = 1; /*0x10016b30*/
v60[18] = (v89 & 0x80) == 0x80; /*0x10016b44*/
v88[1] = 1 - v98; /*0x10016b53*/
v88[3] = a5; /*0x10016b56*/
goto LABEL_270; /*0x10016b59*/
case 35: /*0x100158dd*/
sub_100576E0(a1: v6, a2: a5, a3: a6); /*0x100169fb*/
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x10016a0f*/
goto LABEL_270; /*0x10016a11*/
case 36: /*0x100158dd*/
v12 = sub_1004DF10(a1: v6, a2: 5, a3, a4, a5, a6: *((_DWORD *)v11 + 24)); /*0x10016180*/
if ( a3 > 0 ) /*0x10016182*/
v8 = 0; /*0x10016184*/
v34 = *(int *)((char *)dword_107CBD6C + v84); /*0x1001618a*/
if ( v34 != 0 ) /*0x10016192*/
{
v35 = (_BYTE *)(v34 + 23); /*0x10016198*/
i = v34 + 23; /*0x1001619b*/
v98 = 2; /*0x1001619f*/
do /*0x100161f9*/
{
if ( *(v35 - 4) == (_BYTE)a4 && *v35 == 1 && *(v35 - 7) == (_BYTE)v82 ) /*0x100161bc*/
{
v36 = v35[1]; /*0x100161be*/
if ( v36 < 4u ) /*0x100161c3*/
{
v37 = sub_1004DF10(a1: v6, a2: v36, a3: v8, a4, a5, a6: v12 + *((_DWORD *)v11 + 24)); /*0x100161db*/
v35 = (_BYTE *)i; /*0x100161e0*/
v12 += v37; /*0x100161e7*/
}
}
v35 += 20; /*0x100161ed*/
v38 = v98 == 1; /*0x100161f0*/
i = (int)v35; /*0x100161f1*/
--v98; /*0x100161f5*/
}
while ( !v38 ); /*0x100161f9*/
}
goto LABEL_270; /*0x100161f9*/
case 37: /*0x100158dd*/
if ( a3 >= 0 ) /*0x10016985*/
{
if ( a5 < 0x10 || a5 == 17 ) /*0x1001698f*/
{
v12 = sub_10259380(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100169ba*/
goto LABEL_270; /*0x100169bc*/
}
goto LABEL_176; /*0x1001698f*/
}
if ( a5 < 0x10 || a5 == 17 ) /*0x100169c9*/
{
sub_100EF120(a1: v6 | 0x100, a2: a5); /*0x100169de*/
return 0; /*0x100169ef*/
}
return v12; /*0x100169c9*/
case 38: /*0x100158dd*/
if ( (v11[46] & 1) == 0 ) /*0x10016b62*/
return v12; /*0x10016b62*/
v12 = sub_100505B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10016b80*/
goto LABEL_270; /*0x10016b82*/
case 39: /*0x100158dd*/
if ( (v11[46] & 2) == 0 ) /*0x10016b8b*/
return v12; /*0x10016b8b*/
v12 = sub_10050620(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10016ba9*/
goto LABEL_270; /*0x10016bab*/
case 40: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016bb3*/
return v12; /*0x10016bb3*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 0, a2: 0, a3: a5); /*0x10016bd2*/
goto LABEL_270; /*0x10016bd4*/
case 41: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016bdc*/
return v12; /*0x10016bdc*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 1, a2: 0, a3: 0); /*0x10016bf8*/
goto LABEL_270; /*0x10016bfa*/
case 42: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016c02*/
return v12; /*0x10016c02*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 3, a2: 0, a3: a6); /*0x10016c21*/
goto LABEL_270; /*0x10016c23*/
case 43: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016c2b*/
return v12; /*0x10016c2b*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 4, a2: 0, a3: a5); /*0x10016c4a*/
goto LABEL_270; /*0x10016c4c*/
case 44: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016c54*/
return v12; /*0x10016c54*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 5, a2: 0, a3: a5); /*0x10016c73*/
goto LABEL_270; /*0x10016c75*/
case 45: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016c7d*/
return v12; /*0x10016c7d*/
v12 = (*(&funcs_10015766 + 5 * v13))(a1: 6, a2: 0, a3: a5); /*0x10016c9c*/
goto LABEL_270; /*0x10016c9e*/
case 46: /*0x100158dd*/
if ( v13 == 0xFF ) /*0x10016ca6*/
return v12; /*0x10016ca6*/
(*(&funcs_10015766 + 5 * v13))(a1: 1, a2: 0, a3: 0); /*0x10016cb8*/
v12 = sub_1004D560(a1: a3, a2: *((_DWORD *)v11 + 24)); /*0x10016ccc*/
goto LABEL_270; /*0x10016cce*/
case 47: /*0x100158dd*/
if ( a3 < 0 ) /*0x10016cd5*/
{
if ( v13 == 0xFF ) /*0x10016d29*/
return v12; /*0x10016d29*/
if ( (a5 & 0x40) == 0 ) /*0x10016d34*/
{
sub_10015710(a1: v82, a2: a5); /*0x10016da1*/
return 0; /*0x10016db2*/
}
v61 = (_DWORD *)((char *)dword_107CBBA4 + 2520); /*0x10016d42*/
if ( *((_DWORD *)dword_107CBBA4 + 630) == 4 ) /*0x10016d4b*/
{
(*(&funcs_10015766 + 5 * v13))(a1: 1, a2: 0, a3: 0); /*0x10016d59*/
v12 = sub_1004D560(a1: -1, a2: *((_DWORD *)v11 + 24)); /*0x10016d6e*/
*v61 = 3; /*0x10016d70*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0x1000) != 0 ) /*0x10016d81*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x1000u; /*0x10016d8c*/
sub_10025DA0(); /*0x10016d8e*/
}
}
else
{
if ( v13 == 0xFF ) /*0x10016cda*/
goto LABEL_211; /*0x10016cda*/
if ( (a5 & 0x40) != 0 ) /*0x10016cf7*/
v12 = sub_101F3FA0(a1: a3, a2: *((_DWORD *)v11 + 24)); /*0x10016d06*/
else
v12 = sub_1004D6D0(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x10016d1f*/
}
goto LABEL_270; /*0x10016d08*/
case 48: /*0x100158dd*/
v62 = a6 & 0x3FF; /*0x10016dc2*/
if ( (v11[(a5 & 3) + 54] & 0x40) == 0 ) /*0x10016dcf*/
goto LABEL_176; /*0x10016dcf*/
if ( a3 >= 0 ) /*0x10016dd7*/
{
v12 = sub_1004D770(a1: a3, a2: v62, a3: *((_DWORD *)v11 + 24)); /*0x10016ebe*/
goto LABEL_270; /*0x10016ec0*/
}
if ( sub_10004250() == 0 ) /*0x10016de4*/
{
sub_100EF120(a1: v6 | (v100 << 8), a2: v62 | 0x10000); /*0x10016dfb*/
return 0; /*0x10016e0e*/
}
if ( ((int (__cdecl *)(int *, int, int, int *))off_102972B0[10 * *((_DWORD *)v11 + 1)])( /*0x10016e3c*/
a1: &dword_107CBBA8[2 * v82],
a2: 256,
a3: v62,
a4: &v101) >= 0 )
{
v63 = v11[(v101 & 3) + 54] & 3; /*0x10016e57*/
if ( (int)sub_10054E60(a1: 1, a2: 134, a3: v63, a4: v103) >= 0 /*0x10016e88*/
&& (int)sub_10054E60(a1: 1, a2: 129, a3: v63, a4: v102) >= 0 )
{
sub_10054E60(a1: 1, a2: 164, a3: v63, a4: 0); /*0x10016e98*/
return 0; /*0x10016eab*/
}
}
return 0; /*0x10016e88*/
case 49: /*0x100158dd*/
if ( a3 < 0 ) /*0x10016f25*/
{
if ( a5 == 0 ) /*0x10016f31*/
{
if ( v11[58] == 1 ) /*0x10016f3b*/
{
v65 = (_BYTE *)(v10 + dword_107CBBA0 + 32); /*0x10016f4e*/
if ( *v65 != (_BYTE)a6 ) /*0x10016f54*/
{
*v65 = a6; /*0x10016f60*/
if ( a6 == 255 ) /*0x10016f62*/
{
v95 = &unk_102971F8; /*0x10016f77*/
sub_10053100(a1: 0, a2: 131358, a3: 3, a4: &unk_102971F8); /*0x10016f7b*/
return 0; /*0x10016f8e*/
}
if ( a6 == 254 ) /*0x10016f95*/
{
v95 = &unk_102971B8; /*0x10016faa*/
sub_10053100(a1: 0, a2: 131358, a3: 3, a4: &unk_102971B8); /*0x10016fae*/
return 0; /*0x10016fc1*/
}
if ( ((int (__cdecl *)(int *, int, int, void **))off_102972B0[10 * *((_DWORD *)v11 + 1)])( /*0x10017000*/
a1: &dword_107CBBA8[2 * v82],
a2: 257,
a3: a6,
a4: &v95) >= 0
&& v95 != nullptr )
{
sub_10053100(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v95); /*0x1001700f*/
return 0; /*0x10017022*/
}
}
}
return 0; /*0x10017000*/
}
if ( a5 == 1 && v11[59] == 1 ) /*0x10017030*/
{
v66 = (_BYTE *)(v10 + dword_107CBBA0 + 33); /*0x10017040*/
if ( *v66 != (_BYTE)a6 ) /*0x1001704a*/
{
*v66 = a6; /*0x10017056*/
if ( a6 == 255 ) /*0x10017058*/
{
v67 = &unk_102971F8; /*0x1001705a*/
v95 = &unk_102971F8; /*0x1001705f*/
v68 = 3; /*0x10017063*/
}
else if ( a6 == 254 ) /*0x10017070*/
{
v67 = &unk_102971D8; /*0x10017072*/
v95 = &unk_102971D8; /*0x10017077*/
v68 = 3; /*0x1001707b*/
}
else
{
v69 = ((int (__cdecl *)(int *, int, int, void **))off_102972B0[10 * *((_DWORD *)v11 + 1)])( /*0x100170a3*/
a1: &dword_107CBBA8[2 * v82],
a2: 257,
a3: a6,
a4: &v95);
v68 = 0x7FFFFFFF; /*0x100170af*/
if ( v69 < 0 ) /*0x100170b4*/
return 0; /*0x100170b4*/
v67 = v95; /*0x100170b6*/
if ( v95 == nullptr ) /*0x100170bc*/
return 0; /*0x100170bc*/
}
sub_10053100(a1: 0, a2: 131390, a3: v68, a4: v67); /*0x100170c7*/
}
}
return 0; /*0x100170da*/
}
if ( a5 != 0 ) /*0x100170e1*/
{
if ( a5 == 1 && v11[59] == 1 && *(v71 = (_BYTE *)(v10 + dword_107CBBA0 + 33)) != (_BYTE)a6 ) /*0x1001713a*/
{
*v71 = a6; /*0x10017144*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x10017159*/
}
else
{
LABEL_176:
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x10016991*/
}
}
else if ( v11[58] != 1 || *(v70 = (_BYTE *)(v10 + dword_107CBBA0 + 32)) == (_BYTE)a6 ) /*0x100170fd*/
{
LABEL_211:
v72 = *((_DWORD *)v11 + 24); /*0x10016cdc*/
LABEL_212:
v12 = sub_1004D720(a1: a3, a2: 0, a3: v72); /*0x10016ce0*/
}
else
{
*v70 = a6; /*0x10017107*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x10017117*/
}
LABEL_270:
if ( v12 > 0 && v8 < 0 ) /*0x1001717a*/
return sub_10024530(a1: *((_DWORD *)v11 + 24), a2: v12); /*0x10017186*/
return v12; /*0x100165a0*/
case 50: /*0x100158dd*/
if ( a5 == 0 ) /*0x10016ecb*/
goto LABEL_237; /*0x10016ecb*/
if ( a5 <= 1 || a5 > 5 ) /*0x10016ed9*/
goto LABEL_176; /*0x10016ed9*/
v64 = v11[a5 + 52]; /*0x10016ee2*/
if ( (v64 & 0x40) != 0 ) /*0x10016ee9*/
v12 = sub_1004D8B0(a1: v6, a2: a3, a3: a4, a4: v64 & 3, a5: *((_DWORD *)v11 + 24)); /*0x10016f02*/
else
LABEL_237:
v12 = sub_1004D7D0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10016f09*/
goto LABEL_270; /*0x10016f04*/
default:
goto LABEL_211;
}
}
