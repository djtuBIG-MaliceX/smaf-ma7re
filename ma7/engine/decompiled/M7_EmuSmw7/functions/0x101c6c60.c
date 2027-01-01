// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C6C60
// address: 0x101c6c60
// end: 0x101c737c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C6C60@<eax>(__int16 a1@<dx>, int a2@<ebx>, int a3@<esi>, int a4)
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

v72 = nullptr; /*0x101c6c72*/
v76 = (unsigned __int8)a1; /*0x101c6c7a*/
v4 = HIBYTE(a1); /*0x101c6c7e*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x101c6c97*/
return -2; /*0x101c6c97*/
v5 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x101c6c9d*/
v75 = v5; /*0x101c6caa*/
if ( v5 == 255 ) /*0x101c6cae*/
return -2; /*0x101c7372*/
v79 = 140 * v5; /*0x101c6cc3*/
v6 = (char *)dword_10A4C4E4 + 140 * v5; /*0x101c6cc7*/
v71 = a3; /*0x101c6cc9*/
v7 = *(_DWORD *)v6; /*0x101c6cca*/
if ( *(_DWORD *)v6 != 2 && v7 != 3 ) /*0x101c6cd5*/
return -1; /*0x101c6ce0*/
v69 = a2; /*0x101c6ce7*/
v9 = 552 * v5; /*0x101c6cea*/
v10 = *(int **)(552 * v5 + dword_10A4C4E0 + 36); /*0x101c6cf0*/
v74 = 552 * v5; /*0x101c6cf6*/
v78 = v10; /*0x101c6cfa*/
if ( v10 != nullptr ) /*0x101c6cfe*/
v11 = v10 + 2; /*0x101c6d00*/
else
v11 = nullptr; /*0x101c6d05*/
v77 = v11; /*0x101c6d0a*/
switch ( v4 ) /*0x101c6d14*/
{
case 0: /*0x101c6d14*/
v36 = 920 * v76; /*0x101c7054*/
*(_DWORD *)(dword_10A1B330 + 4) = 0; /*0x101c705e*/
v37 = (char *)&unk_10A1B338 + v36; /*0x101c7068*/
v80 = *((_DWORD *)v6 + 18) + a4; /*0x101c7071*/
v6[40] = 0; /*0x101c7075*/
sub_1004DE10(a1: (int)v37); /*0x101c7079*/
v38 = &dword_10A4C4E8[2 * v75]; /*0x101c7086*/
result = ((int (__cdecl *)(int *, unsigned int, char *, int))off_105CB87C[10 * *((_DWORD *)v6 + 1)])( /*0x101c7092*/
a1: v38,
a2: v80,
a3: v37,
a4: v66);
if ( result < 0 ) /*0x101c709e*/
return result; /*0x101c709e*/
if ( (v6[46] & 1) == 0 ) /*0x101c70a8*/
sub_101BFFD0(a1: (int)v37); /*0x101c70ac*/
if ( (v6[46] & 2) == 0 ) /*0x101c70b5*/
sub_101BFFF0(a1: (int)v37); /*0x101c70b9*/
v39 = v74; /*0x101c70c2*/
if ( v6[58] != 1 ) /*0x101c70c6*/
goto LABEL_70; /*0x101c70c6*/
v40 = v37[6]; /*0x101c70c8*/
v41 = dword_10A4C4E0; /*0x101c70cd*/
*(_BYTE *)(v74 + dword_10A4C4E0 + 32) = v40; /*0x101c70d3*/
if ( v40 == -1 ) /*0x101c70d7*/
v72 = &unk_105CB7C0; /*0x101c70d9*/
v42 = *(_BYTE *)(v39 + v41 + 32); /*0x101c70e1*/
if ( v42 == 0xFE ) /*0x101c70e8*/
{
v43 = &unk_105CB780; /*0x101c70ea*/
v72 = &unk_105CB780; /*0x101c70ef*/
v44 = 3; /*0x101c70f3*/
LABEL_69:
sub_101F99A0(a1: 0, a2: 131358, a3: v44, a4: v43); /*0x101c712a*/
goto LABEL_70; /*0x101c7133*/
}
v45 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v6 + 1)])( /*0x101c710f*/
a1: v38,
a2: 257,
a3: v42,
a4: &v72);
v44 = 0x7FFFFFFF; /*0x101c711b*/
if ( v45 >= 0 ) /*0x101c7120*/
{
v43 = v72; /*0x101c7122*/
if ( v72 != nullptr ) /*0x101c7128*/
goto LABEL_69; /*0x101c7128*/
}
LABEL_70:
if ( v6[59] != 1 ) /*0x101c713f*/
goto LABEL_78; /*0x101c713f*/
v46 = v37[7]; /*0x101c7141*/
v47 = dword_10A4C4E0; /*0x101c7146*/
*(_BYTE *)(v39 + dword_10A4C4E0 + 33) = v46; /*0x101c714c*/
if ( v46 == -1 ) /*0x101c7150*/
v72 = &unk_105CB7C0; /*0x101c7152*/
v48 = *(_BYTE *)(v39 + v47 + 33); /*0x101c715a*/
if ( v48 == 0xFE ) /*0x101c7161*/
{
v49 = &unk_105CB7A0; /*0x101c7163*/
v72 = &unk_105CB7A0; /*0x101c7168*/
v50 = 3; /*0x101c716c*/
LABEL_77:
sub_101F99A0(a1: 0, a2: 131390, a3: v50, a4: v49); /*0x101c71a3*/
goto LABEL_78; /*0x101c71ac*/
}
v51 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v6 + 1)])( /*0x101c7188*/
a1: v38,
a2: 257,
a3: v48,
a4: &v72);
v50 = 0x7FFFFFFF; /*0x101c7194*/
if ( v51 >= 0 ) /*0x101c7199*/
{
v49 = v72; /*0x101c719b*/
if ( v72 != nullptr ) /*0x101c71a1*/
goto LABEL_77; /*0x101c71a1*/
}
LABEL_78:
v52 = v76; /*0x101c71b4*/
v67 = v76; /*0x101c71b8*/
v6[39] = 0; /*0x101c71c0*/
result = sub_101BFEC0(a1: (int)v37, a2: (int)v6, a3: 0, a4: 0, a5: v67); /*0x101c71c4*/
if ( result >= 0 ) /*0x101c71ce*/
{
sub_10017EB0(a1: (int)v37, a2: (int)v6); /*0x101c71d8*/
v53 = sub_101F41D0(a1: v52, a2: -1, a3: v6[58] & 1, a4: v6[59] & 1, a5: v37, a6: *((_DWORD *)v6 + 24)); /*0x101c71f7*/
result = sub_101CC8D0(a1: *((_DWORD *)v6 + 24), a2: v53); /*0x101c7201*/
if ( result >= 0 ) /*0x101c720b*/
{
v54 = v78; /*0x101c7211*/
if ( v78 != nullptr ) /*0x101c7217*/
{
v55 = v77; /*0x101c7219*/
v56 = 0; /*0x101c721f*/
*((_BYTE *)v78 + 1) = 0; /*0x101c7221*/
*((_BYTE *)v54 + 2) = 0; /*0x101c7225*/
*((_BYTE *)v54 + 3) = 33; /*0x101c7229*/
*((_BYTE *)v54 + 4) = 33; /*0x101c722c*/
v57 = (char *)v55 + 10; /*0x101c722f*/
while ( 1 ) /*0x101c7232*/
{
v58 = v57[6]; /*0x101c7232*/
*(v57 - 1) = 0; /*0x101c7237*/
*v57 = 33; /*0x101c723b*/
v57[5] = 0; /*0x101c723d*/
if ( (unsigned __int8)v58 < 4u ) /*0x101c7241*/
{
v59 = sub_101F3980(a1: -1, a2: v58, a3: *((_DWORD *)v6 + 24)); /*0x101c724d*/
result = sub_101CC8D0(a1: *((_DWORD *)v6 + 24), a2: v59); /*0x101c7257*/
if ( result < 0 ) /*0x101c7261*/
break; /*0x101c7261*/
}
++v56; /*0x101c7267*/
v57 += 20; /*0x101c7268*/
if ( v56 >= 2 ) /*0x101c726e*/
goto LABEL_85; /*0x101c726e*/
}
}
else
{
LABEL_85:
v68 = (unsigned __int8)v6[44]; /*0x101c7270*/
*((_DWORD *)v6 + 25) = 0; /*0x101c7277*/
*((_DWORD *)v6 + 2) = 0; /*0x101c727a*/
sub_102006A0(a1: v68); /*0x101c727d*/
result = sub_101BFD30(a1: 0x400u); /*0x101c7287*/
if ( result >= 0 ) /*0x101c7291*/
{
sub_101CC7D0(a1: 1, a2: 80); /*0x101c729b*/
sub_101CC7D0(a1: 1, a2: 0); /*0x101c72a3*/
sub_101CC7D0(a1: 11, a2: 16); /*0x101c72ac*/
result = sub_101CC9B0(a1: *((_DWORD *)v6 + 27), a2: *((_DWORD *)v6 + 28)); /*0x101c72b9*/
if ( result >= 0 ) /*0x101c72c3*/
{
v16 = sub_101BFD30(a1: 0x200u); /*0x101c72d3*/
if ( v16 < 0 ) /*0x101c72da*/
return v16; /*0x101c72da*/
v60 = (v6[42] & 1) == 0; /*0x101c72e0*/
*((_DWORD *)v6 + 17) = v80; /*0x101c72e8*/
if ( !v60 ) /*0x101c72eb*/
{
v61 = *((_DWORD *)v6 + 19); /*0x101c72ed*/
if ( v61 <= v80 ) /*0x101c72f2*/
v62 = 1; /*0x101c72ff*/
else
v62 = (v61 - v80) / *((_DWORD *)v6 + 15); /*0x101c72fb*/
sub_101CC7D0(a1: 12, a2: HIBYTE(v62)); /*0x101c730c*/
sub_101CC7D0(a1: 13, a2: HIWORD(v62)); /*0x101c7319*/
sub_101CC7D0(a1: 14, a2: v62 >> 8); /*0x101c7326*/
sub_101CC7D0(a1: 15, a2: v62); /*0x101c732e*/
}
goto LABEL_96; /*0x101c7336*/
}
}
}
}
}
return result; /*0x101c7261*/
case 1: /*0x101c6d14*/
v16 = -1; /*0x101c6db0*/
if ( v6[41] < 0 ) /*0x101c6db5*/
return -1; /*0x101c6dc3*/
v18 = 0; /*0x101c6dc4*/
v73 = 0; /*0x101c6dc6*/
v19 = (char *)&unk_10A1B338; /*0x101c6dca*/
v77 = nullptr; /*0x101c6dcf*/
while ( 2 ) /*0x101c6ddf*/
{
if ( ((unsigned __int8)(1 << v18) & (unsigned __int8)v6[41]) == 0 ) /*0x101c6ddf*/
goto LABEL_55; /*0x101c6ddf*/
v20 = (unsigned __int8)byte_105CA0EC[v73]; /*0x101c6de9*/
v21 = (char *)dword_10A4C4E4 + 140 * v20; /*0x101c6e01*/
a4 += *((_DWORD *)v21 + 18); /*0x101c6e09*/
v21[40] = 0; /*0x101c6e0d*/
sub_1004DE10(a1: (int)v19); /*0x101c6e11*/
v22 = *((_DWORD *)v21 + 1); /*0x101c6e1a*/
v78 = &dword_10A4C4E8[2 * v20]; /*0x101c6e2a*/
result = ((int (__cdecl *)(int *, int, char *, int))off_105CB87C[10 * v22])(a1: v78, a2: a4, a3: v19, a4: v64); /*0x101c6e2e*/
if ( result < 0 ) /*0x101c6e3a*/
return result; /*0x101c6e3a*/
if ( (v21[46] & 1) == 0 ) /*0x101c6e44*/
sub_101BFFD0(a1: (int)v19); /*0x101c6e48*/
if ( (v21[46] & 2) == 0 ) /*0x101c6e51*/
sub_101BFFF0(a1: (int)v19); /*0x101c6e55*/
v23 = v74; /*0x101c6e5e*/
if ( v21[58] != 1 ) /*0x101c6e62*/
goto LABEL_38; /*0x101c6e62*/
v24 = dword_10A4C4E0; /*0x101c6e68*/
v25 = v19[6]; /*0x101c6e6d*/
if ( *(_BYTE *)(v74 + dword_10A4C4E0 + 32) == v25 ) /*0x101c6e74*/
goto LABEL_39; /*0x101c6e74*/
*(_BYTE *)(v74 + dword_10A4C4E0 + 32) = v25; /*0x101c6e7d*/
if ( v25 == 0xFF ) /*0x101c6e81*/
{
v26 = &unk_105CB7C0; /*0x101c6e83*/
v72 = &unk_105CB7C0; /*0x101c6e88*/
v27 = 3; /*0x101c6e8c*/
LABEL_37:
sub_101F99A0(a1: 0, a2: 131358, a3: v27, a4: v26); /*0x101c6ee3*/
goto LABEL_38; /*0x101c6eec*/
}
if ( v25 == 0xFE ) /*0x101c6e96*/
{
v26 = &unk_105CB780; /*0x101c6e98*/
v72 = &unk_105CB780; /*0x101c6e9d*/
v27 = 3; /*0x101c6ea1*/
goto LABEL_37; /*0x101c6ea6*/
}
v28 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v21 + 1)])( /*0x101c6ec8*/
a1: &dword_10A4C4E8[2 * v75],
a2: 257,
a3: v25,
a4: &v72);
v27 = 0x7FFFFFFF; /*0x101c6ed4*/
if ( v28 >= 0 ) /*0x101c6ed9*/
{
v26 = v72; /*0x101c6edb*/
if ( v72 != nullptr ) /*0x101c6ee1*/
goto LABEL_37; /*0x101c6ee1*/
}
LABEL_38:
v24 = dword_10A4C4E0; /*0x101c6ef4*/
LABEL_39:
if ( v21[59] != 1 ) /*0x101c6efd*/
goto LABEL_48; /*0x101c6efd*/
v29 = v19[7]; /*0x101c6f03*/
if ( *(_BYTE *)(v23 + v24 + 33) == v29 ) /*0x101c6f0a*/
goto LABEL_48; /*0x101c6f0a*/
*(_BYTE *)(v23 + v24 + 33) = v29; /*0x101c6f13*/
if ( v29 == 0xFF ) /*0x101c6f17*/
{
v30 = &unk_105CB7C0; /*0x101c6f19*/
v72 = &unk_105CB7C0; /*0x101c6f1e*/
v31 = 3; /*0x101c6f22*/
LABEL_47:
sub_101F99A0(a1: 0, a2: 131390, a3: v31, a4: v30); /*0x101c6f79*/
goto LABEL_48; /*0x101c6f82*/
}
if ( v29 == 0xFE ) /*0x101c6f2c*/
{
v30 = &unk_105CB7A0; /*0x101c6f2e*/
v72 = &unk_105CB7A0; /*0x101c6f33*/
v31 = 3; /*0x101c6f37*/
goto LABEL_47; /*0x101c6f3c*/
}
v32 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v21 + 1)])( /*0x101c6f5e*/
a1: &dword_10A4C4E8[2 * v75],
a2: 257,
a3: v29,
a4: &v72);
v31 = 0x7FFFFFFF; /*0x101c6f6a*/
if ( v32 >= 0 ) /*0x101c6f6f*/
{
v30 = v72; /*0x101c6f71*/
if ( v72 != nullptr ) /*0x101c6f77*/
goto LABEL_47; /*0x101c6f77*/
}
LABEL_48:
v65 = v76; /*0x101c6f8a*/
v21[39] = 0; /*0x101c6f96*/
result = sub_101BFEC0(a1: (int)v19, a2: (int)v21, a3: 0, a4: 1, a5: v65); /*0x101c6f9a*/
if ( result >= 0 ) /*0x101c6fa4*/
{
sub_10017EB0(a1: (int)v19, a2: (int)v21); /*0x101c6fae*/
v33 = sub_101F41D0(a1: v73, a2: -1, a3: v21[58] & 1, a4: v21[59] & 1, a5: v19, a6: *((_DWORD *)v21 + 24)); /*0x101c6fd1*/
v16 = sub_101CC8D0(a1: *((_DWORD *)v21 + 24), a2: v33); /*0x101c6fe0*/
if ( v16 < 0 ) /*0x101c6fe7*/
return v16; /*0x101c6fe7*/
v34 = off_105CB880[10 * *((_DWORD *)v21 + 1)]; /*0x101c6ff3*/
if ( v34 != nullptr ) /*0x101c6ffc*/
{
v16 = ((int (__cdecl *)(int *, char *, int, int))v34)(a1: v78, a2: v21 + 120, a3: v69, a4: v71); /*0x101c7009*/
if ( v16 >= 0 ) /*0x101c7010*/
v16 = 0; /*0x101c7012*/
++*((_DWORD *)v21 + 31); /*0x101c7014*/
}
*((_DWORD *)v21 + 17) = a4; /*0x101c701b*/
LABEL_55:
v18 = v73 + 1; /*0x101c701e*/
v19 += 920; /*0x101c702c*/
v35 = (unsigned int)(v77 + 230) < 0xE60; /*0x101c7032*/
++v73; /*0x101c7037*/
v77 += 230; /*0x101c703b*/
if ( !v35 ) /*0x101c703f*/
goto LABEL_96; /*0x101c703f*/
continue; /*0x101c703f*/
}
break;
}
break; /*0x101c703f*/
case 2: /*0x101c6d14*/
case 6: /*0x101c6d14*/
if ( v11 != nullptr ) /*0x101c6d1d*/
{
v12 = sub_101FEB80(a1: *((unsigned __int8 *)v11 + 16), a2: a4); /*0x101c6d30*/
goto LABEL_95; /*0x101c6d38*/
}
return -1; /*0x101c6d1f*/
case 3: /*0x101c6d14*/
v13 = &dword_10A4C4E8[2 * v5]; /*0x101c6d40*/
v63 = *((_DWORD *)v6 + 18) + a4; /*0x101c6d4e*/
v14 = 5 * *((_DWORD *)v6 + 1); /*0x101c6d4f*/
v6[40] = 0; /*0x101c6d53*/
result = ((int (__cdecl *)(int *, int, _DWORD, int))off_105CB87C[2 * v14])(a1: v13, a2: v63, a3: 0, a4: v69); /*0x101c6d57*/
if ( result >= 0 ) /*0x101c6d63*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v6 + 1)])( /*0x101c6d70*/
a1: v13,
a2: v6 + 120,
a3: v70,
a4: v71);
if ( result >= 0 ) /*0x101c6d7c*/
{
v15 = *(unsigned __int8 *)(v9 + dword_10A4C4E0 + 29); /*0x101c6d84*/
v16 = 0; /*0x101c6d89*/
v17 = 5 * v15; /*0x101c6d8d*/
(*(&funcs_101BD886 + 5 * v15))(a1: 3, a2: 0, a3: 0); /*0x101c6d92*/
(*(&funcs_101BD886 + v17))(a1: 6, a2: 0, a3: 12); /*0x101c6d9e*/
goto LABEL_97; /*0x101c6da8*/
}
}
return result; /*0x101c6d7c*/
case 8: /*0x101c6d14*/
if ( v7 == 2 ) /*0x101c733c*/
v12 = sub_102014D0(a1: a4); /*0x101c733e*/
else
v12 = sub_10201550(a1: a4); /*0x101c7367*/
LABEL_95:
v16 = v12; /*0x101c7346*/
LABEL_96:
if ( v16 != 0 ) /*0x101c734a*/
return v16; /*0x101c734a*/
goto LABEL_97; /*0x101c734a*/
default:
v16 = 0; /*0x101c736e*/
LABEL_97:
*(_DWORD *)((char *)dword_10A4C4E4 + v79) = 3; /*0x101c734c*/
return v16; /*0x101c7366*/
}
return result; /*0x101c6cdc*/
}
