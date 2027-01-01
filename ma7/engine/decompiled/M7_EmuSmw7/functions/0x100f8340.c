// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F8340
// address: 0x100f8340
// end: 0x100f8a5c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F8340@<eax>(__int16 a1@<dx>, int a2@<ebx>, int a3@<esi>, int a4)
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

v72 = nullptr; /*0x100f8352*/
v76 = (unsigned __int8)a1; /*0x100f835a*/
v4 = HIBYTE(a1); /*0x100f835e*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100f8377*/
return -2; /*0x100f8377*/
v5 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100f837d*/
v75 = v5; /*0x100f838a*/
if ( v5 == 255 ) /*0x100f838e*/
return -2; /*0x100f8a52*/
v79 = 140 * v5; /*0x100f83a3*/
v6 = (char *)dword_109B1E84 + 140 * v5; /*0x100f83a7*/
v71 = a3; /*0x100f83a9*/
v7 = *(_DWORD *)v6; /*0x100f83aa*/
if ( *(_DWORD *)v6 != 2 && v7 != 3 ) /*0x100f83b5*/
return -1; /*0x100f83c0*/
v69 = a2; /*0x100f83c7*/
v9 = 552 * v5; /*0x100f83ca*/
v10 = *(int **)(552 * v5 + dword_109B1E80 + 36); /*0x100f83d0*/
v74 = 552 * v5; /*0x100f83d6*/
v78 = v10; /*0x100f83da*/
if ( v10 != nullptr ) /*0x100f83de*/
v11 = v10 + 2; /*0x100f83e0*/
else
v11 = nullptr; /*0x100f83e5*/
v77 = v11; /*0x100f83ea*/
switch ( v4 ) /*0x100f83f4*/
{
case 0: /*0x100f83f4*/
v36 = 920 * v76; /*0x100f8734*/
*(_DWORD *)(dword_1099AE60 + 4) = 0; /*0x100f873e*/
v37 = (char *)&unk_1099AE68 + v36; /*0x100f8748*/
v80 = *((_DWORD *)v6 + 18) + a4; /*0x100f8751*/
v6[40] = 0; /*0x100f8755*/
sub_1004DE10(a1: (int)v37); /*0x100f8759*/
v38 = &dword_109B1E88[2 * v75]; /*0x100f8766*/
result = ((int (__cdecl *)(int *, unsigned int, char *, int))off_1043206C[10 * *((_DWORD *)v6 + 1)])( /*0x100f8772*/
a1: v38,
a2: v80,
a3: v37,
a4: v66);
if ( result < 0 ) /*0x100f877e*/
return result; /*0x100f877e*/
if ( (v6[46] & 1) == 0 ) /*0x100f8788*/
sub_101BFFD0(); /*0x100f878c*/
if ( (v6[46] & 2) == 0 ) /*0x100f8795*/
sub_101BFFF0(); /*0x100f8799*/
v39 = v74; /*0x100f87a2*/
if ( v6[58] != 1 ) /*0x100f87a6*/
goto LABEL_70; /*0x100f87a6*/
v40 = v37[6]; /*0x100f87a8*/
v41 = dword_109B1E80; /*0x100f87ad*/
*(_BYTE *)(v74 + dword_109B1E80 + 32) = v40; /*0x100f87b3*/
if ( v40 == -1 ) /*0x100f87b7*/
v72 = &unk_10432030; /*0x100f87b9*/
v42 = *(_BYTE *)(v39 + v41 + 32); /*0x100f87c1*/
if ( v42 == 0xFE ) /*0x100f87c8*/
{
v43 = &unk_10431FF0; /*0x100f87ca*/
v72 = &unk_10431FF0; /*0x100f87cf*/
v44 = 3; /*0x100f87d3*/
LABEL_69:
sub_10122050(a1: 0, a2: 131358, a3: v44, a4: v43); /*0x100f880a*/
goto LABEL_70; /*0x100f8813*/
}
v45 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v6 + 1)])( /*0x100f87ef*/
a1: v38,
a2: 257,
a3: v42,
a4: &v72);
v44 = 0x7FFFFFFF; /*0x100f87fb*/
if ( v45 >= 0 ) /*0x100f8800*/
{
v43 = v72; /*0x100f8802*/
if ( v72 != nullptr ) /*0x100f8808*/
goto LABEL_69; /*0x100f8808*/
}
LABEL_70:
if ( v6[59] != 1 ) /*0x100f881f*/
goto LABEL_78; /*0x100f881f*/
v46 = v37[7]; /*0x100f8821*/
v47 = dword_109B1E80; /*0x100f8826*/
*(_BYTE *)(v39 + dword_109B1E80 + 33) = v46; /*0x100f882c*/
if ( v46 == -1 ) /*0x100f8830*/
v72 = &unk_10432030; /*0x100f8832*/
v48 = *(_BYTE *)(v39 + v47 + 33); /*0x100f883a*/
if ( v48 == 0xFE ) /*0x100f8841*/
{
v49 = &unk_10432010; /*0x100f8843*/
v72 = &unk_10432010; /*0x100f8848*/
v50 = 3; /*0x100f884c*/
LABEL_77:
sub_10122050(a1: 0, a2: 131390, a3: v50, a4: v49); /*0x100f8883*/
goto LABEL_78; /*0x100f888c*/
}
v51 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v6 + 1)])( /*0x100f8868*/
a1: v38,
a2: 257,
a3: v48,
a4: &v72);
v50 = 0x7FFFFFFF; /*0x100f8874*/
if ( v51 >= 0 ) /*0x100f8879*/
{
v49 = v72; /*0x100f887b*/
if ( v72 != nullptr ) /*0x100f8881*/
goto LABEL_77; /*0x100f8881*/
}
LABEL_78:
v52 = v76; /*0x100f8894*/
v67 = v76; /*0x100f8898*/
v6[39] = 0; /*0x100f88a0*/
result = sub_100F1800(a1: (int)v37, a2: (int)v6, a3: 0, a4: 0, a5: v67); /*0x100f88a4*/
if ( result >= 0 ) /*0x100f88ae*/
{
sub_10017EB0(a1: (int)v37, a2: (int)v6); /*0x100f88b8*/
v53 = sub_1011C900(a1: v52, a2: -1, a3: v6[58] & 1, a4: v6[59] & 1, a5: v37, a6: *((_DWORD *)v6 + 24)); /*0x100f88d7*/
result = sub_100FDFA0(a1: *((_DWORD *)v6 + 24), a2: v53); /*0x100f88e1*/
if ( result >= 0 ) /*0x100f88eb*/
{
v54 = v78; /*0x100f88f1*/
if ( v78 != nullptr ) /*0x100f88f7*/
{
v55 = v77; /*0x100f88f9*/
v56 = 0; /*0x100f88ff*/
*((_BYTE *)v78 + 1) = 0; /*0x100f8901*/
*((_BYTE *)v54 + 2) = 0; /*0x100f8905*/
*((_BYTE *)v54 + 3) = 33; /*0x100f8909*/
*((_BYTE *)v54 + 4) = 33; /*0x100f890c*/
v57 = (char *)v55 + 10; /*0x100f890f*/
while ( 1 ) /*0x100f8912*/
{
v58 = v57[6]; /*0x100f8912*/
*(v57 - 1) = 0; /*0x100f8917*/
*v57 = 33; /*0x100f891b*/
v57[5] = 0; /*0x100f891d*/
if ( (unsigned __int8)v58 < 4u ) /*0x100f8921*/
{
v59 = sub_101F3980(a1: -1, a2: v58, a3: *((_DWORD *)v6 + 24)); /*0x100f892d*/
result = sub_100FDFA0(a1: *((_DWORD *)v6 + 24), a2: v59); /*0x100f8937*/
if ( result < 0 ) /*0x100f8941*/
break; /*0x100f8941*/
}
++v56; /*0x100f8947*/
v57 += 20; /*0x100f8948*/
if ( v56 >= 2 ) /*0x100f894e*/
goto LABEL_85; /*0x100f894e*/
}
}
else
{
LABEL_85:
v68 = (unsigned __int8)v6[44]; /*0x100f8950*/
*((_DWORD *)v6 + 25) = 0; /*0x100f8957*/
*((_DWORD *)v6 + 2) = 0; /*0x100f895a*/
sub_10128C70(a1: v68); /*0x100f895d*/
result = sub_100F1670(a1: 0x400u); /*0x100f8967*/
if ( result >= 0 ) /*0x100f8971*/
{
sub_100FDEA0(a1: 1, a2: 80); /*0x100f897b*/
sub_100FDEA0(a1: 1, a2: 0); /*0x100f8983*/
sub_100FDEA0(a1: 11, a2: 16); /*0x100f898c*/
result = sub_100FE080(a1: *((_DWORD *)v6 + 27), a2: *((_DWORD *)v6 + 28)); /*0x100f8999*/
if ( result >= 0 ) /*0x100f89a3*/
{
v16 = sub_100F1670(a1: 0x200u); /*0x100f89b3*/
if ( v16 < 0 ) /*0x100f89ba*/
return v16; /*0x100f89ba*/
v60 = (v6[42] & 1) == 0; /*0x100f89c0*/
*((_DWORD *)v6 + 17) = v80; /*0x100f89c8*/
if ( !v60 ) /*0x100f89cb*/
{
v61 = *((_DWORD *)v6 + 19); /*0x100f89cd*/
if ( v61 <= v80 ) /*0x100f89d2*/
v62 = 1; /*0x100f89df*/
else
v62 = (v61 - v80) / *((_DWORD *)v6 + 15); /*0x100f89db*/
sub_100FDEA0(a1: 12, a2: HIBYTE(v62)); /*0x100f89ec*/
sub_100FDEA0(a1: 13, a2: HIWORD(v62)); /*0x100f89f9*/
sub_100FDEA0(a1: 14, a2: v62 >> 8); /*0x100f8a06*/
sub_100FDEA0(a1: 15, a2: v62); /*0x100f8a0e*/
}
goto LABEL_96; /*0x100f8a16*/
}
}
}
}
}
return result; /*0x100f8941*/
case 1: /*0x100f83f4*/
v16 = -1; /*0x100f8490*/
if ( v6[41] < 0 ) /*0x100f8495*/
return -1; /*0x100f84a3*/
v18 = 0; /*0x100f84a4*/
v73 = 0; /*0x100f84a6*/
v19 = (char *)&unk_1099AE68; /*0x100f84aa*/
v77 = nullptr; /*0x100f84af*/
while ( 2 ) /*0x100f84bf*/
{
if ( ((unsigned __int8)(1 << v18) & (unsigned __int8)v6[41]) == 0 ) /*0x100f84bf*/
goto LABEL_55; /*0x100f84bf*/
v20 = (unsigned __int8)byte_1043095C[v73]; /*0x100f84c9*/
v21 = (char *)dword_109B1E84 + 140 * v20; /*0x100f84e1*/
a4 += *((_DWORD *)v21 + 18); /*0x100f84e9*/
v21[40] = 0; /*0x100f84ed*/
sub_1004DE10(a1: (int)v19); /*0x100f84f1*/
v22 = *((_DWORD *)v21 + 1); /*0x100f84fa*/
v78 = &dword_109B1E88[2 * v20]; /*0x100f850a*/
result = ((int (__cdecl *)(int *, int, char *, int))off_1043206C[10 * v22])(a1: v78, a2: a4, a3: v19, a4: v64); /*0x100f850e*/
if ( result < 0 ) /*0x100f851a*/
return result; /*0x100f851a*/
if ( (v21[46] & 1) == 0 ) /*0x100f8524*/
sub_101BFFD0(); /*0x100f8528*/
if ( (v21[46] & 2) == 0 ) /*0x100f8531*/
sub_101BFFF0(); /*0x100f8535*/
v23 = v74; /*0x100f853e*/
if ( v21[58] != 1 ) /*0x100f8542*/
goto LABEL_38; /*0x100f8542*/
v24 = dword_109B1E80; /*0x100f8548*/
v25 = v19[6]; /*0x100f854d*/
if ( *(_BYTE *)(v74 + dword_109B1E80 + 32) == v25 ) /*0x100f8554*/
goto LABEL_39; /*0x100f8554*/
*(_BYTE *)(v74 + dword_109B1E80 + 32) = v25; /*0x100f855d*/
if ( v25 == 0xFF ) /*0x100f8561*/
{
v26 = &unk_10432030; /*0x100f8563*/
v72 = &unk_10432030; /*0x100f8568*/
v27 = 3; /*0x100f856c*/
LABEL_37:
sub_10122050(a1: 0, a2: 131358, a3: v27, a4: v26); /*0x100f85c3*/
goto LABEL_38; /*0x100f85cc*/
}
if ( v25 == 0xFE ) /*0x100f8576*/
{
v26 = &unk_10431FF0; /*0x100f8578*/
v72 = &unk_10431FF0; /*0x100f857d*/
v27 = 3; /*0x100f8581*/
goto LABEL_37; /*0x100f8586*/
}
v28 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v21 + 1)])( /*0x100f85a8*/
a1: &dword_109B1E88[2 * v75],
a2: 257,
a3: v25,
a4: &v72);
v27 = 0x7FFFFFFF; /*0x100f85b4*/
if ( v28 >= 0 ) /*0x100f85b9*/
{
v26 = v72; /*0x100f85bb*/
if ( v72 != nullptr ) /*0x100f85c1*/
goto LABEL_37; /*0x100f85c1*/
}
LABEL_38:
v24 = dword_109B1E80; /*0x100f85d4*/
LABEL_39:
if ( v21[59] != 1 ) /*0x100f85dd*/
goto LABEL_48; /*0x100f85dd*/
v29 = v19[7]; /*0x100f85e3*/
if ( *(_BYTE *)(v23 + v24 + 33) == v29 ) /*0x100f85ea*/
goto LABEL_48; /*0x100f85ea*/
*(_BYTE *)(v23 + v24 + 33) = v29; /*0x100f85f3*/
if ( v29 == 0xFF ) /*0x100f85f7*/
{
v30 = &unk_10432030; /*0x100f85f9*/
v72 = &unk_10432030; /*0x100f85fe*/
v31 = 3; /*0x100f8602*/
LABEL_47:
sub_10122050(a1: 0, a2: 131390, a3: v31, a4: v30); /*0x100f8659*/
goto LABEL_48; /*0x100f8662*/
}
if ( v29 == 0xFE ) /*0x100f860c*/
{
v30 = &unk_10432010; /*0x100f860e*/
v72 = &unk_10432010; /*0x100f8613*/
v31 = 3; /*0x100f8617*/
goto LABEL_47; /*0x100f861c*/
}
v32 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v21 + 1)])( /*0x100f863e*/
a1: &dword_109B1E88[2 * v75],
a2: 257,
a3: v29,
a4: &v72);
v31 = 0x7FFFFFFF; /*0x100f864a*/
if ( v32 >= 0 ) /*0x100f864f*/
{
v30 = v72; /*0x100f8651*/
if ( v72 != nullptr ) /*0x100f8657*/
goto LABEL_47; /*0x100f8657*/
}
LABEL_48:
v65 = v76; /*0x100f866a*/
v21[39] = 0; /*0x100f8676*/
result = sub_100F1800(a1: (int)v19, a2: (int)v21, a3: 0, a4: 1, a5: v65); /*0x100f867a*/
if ( result >= 0 ) /*0x100f8684*/
{
sub_10017EB0(a1: (int)v19, a2: (int)v21); /*0x100f868e*/
v33 = sub_1011C900(a1: v73, a2: -1, a3: v21[58] & 1, a4: v21[59] & 1, a5: v19, a6: *((_DWORD *)v21 + 24)); /*0x100f86b1*/
v16 = sub_100FDFA0(a1: *((_DWORD *)v21 + 24), a2: v33); /*0x100f86c0*/
if ( v16 < 0 ) /*0x100f86c7*/
return v16; /*0x100f86c7*/
v34 = off_10432070[10 * *((_DWORD *)v21 + 1)]; /*0x100f86d3*/
if ( v34 != nullptr ) /*0x100f86dc*/
{
v16 = ((int (__cdecl *)(int *, char *, int, int))v34)(a1: v78, a2: v21 + 120, a3: v69, a4: v71); /*0x100f86e9*/
if ( v16 >= 0 ) /*0x100f86f0*/
v16 = 0; /*0x100f86f2*/
++*((_DWORD *)v21 + 31); /*0x100f86f4*/
}
*((_DWORD *)v21 + 17) = a4; /*0x100f86fb*/
LABEL_55:
v18 = v73 + 1; /*0x100f86fe*/
v19 += 920; /*0x100f870c*/
v35 = (unsigned int)(v77 + 230) < 0xE60; /*0x100f8712*/
++v73; /*0x100f8717*/
v77 += 230; /*0x100f871b*/
if ( !v35 ) /*0x100f871f*/
goto LABEL_96; /*0x100f871f*/
continue; /*0x100f871f*/
}
break;
}
break; /*0x100f871f*/
case 2: /*0x100f83f4*/
case 6: /*0x100f83f4*/
if ( v11 != nullptr ) /*0x100f83fd*/
{
v12 = sub_10127150(a1: *((unsigned __int8 *)v11 + 16), a2: a4); /*0x100f8410*/
goto LABEL_95; /*0x100f8418*/
}
return -1; /*0x100f83ff*/
case 3: /*0x100f83f4*/
v13 = &dword_109B1E88[2 * v5]; /*0x100f8420*/
v63 = *((_DWORD *)v6 + 18) + a4; /*0x100f842e*/
v14 = 5 * *((_DWORD *)v6 + 1); /*0x100f842f*/
v6[40] = 0; /*0x100f8433*/
result = ((int (__cdecl *)(int *, int, _DWORD, int))off_1043206C[2 * v14])(a1: v13, a2: v63, a3: 0, a4: v69); /*0x100f8437*/
if ( result >= 0 ) /*0x100f8443*/
{
result = ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v6 + 1)])( /*0x100f8450*/
a1: v13,
a2: v6 + 120,
a3: v70,
a4: v71);
if ( result >= 0 ) /*0x100f845c*/
{
v15 = *(unsigned __int8 *)(v9 + dword_109B1E80 + 29); /*0x100f8464*/
v16 = 0; /*0x100f8469*/
v17 = 5 * v15; /*0x100f846d*/
(*(&funcs_100EF1C6 + 5 * v15))(a1: 3, a2: 0, a3: 0); /*0x100f8472*/
(*(&funcs_100EF1C6 + v17))(a1: 6, a2: 0, a3: 12); /*0x100f847e*/
goto LABEL_97; /*0x100f8488*/
}
}
return result; /*0x100f845c*/
case 8: /*0x100f83f4*/
if ( v7 == 2 ) /*0x100f8a1c*/
v12 = sub_10129AA0(a1: a4); /*0x100f8a1e*/
else
v12 = sub_10129B20(a1: a4); /*0x100f8a47*/
LABEL_95:
v16 = v12; /*0x100f8a26*/
LABEL_96:
if ( v16 != 0 ) /*0x100f8a2a*/
return v16; /*0x100f8a2a*/
goto LABEL_97; /*0x100f8a2a*/
default:
v16 = 0; /*0x100f8a4e*/
LABEL_97:
*(_DWORD *)((char *)dword_109B1E84 + v79) = 3; /*0x100f8a2c*/
return v16; /*0x100f8a46*/
}
return result; /*0x100f83bc*/
}
