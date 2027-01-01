// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001E8A0
// address: 0x1001e8a0
// end: 0x1001efbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001E8A0@<eax>(__int16 a1@<dx>, int a2@<ebx>, int a3@<esi>, int a4)
{
int v4; // edi
int v5; // eax
char *v6; // ebp
int v7; // esi
int result; // eax
int v9; // ebx
int *v10; // edx
int *v11; // edx
int v12; // eax
int *v13; // esi
int v14; // eax
int v15; // eax
int v16; // edi
int v17; // esi
char v18; // cl
char *v19; // ebx
int v20; // edi
char *v21; // esi
int v22; // eax
int v23; // edi
int v24; // eax
unsigned __int8 v25; // cl
void *v26; // eax
int v27; // ecx
int v28; // eax
unsigned __int8 v29; // cl
void *v30; // eax
int v31; // ecx
int v32; // eax
int v33; // eax
int (*v34)(); // eax
bool v35; // cf
int v36; // esi
char *v37; // esi
int *v38; // edi
int v39; // ebx
char v40; // al
int v41; // ecx
unsigned __int8 v42; // cl
void *v43; // eax
int v44; // ecx
int v45; // eax
char v46; // al
int v47; // ecx
unsigned __int8 v48; // cl
void *v49; // eax
int v50; // ecx
int v51; // eax
int v52; // edi
int v53; // eax
int *v54; // eax
int *v55; // esi
unsigned int v56; // edi
_BYTE *v57; // esi
char v58; // al
int v59; // eax
bool v60; // zf
unsigned int v61; // eax
unsigned int v62; // esi
int v63; // [esp-14h] [ebp-38h]
int v64; // [esp-10h] [ebp-34h]
int v65; // [esp-10h] [ebp-34h]
int v66; // [esp-10h] [ebp-34h]
int v67; // [esp-10h] [ebp-34h]
int v68; // [esp-10h] [ebp-34h]
int v69; // [esp-Ch] [ebp-30h]
int v70; // [esp-Ch] [ebp-30h]
int v71; // [esp-8h] [ebp-2Ch]
void *v72; // [esp+4h] [ebp-20h] BYREF
int v73; // [esp+8h] [ebp-1Ch]
int v74; // [esp+Ch] [ebp-18h]
int v75; // [esp+10h] [ebp-14h]
int v76; // [esp+14h] [ebp-10h]
int *v77; // [esp+18h] [ebp-Ch]
int *v78; // [esp+1Ch] [ebp-8h]
int v79; // [esp+20h] [ebp-4h]
unsigned int v80; // [esp+28h] [ebp+4h]

v72 = nullptr; /*0x1001e8b2*/
v76 = (unsigned __int8)a1; /*0x1001e8ba*/
v4 = HIBYTE(a1); /*0x1001e8be*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1001e8d7*/
return -2; /*0x1001e8d7*/
v5 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1001e8dd*/
v75 = v5; /*0x1001e8ea*/
if ( v5 == 255 ) /*0x1001e8ee*/
return -2; /*0x1001efb2*/
v79 = 140 * v5; /*0x1001e903*/
v6 = (char *)dword_107CBBA4 + 140 * v5; /*0x1001e907*/
v71 = a3; /*0x1001e909*/
v7 = *(_DWORD *)v6; /*0x1001e90a*/
if ( *(_DWORD *)v6 != 2 && v7 != 3 ) /*0x1001e915*/
return -1; /*0x1001e920*/
v69 = a2; /*0x1001e927*/
v9 = 552 * v5; /*0x1001e92a*/
v10 = *(int **)(552 * v5 + dword_107CBBA0 + 36); /*0x1001e930*/
v74 = 552 * v5; /*0x1001e936*/
v78 = v10; /*0x1001e93a*/
if ( v10 != nullptr ) /*0x1001e93e*/
v11 = v10 + 2; /*0x1001e940*/
else
v11 = nullptr; /*0x1001e945*/
v77 = v11; /*0x1001e94a*/
switch ( v4 ) /*0x1001e954*/
{
case 0: /*0x1001e954*/
v36 = 920 * v76; /*0x1001ec94*/
*(_DWORD *)(dword_1079A9F0 + 4) = 0; /*0x1001ec9e*/
v37 = (char *)&unk_1079A9F8 + v36; /*0x1001eca8*/
v80 = *((_DWORD *)v6 + 18) + a4; /*0x1001ecb1*/
v6[40] = 0; /*0x1001ecb5*/
sub_1004DE10(a1: v37); /*0x1001ecb9*/
v38 = &dword_107CBBA8[2 * v75]; /*0x1001ecc6*/
result = ((int (__cdecl *)(int *, unsigned int, char *, int))off_102972B4[10 * *((_DWORD *)v6 + 1)])( /*0x1001ecd2*/
a1: v38,
a2: v80,
a3: v37,
a4: v66);
if ( result < 0 ) /*0x1001ecde*/
return result; /*0x1001ecde*/
if ( (v6[46] & 1) == 0 ) /*0x1001ece8*/
sub_101BFFD0(); /*0x1001ecec*/
if ( (v6[46] & 2) == 0 ) /*0x1001ecf5*/
sub_101BFFF0(); /*0x1001ecf9*/
v39 = v74; /*0x1001ed02*/
if ( v6[58] != 1 ) /*0x1001ed06*/
goto LABEL_70; /*0x1001ed06*/
v40 = v37[6]; /*0x1001ed08*/
v41 = dword_107CBBA0; /*0x1001ed0d*/
*(_BYTE *)(v74 + dword_107CBBA0 + 32) = v40; /*0x1001ed13*/
if ( v40 == -1 ) /*0x1001ed17*/
v72 = &unk_102971F8; /*0x1001ed19*/
v42 = *(_BYTE *)(v39 + v41 + 32); /*0x1001ed21*/
if ( v42 == 0xFE ) /*0x1001ed28*/
{
v43 = &unk_102971B8; /*0x1001ed2a*/
v72 = &unk_102971B8; /*0x1001ed2f*/
v44 = 3; /*0x1001ed33*/
LABEL_69:
sub_10053100(a1: 0, a2: 131358, a3: v44, a4: v43); /*0x1001ed6a*/
goto LABEL_70; /*0x1001ed73*/
}
v45 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v6 + 1)])( /*0x1001ed4f*/
a1: v38,
a2: 257,
a3: v42,
a4: &v72);
v44 = 0x7FFFFFFF; /*0x1001ed5b*/
if ( v45 >= 0 ) /*0x1001ed60*/
{
v43 = v72; /*0x1001ed62*/
if ( v72 != nullptr ) /*0x1001ed68*/
goto LABEL_69; /*0x1001ed68*/
}
LABEL_70:
if ( v6[59] != 1 ) /*0x1001ed7f*/
goto LABEL_78; /*0x1001ed7f*/
v46 = v37[7]; /*0x1001ed81*/
v47 = dword_107CBBA0; /*0x1001ed86*/
*(_BYTE *)(v39 + dword_107CBBA0 + 33) = v46; /*0x1001ed8c*/
if ( v46 == -1 ) /*0x1001ed90*/
v72 = &unk_102971F8; /*0x1001ed92*/
v48 = *(_BYTE *)(v39 + v47 + 33); /*0x1001ed9a*/
if ( v48 == 0xFE ) /*0x1001eda1*/
{
v49 = &unk_102971D8; /*0x1001eda3*/
v72 = &unk_102971D8; /*0x1001eda8*/
v50 = 3; /*0x1001edac*/
LABEL_77:
sub_10053100(a1: 0, a2: 131390, a3: v50, a4: v49); /*0x1001ede3*/
goto LABEL_78; /*0x1001edec*/
}
v51 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v6 + 1)])( /*0x1001edc8*/
a1: v38,
a2: 257,
a3: v48,
a4: &v72);
v50 = 0x7FFFFFFF; /*0x1001edd4*/
if ( v51 >= 0 ) /*0x1001edd9*/
{
v49 = v72; /*0x1001eddb*/
if ( v72 != nullptr ) /*0x1001ede1*/
goto LABEL_77; /*0x1001ede1*/
}
LABEL_78:
v52 = v76; /*0x1001edf4*/
v67 = v76; /*0x1001edf8*/
v6[39] = 0; /*0x1001ee00*/
result = sub_10017DA0(a1: (int)v37, a2: (int)v6, a3: 0, a4: 0, a5: v67); /*0x1001ee04*/
if ( result >= 0 ) /*0x1001ee0e*/
{
sub_10017EB0(a1: (int)v37, a2: (int)v6); /*0x1001ee18*/
v53 = sub_1004D9A0(a1: v52, a2: -1, a3: v6[58] & 1, a4: v6[59] & 1, a5: v37, a6: *((_DWORD *)v6 + 24)); /*0x1001ee37*/
result = sub_10024530(a1: *((_DWORD *)v6 + 24), a2: v53); /*0x1001ee41*/
if ( result >= 0 ) /*0x1001ee4b*/
{
v54 = v78; /*0x1001ee51*/
if ( v78 != nullptr ) /*0x1001ee57*/
{
v55 = v77; /*0x1001ee59*/
v56 = 0; /*0x1001ee5f*/
*((_BYTE *)v78 + 1) = 0; /*0x1001ee61*/
*((_BYTE *)v54 + 2) = 0; /*0x1001ee65*/
*((_BYTE *)v54 + 3) = 33; /*0x1001ee69*/
*((_BYTE *)v54 + 4) = 33; /*0x1001ee6c*/
v57 = (char *)v55 + 10; /*0x1001ee6f*/
while ( 1 ) /*0x1001ee72*/
{
v58 = v57[6]; /*0x1001ee72*/
*(v57 - 1) = 0; /*0x1001ee77*/
*v57 = 33; /*0x1001ee7b*/
v57[5] = 0; /*0x1001ee7d*/
if ( (unsigned __int8)v58 < 4u ) /*0x1001ee81*/
{
v59 = sub_101F3980(a1: -1, a2: v58, a3: *((_DWORD *)v6 + 24)); /*0x1001ee8d*/
result = sub_10024530(a1: *((_DWORD *)v6 + 24), a2: v59); /*0x1001ee97*/
if ( result < 0 ) /*0x1001eea1*/
break; /*0x1001eea1*/
}
++v56; /*0x1001eea7*/
v57 += 20; /*0x1001eea8*/
if ( v56 >= 2 ) /*0x1001eeae*/
goto LABEL_85; /*0x1001eeae*/
}
}
else
{
LABEL_85:
v68 = (unsigned __int8)v6[44]; /*0x1001eeb0*/
*((_DWORD *)v6 + 25) = 0; /*0x1001eeb7*/
*((_DWORD *)v6 + 2) = 0; /*0x1001eeba*/
sub_10059AF0(a1: v68); /*0x1001eebd*/
result = sub_10017C10(a1: 0x400u); /*0x1001eec7*/
if ( result >= 0 ) /*0x1001eed1*/
{
sub_10024430(a1: 1, a2: 80); /*0x1001eedb*/
sub_10024430(a1: 1, a2: 0); /*0x1001eee3*/
sub_10024430(a1: 11, a2: 16); /*0x1001eeec*/
result = sub_10024610(a1: *((_DWORD *)v6 + 27), a2: *((_DWORD *)v6 + 28)); /*0x1001eef9*/
if ( result >= 0 ) /*0x1001ef03*/
{
v16 = sub_10017C10(a1: 0x200u); /*0x1001ef13*/
if ( v16 < 0 ) /*0x1001ef1a*/
return v16; /*0x1001ef1a*/
v60 = (v6[42] & 1) == 0; /*0x1001ef20*/
*((_DWORD *)v6 + 17) = v80; /*0x1001ef28*/
if ( !v60 ) /*0x1001ef2b*/
{
v61 = *((_DWORD *)v6 + 19); /*0x1001ef2d*/
if ( v61 <= v80 ) /*0x1001ef32*/
v62 = 1; /*0x1001ef3f*/
else
v62 = (v61 - v80) / *((_DWORD *)v6 + 15); /*0x1001ef3b*/
sub_10024430(a1: 12, a2: HIBYTE(v62)); /*0x1001ef4c*/
sub_10024430(a1: 13, a2: HIWORD(v62)); /*0x1001ef59*/
sub_10024430(a1: 14, a2: v62 >> 8); /*0x1001ef66*/
sub_10024430(a1: 15, a2: v62); /*0x1001ef6e*/
}
goto LABEL_96; /*0x1001ef76*/
}
}
}
}
}
return result; /*0x1001eea1*/
case 1: /*0x1001e954*/
v16 = -1; /*0x1001e9f0*/
if ( v6[41] < 0 ) /*0x1001e9f5*/
return -1; /*0x1001ea03*/
v18 = 0; /*0x1001ea04*/
v73 = 0; /*0x1001ea06*/
v19 = (char *)&unk_1079A9F8; /*0x1001ea0a*/
v77 = nullptr; /*0x1001ea0f*/
while ( 2 ) /*0x1001ea1f*/
{
if ( ((unsigned __int8)(1 << v18) & (unsigned __int8)v6[41]) == 0 ) /*0x1001ea1f*/
goto LABEL_55; /*0x1001ea1f*/
v20 = (unsigned __int8)byte_10295B24[v73]; /*0x1001ea29*/
v21 = (char *)dword_107CBBA4 + 140 * v20; /*0x1001ea41*/
a4 += *((_DWORD *)v21 + 18); /*0x1001ea49*/
v21[40] = 0; /*0x1001ea4d*/
sub_1004DE10(a1: v19); /*0x1001ea51*/
v22 = *((_DWORD *)v21 + 1); /*0x1001ea5a*/
v78 = &dword_107CBBA8[2 * v20]; /*0x1001ea6a*/
result = ((int (__cdecl *)(int *, int, char *, int))off_102972B4[10 * v22])(a1: v78, a2: a4, a3: v19, a4: v64); /*0x1001ea6e*/
if ( result < 0 ) /*0x1001ea7a*/
return result; /*0x1001ea7a*/
if ( (v21[46] & 1) == 0 ) /*0x1001ea84*/
sub_101BFFD0(); /*0x1001ea88*/
if ( (v21[46] & 2) == 0 ) /*0x1001ea91*/
sub_101BFFF0(); /*0x1001ea95*/
v23 = v74; /*0x1001ea9e*/
if ( v21[58] != 1 ) /*0x1001eaa2*/
goto LABEL_38; /*0x1001eaa2*/
v24 = dword_107CBBA0; /*0x1001eaa8*/
v25 = v19[6]; /*0x1001eaad*/
if ( *(_BYTE *)(v74 + dword_107CBBA0 + 32) == v25 ) /*0x1001eab4*/
goto LABEL_39; /*0x1001eab4*/
*(_BYTE *)(v74 + dword_107CBBA0 + 32) = v25; /*0x1001eabd*/
if ( v25 == 0xFF ) /*0x1001eac1*/
{
v26 = &unk_102971F8; /*0x1001eac3*/
v72 = &unk_102971F8; /*0x1001eac8*/
v27 = 3; /*0x1001eacc*/
LABEL_37:
sub_10053100(a1: 0, a2: 131358, a3: v27, a4: v26); /*0x1001eb23*/
goto LABEL_38; /*0x1001eb2c*/
}
if ( v25 == 0xFE ) /*0x1001ead6*/
{
v26 = &unk_102971B8; /*0x1001ead8*/
v72 = &unk_102971B8; /*0x1001eadd*/
v27 = 3; /*0x1001eae1*/
goto LABEL_37; /*0x1001eae6*/
}
v28 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v21 + 1)])( /*0x1001eb08*/
a1: &dword_107CBBA8[2 * v75],
a2: 257,
a3: v25,
a4: &v72);
v27 = 0x7FFFFFFF; /*0x1001eb14*/
if ( v28 >= 0 ) /*0x1001eb19*/
{
v26 = v72; /*0x1001eb1b*/
if ( v72 != nullptr ) /*0x1001eb21*/
goto LABEL_37; /*0x1001eb21*/
}
LABEL_38:
v24 = dword_107CBBA0; /*0x1001eb34*/
LABEL_39:
if ( v21[59] != 1 ) /*0x1001eb3d*/
goto LABEL_48; /*0x1001eb3d*/
v29 = v19[7]; /*0x1001eb43*/
if ( *(_BYTE *)(v23 + v24 + 33) == v29 ) /*0x1001eb4a*/
goto LABEL_48; /*0x1001eb4a*/
*(_BYTE *)(v23 + v24 + 33) = v29; /*0x1001eb53*/
if ( v29 == 0xFF ) /*0x1001eb57*/
{
v30 = &unk_102971F8; /*0x1001eb59*/
v72 = &unk_102971F8; /*0x1001eb5e*/
v31 = 3; /*0x1001eb62*/
LABEL_47:
sub_10053100(a1: 0, a2: 131390, a3: v31, a4: v30); /*0x1001ebb9*/
goto LABEL_48; /*0x1001ebc2*/
}
if ( v29 == 0xFE ) /*0x1001eb6c*/
{
v30 = &unk_102971D8; /*0x1001eb6e*/
v72 = &unk_102971D8; /*0x1001eb73*/
v31 = 3; /*0x1001eb77*/
goto LABEL_47; /*0x1001eb7c*/
}
v32 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v21 + 1)])( /*0x1001eb9e*/
a1: &dword_107CBBA8[2 * v75],
a2: 257,
a3: v29,
a4: &v72);
v31 = 0x7FFFFFFF; /*0x1001ebaa*/
if ( v32 >= 0 ) /*0x1001ebaf*/
{
v30 = v72; /*0x1001ebb1*/
if ( v72 != nullptr ) /*0x1001ebb7*/
goto LABEL_47; /*0x1001ebb7*/
}
LABEL_48:
v65 = v76; /*0x1001ebca*/
v21[39] = 0; /*0x1001ebd6*/
result = sub_10017DA0(a1: (int)v19, a2: (int)v21, a3: 0, a4: 1, a5: v65); /*0x1001ebda*/
if ( result >= 0 ) /*0x1001ebe4*/
{
sub_10017EB0(a1: (int)v19, a2: (int)v21); /*0x1001ebee*/
v33 = sub_1004D9A0(a1: v73, a2: -1, a3: v21[58] & 1, a4: v21[59] & 1, a5: v19, a6: *((_DWORD *)v21 + 24)); /*0x1001ec11*/
v16 = sub_10024530(a1: *((_DWORD *)v21 + 24), a2: v33); /*0x1001ec20*/
if ( v16 < 0 ) /*0x1001ec27*/
return v16; /*0x1001ec27*/
v34 = off_102972B8[10 * *((_DWORD *)v21 + 1)]; /*0x1001ec33*/
if ( v34 != nullptr ) /*0x1001ec3c*/
{
v16 = ((int (__cdecl *)(int *, char *, int, int))v34)(a1: v78, a2: v21 + 120, a3: v69, a4: v71); /*0x1001ec49*/
if ( v16 >= 0 ) /*0x1001ec50*/
v16 = 0; /*0x1001ec52*/
++*((_DWORD *)v21 + 31); /*0x1001ec54*/
}
*((_DWORD *)v21 + 17) = a4; /*0x1001ec5b*/
LABEL_55:
v18 = v73 + 1; /*0x1001ec5e*/
v19 += 920; /*0x1001ec6c*/
v35 = (unsigned int)(v77 + 230) < 0xE60; /*0x1001ec72*/
++v73; /*0x1001ec77*/
v77 += 230; /*0x1001ec7b*/
if ( !v35 ) /*0x1001ec7f*/
goto LABEL_96; /*0x1001ec7f*/
continue; /*0x1001ec7f*/
}
break;
}
break; /*0x1001ec7f*/
case 2: /*0x1001e954*/
case 6: /*0x1001e954*/
if ( v11 != nullptr ) /*0x1001e95d*/
{
v12 = sub_10058050(a1: *((unsigned __int8 *)v11 + 16), a2: a4); /*0x1001e970*/
goto LABEL_95; /*0x1001e978*/
}
return -1; /*0x1001e95f*/
case 3: /*0x1001e954*/
v13 = &dword_107CBBA8[2 * v5]; /*0x1001e980*/
v63 = *((_DWORD *)v6 + 18) + a4; /*0x1001e98e*/
v14 = 5 * *((_DWORD *)v6 + 1); /*0x1001e98f*/
v6[40] = 0; /*0x1001e993*/
result = ((int (__cdecl *)(int *, int, _DWORD, int))off_102972B4[2 * v14])(a1: v13, a2: v63, a3: 0, a4: v69); /*0x1001e997*/
if ( result >= 0 ) /*0x1001e9a3*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *((_DWORD *)v6 + 1)])( /*0x1001e9b0*/
a1: v13,
a2: v6 + 120,
a3: v70,
a4: v71);
if ( result >= 0 ) /*0x1001e9bc*/
{
v15 = *(unsigned __int8 *)(v9 + dword_107CBBA0 + 29); /*0x1001e9c4*/
v16 = 0; /*0x1001e9c9*/
v17 = 5 * v15; /*0x1001e9cd*/
(*(&funcs_10015766 + 5 * v15))(a1: 3, a2: 0, a3: 0); /*0x1001e9d2*/
(*(&funcs_10015766 + v17))(a1: 6, a2: 0, a3: 12); /*0x1001e9de*/
goto LABEL_97; /*0x1001e9e8*/
}
}
return result; /*0x1001e9bc*/
case 8: /*0x1001e954*/
if ( v7 == 2 ) /*0x1001ef7c*/
v12 = sub_1005A920(a1: a4); /*0x1001ef7e*/
else
v12 = sub_1005A9A0(a1: a4); /*0x1001efa7*/
LABEL_95:
v16 = v12; /*0x1001ef86*/
LABEL_96:
if ( v16 != 0 ) /*0x1001ef8a*/
return v16; /*0x1001ef8a*/
goto LABEL_97; /*0x1001ef8a*/
default:
v16 = 0; /*0x1001efae*/
LABEL_97:
*(_DWORD *)((char *)dword_107CBBA4 + v79) = 3; /*0x1001ef8c*/
return v16; /*0x1001efa6*/
}
return result; /*0x1001e91c*/
}
