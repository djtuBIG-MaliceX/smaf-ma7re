// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015F5A0
// address: 0x1015f5a0
// end: 0x1015fcbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015F5A0@<eax>(__int16 a1@<dx>, int a2@<ebx>, int a3@<esi>, int a4)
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

v72 = nullptr; /*0x1015f5b2*/
v76 = (unsigned __int8)a1; /*0x1015f5ba*/
v4 = HIBYTE(a1); /*0x1015f5be*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1015f5d7*/
return -2; /*0x1015f5d7*/
v5 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1015f5dd*/
v75 = v5; /*0x1015f5ea*/
if ( v5 == 255 ) /*0x1015f5ee*/
return -2; /*0x1015fcb2*/
v79 = 140 * v5; /*0x1015f603*/
v6 = (char *)dword_109F20EC + 140 * v5; /*0x1015f607*/
v71 = a3; /*0x1015f609*/
v7 = *(_DWORD *)v6; /*0x1015f60a*/
if ( *(_DWORD *)v6 != 2 && v7 != 3 ) /*0x1015f615*/
return -1; /*0x1015f620*/
v69 = a2; /*0x1015f627*/
v9 = 552 * v5; /*0x1015f62a*/
v10 = *(int **)(552 * v5 + dword_109F20E8 + 36); /*0x1015f630*/
v74 = 552 * v5; /*0x1015f636*/
v78 = v10; /*0x1015f63a*/
if ( v10 != nullptr ) /*0x1015f63e*/
v11 = v10 + 2; /*0x1015f640*/
else
v11 = nullptr; /*0x1015f645*/
v77 = v11; /*0x1015f64a*/
switch ( v4 ) /*0x1015f654*/
{
case 0: /*0x1015f654*/
v36 = 920 * v76; /*0x1015f994*/
*(_DWORD *)(dword_109DB0C8 + 4) = 0; /*0x1015f99e*/
v37 = (char *)&unk_109DB0D0 + v36; /*0x1015f9a8*/
v80 = *((_DWORD *)v6 + 18) + a4; /*0x1015f9b1*/
v6[40] = 0; /*0x1015f9b5*/
sub_1004DE10(a1: (int)v37); /*0x1015f9b9*/
v38 = &dword_109F20F0[2 * v75]; /*0x1015f9c6*/
result = ((int (__cdecl *)(int *, unsigned int, char *, int))off_104FEC34[10 * *((_DWORD *)v6 + 1)])( /*0x1015f9d2*/
a1: v38,
a2: v80,
a3: v37,
a4: v66);
if ( result < 0 ) /*0x1015f9de*/
return result; /*0x1015f9de*/
if ( (v6[46] & 1) == 0 ) /*0x1015f9e8*/
sub_101BFFD0(); /*0x1015f9ec*/
if ( (v6[46] & 2) == 0 ) /*0x1015f9f5*/
sub_101BFFF0(); /*0x1015f9f9*/
v39 = v74; /*0x1015fa02*/
if ( v6[58] != 1 ) /*0x1015fa06*/
goto LABEL_70; /*0x1015fa06*/
v40 = v37[6]; /*0x1015fa08*/
v41 = dword_109F20E8; /*0x1015fa0d*/
*(_BYTE *)(v74 + dword_109F20E8 + 32) = v40; /*0x1015fa13*/
if ( v40 == -1 ) /*0x1015fa17*/
v72 = &unk_104FEBF8; /*0x1015fa19*/
v42 = *(_BYTE *)(v39 + v41 + 32); /*0x1015fa21*/
if ( v42 == 0xFE ) /*0x1015fa28*/
{
v43 = &unk_104FEBB8; /*0x1015fa2a*/
v72 = &unk_104FEBB8; /*0x1015fa2f*/
v44 = 3; /*0x1015fa33*/
LABEL_69:
sub_10189500(a1: 0, a2: 131358, a3: v44, a4: v43); /*0x1015fa6a*/
goto LABEL_70; /*0x1015fa73*/
}
v45 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v6 + 1)])( /*0x1015fa4f*/
a1: v38,
a2: 257,
a3: v42,
a4: &v72);
v44 = 0x7FFFFFFF; /*0x1015fa5b*/
if ( v45 >= 0 ) /*0x1015fa60*/
{
v43 = v72; /*0x1015fa62*/
if ( v72 != nullptr ) /*0x1015fa68*/
goto LABEL_69; /*0x1015fa68*/
}
LABEL_70:
if ( v6[59] != 1 ) /*0x1015fa7f*/
goto LABEL_78; /*0x1015fa7f*/
v46 = v37[7]; /*0x1015fa81*/
v47 = dword_109F20E8; /*0x1015fa86*/
*(_BYTE *)(v39 + dword_109F20E8 + 33) = v46; /*0x1015fa8c*/
if ( v46 == -1 ) /*0x1015fa90*/
v72 = &unk_104FEBF8; /*0x1015fa92*/
v48 = *(_BYTE *)(v39 + v47 + 33); /*0x1015fa9a*/
if ( v48 == 0xFE ) /*0x1015faa1*/
{
v49 = &unk_104FEBD8; /*0x1015faa3*/
v72 = &unk_104FEBD8; /*0x1015faa8*/
v50 = 3; /*0x1015faac*/
LABEL_77:
sub_10189500(a1: 0, a2: 131390, a3: v50, a4: v49); /*0x1015fae3*/
goto LABEL_78; /*0x1015faec*/
}
v51 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v6 + 1)])( /*0x1015fac8*/
a1: v38,
a2: 257,
a3: v48,
a4: &v72);
v50 = 0x7FFFFFFF; /*0x1015fad4*/
if ( v51 >= 0 ) /*0x1015fad9*/
{
v49 = v72; /*0x1015fadb*/
if ( v72 != nullptr ) /*0x1015fae1*/
goto LABEL_77; /*0x1015fae1*/
}
LABEL_78:
v52 = v76; /*0x1015faf4*/
v67 = v76; /*0x1015faf8*/
v6[39] = 0; /*0x1015fb00*/
result = sub_10158E60(a1: (int)v37, a2: (int)v6, a3: 0, a4: 0, a5: v67); /*0x1015fb04*/
if ( result >= 0 ) /*0x1015fb0e*/
{
sub_10017EB0(a1: (int)v37, a2: (int)v6); /*0x1015fb18*/
v53 = sub_10183E30(a1: v52, a2: -1, a3: v6[58] & 1, a4: v6[59] & 1, a5: v37, a6: *((_DWORD *)v6 + 24)); /*0x1015fb37*/
result = sub_10165180(a1: *((_DWORD *)v6 + 24), a2: v53); /*0x1015fb41*/
if ( result >= 0 ) /*0x1015fb4b*/
{
v54 = v78; /*0x1015fb51*/
if ( v78 != nullptr ) /*0x1015fb57*/
{
v55 = v77; /*0x1015fb59*/
v56 = 0; /*0x1015fb5f*/
*((_BYTE *)v78 + 1) = 0; /*0x1015fb61*/
*((_BYTE *)v54 + 2) = 0; /*0x1015fb65*/
*((_BYTE *)v54 + 3) = 33; /*0x1015fb69*/
*((_BYTE *)v54 + 4) = 33; /*0x1015fb6c*/
v57 = (char *)v55 + 10; /*0x1015fb6f*/
while ( 1 ) /*0x1015fb72*/
{
v58 = v57[6]; /*0x1015fb72*/
*(v57 - 1) = 0; /*0x1015fb77*/
*v57 = 33; /*0x1015fb7b*/
v57[5] = 0; /*0x1015fb7d*/
if ( (unsigned __int8)v58 < 4u ) /*0x1015fb81*/
{
v59 = sub_101F3980(a1: -1, a2: v58, a3: *((_DWORD *)v6 + 24)); /*0x1015fb8d*/
result = sub_10165180(a1: *((_DWORD *)v6 + 24), a2: v59); /*0x1015fb97*/
if ( result < 0 ) /*0x1015fba1*/
break; /*0x1015fba1*/
}
++v56; /*0x1015fba7*/
v57 += 20; /*0x1015fba8*/
if ( v56 >= 2 ) /*0x1015fbae*/
goto LABEL_85; /*0x1015fbae*/
}
}
else
{
LABEL_85:
v68 = (unsigned __int8)v6[44]; /*0x1015fbb0*/
*((_DWORD *)v6 + 25) = 0; /*0x1015fbb7*/
*((_DWORD *)v6 + 2) = 0; /*0x1015fbba*/
sub_1018FE10(a1: v68); /*0x1015fbbd*/
result = sub_10158CD0(a1: 0x400u); /*0x1015fbc7*/
if ( result >= 0 ) /*0x1015fbd1*/
{
sub_10165080(a1: 1, a2: 80); /*0x1015fbdb*/
sub_10165080(a1: 1, a2: 0); /*0x1015fbe3*/
sub_10165080(a1: 11, a2: 16); /*0x1015fbec*/
result = sub_10165260(a1: *((_DWORD *)v6 + 27), a2: *((_DWORD *)v6 + 28)); /*0x1015fbf9*/
if ( result >= 0 ) /*0x1015fc03*/
{
v16 = sub_10158CD0(a1: 0x200u); /*0x1015fc13*/
if ( v16 < 0 ) /*0x1015fc1a*/
return v16; /*0x1015fc1a*/
v60 = (v6[42] & 1) == 0; /*0x1015fc20*/
*((_DWORD *)v6 + 17) = v80; /*0x1015fc28*/
if ( !v60 ) /*0x1015fc2b*/
{
v61 = *((_DWORD *)v6 + 19); /*0x1015fc2d*/
if ( v61 <= v80 ) /*0x1015fc32*/
v62 = 1; /*0x1015fc3f*/
else
v62 = (v61 - v80) / *((_DWORD *)v6 + 15); /*0x1015fc3b*/
sub_10165080(a1: 12, a2: HIBYTE(v62)); /*0x1015fc4c*/
sub_10165080(a1: 13, a2: HIWORD(v62)); /*0x1015fc59*/
sub_10165080(a1: 14, a2: v62 >> 8); /*0x1015fc66*/
sub_10165080(a1: 15, a2: v62); /*0x1015fc6e*/
}
goto LABEL_96; /*0x1015fc76*/
}
}
}
}
}
return result; /*0x1015fba1*/
case 1: /*0x1015f654*/
v16 = -1; /*0x1015f6f0*/
if ( v6[41] < 0 ) /*0x1015f6f5*/
return -1; /*0x1015f703*/
v18 = 0; /*0x1015f704*/
v73 = 0; /*0x1015f706*/
v19 = (char *)&unk_109DB0D0; /*0x1015f70a*/
v77 = nullptr; /*0x1015f70f*/
while ( 2 ) /*0x1015f71f*/
{
if ( ((unsigned __int8)(1 << v18) & (unsigned __int8)v6[41]) == 0 ) /*0x1015f71f*/
goto LABEL_55; /*0x1015f71f*/
v20 = (unsigned __int8)byte_104FD524[v73]; /*0x1015f729*/
v21 = (char *)dword_109F20EC + 140 * v20; /*0x1015f741*/
a4 += *((_DWORD *)v21 + 18); /*0x1015f749*/
v21[40] = 0; /*0x1015f74d*/
sub_1004DE10(a1: (int)v19); /*0x1015f751*/
v22 = *((_DWORD *)v21 + 1); /*0x1015f75a*/
v78 = &dword_109F20F0[2 * v20]; /*0x1015f76a*/
result = ((int (__cdecl *)(int *, int, char *, int))off_104FEC34[10 * v22])(a1: v78, a2: a4, a3: v19, a4: v64); /*0x1015f76e*/
if ( result < 0 ) /*0x1015f77a*/
return result; /*0x1015f77a*/
if ( (v21[46] & 1) == 0 ) /*0x1015f784*/
sub_101BFFD0(); /*0x1015f788*/
if ( (v21[46] & 2) == 0 ) /*0x1015f791*/
sub_101BFFF0(); /*0x1015f795*/
v23 = v74; /*0x1015f79e*/
if ( v21[58] != 1 ) /*0x1015f7a2*/
goto LABEL_38; /*0x1015f7a2*/
v24 = dword_109F20E8; /*0x1015f7a8*/
v25 = v19[6]; /*0x1015f7ad*/
if ( *(_BYTE *)(v74 + dword_109F20E8 + 32) == v25 ) /*0x1015f7b4*/
goto LABEL_39; /*0x1015f7b4*/
*(_BYTE *)(v74 + dword_109F20E8 + 32) = v25; /*0x1015f7bd*/
if ( v25 == 0xFF ) /*0x1015f7c1*/
{
v26 = &unk_104FEBF8; /*0x1015f7c3*/
v72 = &unk_104FEBF8; /*0x1015f7c8*/
v27 = 3; /*0x1015f7cc*/
LABEL_37:
sub_10189500(a1: 0, a2: 131358, a3: v27, a4: v26); /*0x1015f823*/
goto LABEL_38; /*0x1015f82c*/
}
if ( v25 == 0xFE ) /*0x1015f7d6*/
{
v26 = &unk_104FEBB8; /*0x1015f7d8*/
v72 = &unk_104FEBB8; /*0x1015f7dd*/
v27 = 3; /*0x1015f7e1*/
goto LABEL_37; /*0x1015f7e6*/
}
v28 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v21 + 1)])( /*0x1015f808*/
a1: &dword_109F20F0[2 * v75],
a2: 257,
a3: v25,
a4: &v72);
v27 = 0x7FFFFFFF; /*0x1015f814*/
if ( v28 >= 0 ) /*0x1015f819*/
{
v26 = v72; /*0x1015f81b*/
if ( v72 != nullptr ) /*0x1015f821*/
goto LABEL_37; /*0x1015f821*/
}
LABEL_38:
v24 = dword_109F20E8; /*0x1015f834*/
LABEL_39:
if ( v21[59] != 1 ) /*0x1015f83d*/
goto LABEL_48; /*0x1015f83d*/
v29 = v19[7]; /*0x1015f843*/
if ( *(_BYTE *)(v23 + v24 + 33) == v29 ) /*0x1015f84a*/
goto LABEL_48; /*0x1015f84a*/
*(_BYTE *)(v23 + v24 + 33) = v29; /*0x1015f853*/
if ( v29 == 0xFF ) /*0x1015f857*/
{
v30 = &unk_104FEBF8; /*0x1015f859*/
v72 = &unk_104FEBF8; /*0x1015f85e*/
v31 = 3; /*0x1015f862*/
LABEL_47:
sub_10189500(a1: 0, a2: 131390, a3: v31, a4: v30); /*0x1015f8b9*/
goto LABEL_48; /*0x1015f8c2*/
}
if ( v29 == 0xFE ) /*0x1015f86c*/
{
v30 = &unk_104FEBD8; /*0x1015f86e*/
v72 = &unk_104FEBD8; /*0x1015f873*/
v31 = 3; /*0x1015f877*/
goto LABEL_47; /*0x1015f87c*/
}
v32 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v21 + 1)])( /*0x1015f89e*/
a1: &dword_109F20F0[2 * v75],
a2: 257,
a3: v29,
a4: &v72);
v31 = 0x7FFFFFFF; /*0x1015f8aa*/
if ( v32 >= 0 ) /*0x1015f8af*/
{
v30 = v72; /*0x1015f8b1*/
if ( v72 != nullptr ) /*0x1015f8b7*/
goto LABEL_47; /*0x1015f8b7*/
}
LABEL_48:
v65 = v76; /*0x1015f8ca*/
v21[39] = 0; /*0x1015f8d6*/
result = sub_10158E60(a1: (int)v19, a2: (int)v21, a3: 0, a4: 1, a5: v65); /*0x1015f8da*/
if ( result >= 0 ) /*0x1015f8e4*/
{
sub_10017EB0(a1: (int)v19, a2: (int)v21); /*0x1015f8ee*/
v33 = sub_10183E30(a1: v73, a2: -1, a3: v21[58] & 1, a4: v21[59] & 1, a5: v19, a6: *((_DWORD *)v21 + 24)); /*0x1015f911*/
v16 = sub_10165180(a1: *((_DWORD *)v21 + 24), a2: v33); /*0x1015f920*/
if ( v16 < 0 ) /*0x1015f927*/
return v16; /*0x1015f927*/
v34 = off_104FEC38[10 * *((_DWORD *)v21 + 1)]; /*0x1015f933*/
if ( v34 != nullptr ) /*0x1015f93c*/
{
v16 = ((int (__cdecl *)(int *, char *, int, int))v34)(a1: v78, a2: v21 + 120, a3: v69, a4: v71); /*0x1015f949*/
if ( v16 >= 0 ) /*0x1015f950*/
v16 = 0; /*0x1015f952*/
++*((_DWORD *)v21 + 31); /*0x1015f954*/
}
*((_DWORD *)v21 + 17) = a4; /*0x1015f95b*/
LABEL_55:
v18 = v73 + 1; /*0x1015f95e*/
v19 += 920; /*0x1015f96c*/
v35 = (unsigned int)(v77 + 230) < 0xE60; /*0x1015f972*/
++v73; /*0x1015f977*/
v77 += 230; /*0x1015f97b*/
if ( !v35 ) /*0x1015f97f*/
goto LABEL_96; /*0x1015f97f*/
continue; /*0x1015f97f*/
}
break;
}
break; /*0x1015f97f*/
case 2: /*0x1015f654*/
case 6: /*0x1015f654*/
if ( v11 != nullptr ) /*0x1015f65d*/
{
v12 = sub_1018E370(a1: *((unsigned __int8 *)v11 + 16), a2: a4); /*0x1015f670*/
goto LABEL_95; /*0x1015f678*/
}
return -1; /*0x1015f65f*/
case 3: /*0x1015f654*/
v13 = &dword_109F20F0[2 * v5]; /*0x1015f680*/
v63 = *((_DWORD *)v6 + 18) + a4; /*0x1015f68e*/
v14 = 5 * *((_DWORD *)v6 + 1); /*0x1015f68f*/
v6[40] = 0; /*0x1015f693*/
result = ((int (__cdecl *)(int *, int, _DWORD, int))off_104FEC34[2 * v14])(a1: v13, a2: v63, a3: 0, a4: v69); /*0x1015f697*/
if ( result >= 0 ) /*0x1015f6a3*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *((_DWORD *)v6 + 1)])( /*0x1015f6b0*/
a1: v13,
a2: v6 + 120,
a3: v70,
a4: v71);
if ( result >= 0 ) /*0x1015f6bc*/
{
v15 = *(unsigned __int8 *)(v9 + dword_109F20E8 + 29); /*0x1015f6c4*/
v16 = 0; /*0x1015f6c9*/
v17 = 5 * v15; /*0x1015f6cd*/
(*(&funcs_10156826 + 5 * v15))(a1: 3, a2: 0, a3: 0); /*0x1015f6d2*/
(*(&funcs_10156826 + v17))(a1: 6, a2: 0, a3: 12); /*0x1015f6de*/
goto LABEL_97; /*0x1015f6e8*/
}
}
return result; /*0x1015f6bc*/
case 8: /*0x1015f654*/
if ( v7 == 2 ) /*0x1015fc7c*/
v12 = sub_10190C40(a1: a4); /*0x1015fc7e*/
else
v12 = sub_10190CC0(a1: a4); /*0x1015fca7*/
LABEL_95:
v16 = v12; /*0x1015fc86*/
LABEL_96:
if ( v16 != 0 ) /*0x1015fc8a*/
return v16; /*0x1015fc8a*/
goto LABEL_97; /*0x1015fc8a*/
default:
v16 = 0; /*0x1015fcae*/
LABEL_97:
*(_DWORD *)((char *)dword_109F20EC + v79) = 3; /*0x1015fc8c*/
return v16; /*0x1015fca6*/
}
return result; /*0x1015f61c*/
}
