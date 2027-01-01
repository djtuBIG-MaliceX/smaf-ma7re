// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022D2A0
// address: 0x1022d2a0
// end: 0x1022ebb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022D2A0@<eax>(__int16 a1@<ax>, int a2@<edx>, int a3, int a4, unsigned int a5, int a6)
{
int v6; // ebx
int v7; // eax
int v8; // ebp
int v9; // esi
unsigned int v10; // eax
char *v11; // esi
int v12; // edi
CWnd *v13; // ecx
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
unsigned int v62; // edi
CWnd *v63; // ecx
int v64; // esi
char v65; // al
_BYTE *v66; // eax
_BYTE *v67; // eax
void *v68; // eax
int v69; // ecx
int v70; // eax
_BYTE *v71; // eax
_BYTE *v72; // ecx
int v73; // [esp-4h] [ebp-58h]
int v74; // [esp+10h] [ebp-44h]
int v75; // [esp+10h] [ebp-44h]
char v76; // [esp+10h] [ebp-44h]
char v77; // [esp+10h] [ebp-44h]
unsigned int v78; // [esp+10h] [ebp-44h]
unsigned int v79; // [esp+10h] [ebp-44h]
char v80; // [esp+10h] [ebp-44h]
char v81; // [esp+10h] [ebp-44h]
char v82; // [esp+10h] [ebp-44h]
int v83; // [esp+14h] [ebp-40h]
int v84; // [esp+14h] [ebp-40h]
unsigned int v85; // [esp+18h] [ebp-3Ch]
int v86; // [esp+18h] [ebp-3Ch]
int v87; // [esp+18h] [ebp-3Ch]
_BYTE *v88; // [esp+18h] [ebp-3Ch]
unsigned __int8 *v89; // [esp+18h] [ebp-3Ch]
int v90; // [esp+1Ch] [ebp-38h] BYREF
char v91; // [esp+20h] [ebp-34h] BYREF
char v92; // [esp+21h] [ebp-33h]
char v93; // [esp+22h] [ebp-32h]
unsigned __int8 v94; // [esp+23h] [ebp-31h]
int v95; // [esp+24h] [ebp-30h] BYREF
void *v96; // [esp+28h] [ebp-2Ch]
int v97; // [esp+2Ch] [ebp-28h] BYREF
int v98; // [esp+30h] [ebp-24h] BYREF
int v99; // [esp+34h] [ebp-20h]
int i; // [esp+38h] [ebp-1Ch]
int v101; // [esp+3Ch] [ebp-18h]
int v102; // [esp+40h] [ebp-14h]
char v103[4]; // [esp+44h] [ebp-10h] BYREF
char v104[12]; // [esp+48h] [ebp-Ch] BYREF

v6 = (unsigned __int8)a1; /*0x1022d2af*/
v101 = HIBYTE(a1); /*0x1022d2b5*/
v7 = (unsigned __int8)byte_10698120[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1022d2b9*/
v8 = a3; /*0x1022d2c2*/
v9 = 140 * v7; /*0x1022d2c9*/
v83 = v7; /*0x1022d2cf*/
v10 = 552 * v7; /*0x1022d2d3*/
v11 = (char *)dword_10A8CC74 + v9; /*0x1022d2d9*/
v13 = (CWnd *)dword_10A8CC70; /*0x1022d2db*/
v12 = 0; /*0x1022d2e2*/
v96 = nullptr; /*0x1022d2e7*/
LOBYTE(v13) = *(_BYTE *)(v10 + dword_10A8CC70 + 29); /*0x1022d2ef*/
v85 = v10; /*0x1022d2f3*/
switch ( a2 ) /*0x1022d2fd*/
{
case 0: /*0x1022d2fd*/
v12 = sub_1025C420(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x1022d321*/
goto LABEL_270; /*0x1022d323*/
case 1: /*0x1022d2fd*/
v12 = sub_1025A680(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d388*/
goto LABEL_270; /*0x1022d38a*/
case 2: /*0x1022d2fd*/
v12 = sub_1025AA30(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x1022d3ea*/
goto LABEL_270; /*0x1022d3ec*/
case 3: /*0x1022d2fd*/
v12 = sub_1025AAE0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d409*/
goto LABEL_270; /*0x1022d40b*/
case 4: /*0x1022d2fd*/
v12 = sub_1025ABC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d428*/
goto LABEL_270; /*0x1022d42a*/
case 5: /*0x1022d2fd*/
v12 = sub_1025ACB0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d449*/
if ( a3 > 0 ) /*0x1022d44b*/
v8 = 0; /*0x1022d44d*/
v14 = *(int *)((char *)dword_10A8CE3C + v85); /*0x1022d453*/
if ( v14 != 0 ) /*0x1022d45b*/
{
v15 = (_BYTE *)(v14 + 22); /*0x1022d461*/
for ( i = 2; i != 0; --i ) /*0x1022d464*/
{
if ( *(v15 - 3) == (_BYTE)a4 && *v15 == 0xFF && v15[1] == 1 && *(v15 - 6) == (_BYTE)v83 ) /*0x1022d48b*/
{
v16 = v15[2]; /*0x1022d48d*/
if ( (unsigned __int8)v16 < 4u ) /*0x1022d492*/
v12 += sub_1004D090(a1: v16, a2: v8, a3: a5, a4: v12 + *((_DWORD *)v11 + 24)); /*0x1022d4ac*/
}
v15 += 20; /*0x1022d4b2*/
}
}
goto LABEL_270; /*0x1022d4ba*/
case 6: /*0x1022d2fd*/
v12 = sub_1025ADA0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d4d9*/
goto LABEL_270; /*0x1022d4db*/
case 7: /*0x1022d2fd*/
v12 = sub_1025AE90(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d4f8*/
goto LABEL_270; /*0x1022d4fa*/
case 8: /*0x1022d2fd*/
v12 = sub_1025AF80(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d517*/
goto LABEL_270; /*0x1022d519*/
case 9: /*0x1022d2fd*/
v12 = sub_1025B050(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d536*/
goto LABEL_270; /*0x1022d538*/
case 10: /*0x1022d2fd*/
if ( (v11[58] & 1) == 0 && (v11[59] & 1) == 0 ) /*0x1022d547*/
goto LABEL_211; /*0x1022d547*/
v17 = sub_1025B120(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d55d*/
v18 = *(_BYTE **)((char *)dword_10A8CE3C + v85); /*0x1022d566*/
v12 = v17; /*0x1022d571*/
if ( v18 != nullptr ) /*0x1022d573*/
{
if ( v18[19] == (_BYTE)a4 && v18[16] == (_BYTE)v83 ) /*0x1022d589*/
{
v19 = v18[24]; /*0x1022d58b*/
if ( v19 < 4u ) /*0x1022d590*/
{
if ( a3 < 0 ) /*0x1022d597*/
{
sub_1023B800(a1: 160, a2: v19); /*0x1022d5bb*/
sub_1023B800(a1: 163, a2: byte_10698C38[a5] & 0x7C); /*0x1022d5d7*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v19, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d5b1*/
}
}
}
if ( v18[39] == (_BYTE)a4 && v18[36] == (_BYTE)v83 ) /*0x1022d5f3*/
{
v20 = v18[44]; /*0x1022d5f9*/
if ( v20 < 4u ) /*0x1022d5ff*/
{
if ( a3 < 0 ) /*0x1022d60a*/
{
sub_1023B800(a1: 160, a2: v20); /*0x1022d631*/
sub_1023B800(a1: 163, a2: byte_10698C38[a5] & 0x7C); /*0x1022d64e*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v20, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d624*/
}
}
}
}
goto LABEL_270; /*0x1022d626*/
case 11: /*0x1022d2fd*/
v73 = *((_DWORD *)v11 + 24); /*0x1022d662*/
if ( (v11[58] & 1) == 0 ) /*0x1022d663*/
goto LABEL_212; /*0x1022d663*/
v21 = sub_1025B220(a1: v6, a2: a3, a3: a4, a4: a5, a5: v73); /*0x1022d675*/
v22 = *(_BYTE **)((char *)dword_10A8CE3C + v85); /*0x1022d67e*/
v12 = v21; /*0x1022d689*/
if ( v22 != nullptr ) /*0x1022d68b*/
{
if ( v22[19] == (_BYTE)a4 && v22[16] == (_BYTE)v83 ) /*0x1022d6a1*/
{
v23 = v22[24]; /*0x1022d6a3*/
if ( v23 < 4u ) /*0x1022d6a8*/
{
if ( a3 < 0 ) /*0x1022d6af*/
{
sub_1023B800(a1: 160, a2: v23); /*0x1022d6d3*/
sub_1023B800(a1: 161, a2: byte_10698C38[a5] & 0x7C); /*0x1022d6ef*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v23, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d6c9*/
}
}
}
if ( v22[39] == (_BYTE)a4 && v22[36] == (_BYTE)v83 ) /*0x1022d70b*/
{
v24 = v22[44]; /*0x1022d711*/
if ( v24 < 4u ) /*0x1022d717*/
{
if ( a3 < 0 ) /*0x1022d722*/
{
sub_1023B800(a1: 160, a2: v24); /*0x1022d749*/
sub_1023B800(a1: 161, a2: byte_10698C38[a5] & 0x7C); /*0x1022d766*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v24, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d73c*/
}
}
}
}
goto LABEL_270; /*0x1022d73e*/
case 12: /*0x1022d2fd*/
if ( (v11[59] & 1) == 0 ) /*0x1022d777*/
goto LABEL_176; /*0x1022d777*/
v12 = sub_1025B320(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d792*/
v25 = *(_BYTE **)((char *)dword_10A8CE3C + v85); /*0x1022d798*/
if ( v25 != nullptr ) /*0x1022d7a3*/
{
if ( v25[19] == (_BYTE)a4 && v25[16] == (_BYTE)v83 ) /*0x1022d7b9*/
{
v26 = v25[24]; /*0x1022d7bb*/
if ( v26 < 4u ) /*0x1022d7c0*/
{
if ( a3 < 0 ) /*0x1022d7c7*/
{
sub_1023B800(a1: 160, a2: v26); /*0x1022d7eb*/
sub_1023B800(a1: 162, a2: byte_10698C38[a5] & 0x7C); /*0x1022d808*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v26, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d7e1*/
}
}
}
if ( v25[39] == (_BYTE)a4 && v25[36] == (_BYTE)v83 ) /*0x1022d824*/
{
v27 = v25[44]; /*0x1022d82a*/
if ( v27 < 4u ) /*0x1022d830*/
{
if ( a3 < 0 ) /*0x1022d83b*/
{
sub_1023B800(a1: 160, a2: v27); /*0x1022d862*/
sub_1023B800(a1: 162, a2: byte_10698C38[a5] & 0x7C); /*0x1022d87f*/
}
else
{
v12 += sub_1025A9B0(a1: 0, a2: v27, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x1022d855*/
}
}
}
}
goto LABEL_270; /*0x1022d857*/
case 13: /*0x1022d2fd*/
v12 = sub_1025B420(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d8ba*/
goto LABEL_270; /*0x1022d8bc*/
case 14: /*0x1022d2fd*/
v12 = sub_1025B490(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d8d9*/
goto LABEL_270; /*0x1022d8db*/
case 15: /*0x1022d2fd*/
v12 = sub_1025B600(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d8f8*/
goto LABEL_270; /*0x1022d8fa*/
case 16: /*0x1022d2fd*/
v12 = sub_1025B770(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x1022d913*/
v86 = *(int *)((char *)dword_10A8CE3C + v85); /*0x1022d920*/
v28 = v86; /*0x1022d915*/
if ( v86 != 0 ) /*0x1022d924*/
{
v74 = 0; /*0x1022d92a*/
v29 = (_BYTE *)(v86 + 19); /*0x1022d932*/
while ( 1 ) /*0x1022d940*/
{
if ( *(v29 - 3) == (_BYTE)v83 && *v29 == (_BYTE)a4 && v29[4] == 1 && v29[5] < 4u ) /*0x1022d95b*/
{
*(v29 - 1) = 33; /*0x1022d961*/
v29[4] = 0; /*0x1022d965*/
*(_BYTE *)(v28 + 1) = v74; /*0x1022d969*/
v12 += sub_101F3980(a1: a3, a2: v29[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x1022d986*/
v30 = 0x10000 << v29[5]; /*0x1022d98d*/
if ( (v30 & *(_DWORD *)dword_10A75C50) != 0 ) /*0x1022d996*/
{
*(_DWORD *)dword_10A75C50 &= ~v30; /*0x1022d99c*/
sub_1023D280(); /*0x1022d99e*/
}
}
v29 += 20; /*0x1022d9a8*/
if ( (unsigned int)++v74 >= 2 ) /*0x1022d9b2*/
break; /*0x1022d9b2*/
v28 = v86; /*0x1022d937*/
}
}
goto LABEL_270; /*0x1022d9b2*/
case 17: /*0x1022d2fd*/
v12 = sub_1025C8D0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x1022d9cc*/
goto LABEL_270; /*0x1022d9ce*/
case 18: /*0x1022d2fd*/
v12 = sub_1025BC90(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x1022d9e7*/
v87 = *(int *)((char *)dword_10A8CE3C + v85); /*0x1022d9f4*/
v31 = v87; /*0x1022d9e9*/
if ( v87 != 0 ) /*0x1022d9f8*/
{
v75 = 0; /*0x1022d9fe*/
v32 = (_BYTE *)(v87 + 19); /*0x1022da06*/
while ( 1 ) /*0x1022da10*/
{
if ( *(v32 - 3) == (_BYTE)v83 && *v32 == (_BYTE)a4 && v32[4] == 1 && v32[5] < 4u ) /*0x1022da2b*/
{
*(v32 - 1) = 33; /*0x1022da31*/
v32[4] = 0; /*0x1022da35*/
*(_BYTE *)(v31 + 1) = v75; /*0x1022da39*/
v12 += sub_101F3980(a1: a3, a2: v32[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x1022da56*/
v33 = 0x10000 << v32[5]; /*0x1022da5d*/
if ( (v33 & *(_DWORD *)dword_10A75C50) != 0 ) /*0x1022da66*/
{
*(_DWORD *)dword_10A75C50 &= ~v33; /*0x1022da6c*/
sub_1023D280(); /*0x1022da6e*/
}
}
v32 += 20; /*0x1022da78*/
if ( (unsigned int)++v75 >= 2 ) /*0x1022da82*/
break; /*0x1022da82*/
v31 = v87; /*0x1022da0b*/
}
}
goto LABEL_270; /*0x1022da82*/
case 19: /*0x1022d2fd*/
v12 = sub_1025BF20(a1: v6, a2: a3, a3: a4); /*0x1022da9c*/
goto LABEL_270; /*0x1022da9e*/
case 20: /*0x1022d2fd*/
v12 = sub_1025BF60(a1: v6, a2: a3, a3: a4); /*0x1022dab6*/
goto LABEL_270; /*0x1022dab8*/
case 21: /*0x1022d2fd*/
v12 = sub_1025BF90(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022dad5*/
goto LABEL_270; /*0x1022dad7*/
case 22: /*0x1022d2fd*/
v12 = sub_10258F60(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1022daef*/
goto LABEL_270; /*0x1022daf1*/
case 23: /*0x1022d2fd*/
v12 = sub_10259170(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1022db09*/
goto LABEL_270; /*0x1022db0b*/
case 24: /*0x1022d2fd*/
v12 = sub_10259010(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1022db23*/
goto LABEL_270; /*0x1022db25*/
case 25: /*0x1022d2fd*/
v12 = sub_102592D0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1022db3d*/
goto LABEL_270; /*0x1022db3f*/
case 26: /*0x1022d2fd*/
v12 = sub_1025C0D0(a1: v6, a2: a3, a3: v11[58] & 1, a4: v11[59] & 1, a5: *((_DWORD *)v11 + 24)); /*0x1022db64*/
goto LABEL_270; /*0x1022db66*/
case 27: /*0x1022d2fd*/
v12 = sub_1004D720(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x1022db7d*/
goto LABEL_270; /*0x1022db7f*/
case 28: /*0x1022d2fd*/
v12 = sub_1025A1B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x1022d345*/
goto LABEL_270; /*0x1022d347*/
case 29: /*0x1022d2fd*/
v12 = sub_1025A480(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x1022d369*/
goto LABEL_270; /*0x1022d36b*/
case 30: /*0x1022d2fd*/
v12 = sub_1025A790(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d3a7*/
goto LABEL_270; /*0x1022d3a9*/
case 31: /*0x1022d2fd*/
v12 = sub_1025A890(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022d3c6*/
goto LABEL_270; /*0x1022d3c8*/
case 32: /*0x1022d2fd*/
v39 = dword_10A8CE3C[v10 / 4]; /*0x1022dc20*/
v88 = (_BYTE *)v39; /*0x1022dc28*/
if ( v39 == 0 ) /*0x1022dc2c*/
return v12; /*0x1022dc2c*/
v40 = (_BYTE *)(v39 + 8); /*0x1022dc49*/
v12 = sub_10262F50(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x1022dc51*/
if ( v12 < 0 ) /*0x1022dc58*/
{
v8 = a3; /*0x1022eb90*/
goto LABEL_270; /*0x1022eb90*/
}
v12 = 0; /*0x1022dc65*/
if ( v88[3] >= 0x20u ) /*0x1022dc6e*/
{
if ( (v90 & 0x40) != 0 ) /*0x1022dc77*/
{
v41 = v40[16]; /*0x1022dc7d*/
if ( (unsigned __int8)v41 >= 4u || v40[36] >= 4u ) /*0x1022dc8c*/
return v12; /*0x1022dc8c*/
if ( v40[15] == 1 ) /*0x1022dc96*/
{
v76 = v40[16]; /*0x1022dca5*/
v12 = sub_101F3980(a1: a3, a2: v41, a3: *((_DWORD *)v11 + 24)); /*0x1022dcb8*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v76)) != 0 ) /*0x1022dcc8*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v76); /*0x1022dcce*/
sub_1023D280(); /*0x1022dcd0*/
}
}
if ( v40[35] == 1 ) /*0x1022dcd9*/
{
v77 = v40[36]; /*0x1022dceb*/
v12 += sub_101F3980(a1: a3, a2: v77, a3: v12 + *((_DWORD *)v11 + 24)); /*0x1022dcfe*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v77)) != 0 ) /*0x1022dd0e*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v77); /*0x1022dd14*/
sub_1023D280(); /*0x1022dd16*/
}
v40[30] = 33; /*0x1022dd1b*/
v40[35] = 0; /*0x1022dd1f*/
}
v78 = (unsigned __int8)v40[16]; /*0x1022dd3b*/
v42 = sub_102587E0( /*0x1022dd6b*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v40[16],
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v40[8] = v83; /*0x1022dd74*/
v40[10] = a5; /*0x1022dd77*/
v40[11] = a4; /*0x1022dd7a*/
v40[15] = 1; /*0x1022dd81*/
v40[18] = (v90 & 0x80) == 0x80; /*0x1022dd95*/
v88[1] = 0; /*0x1022dd98*/
}
else
{
v99 = (unsigned __int8)v88[1]; /*0x1022dda5*/
v43 = (unsigned __int8)v40[20 * v99 + 16]; /*0x1022ddaf*/
i = 20 * v99; /*0x1022ddb7*/
v78 = v43; /*0x1022ddbb*/
if ( v43 >= 4 ) /*0x1022ddbf*/
return v12; /*0x1022ddbf*/
if ( v40[20 * v99 + 15] == 1 ) /*0x1022ddca*/
{
v12 = sub_101F3980(a1: a3, a2: v43, a3: *((_DWORD *)v11 + 24)); /*0x1022dde9*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v78)) != 0 ) /*0x1022ddf9*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v78); /*0x1022ddff*/
sub_1023D280(); /*0x1022de01*/
}
}
v42 = sub_102587E0( /*0x1022de4a*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v78,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v44 = i; /*0x1022de4c*/
v40[i + 8] = v83; /*0x1022de50*/
v40[v44 + 10] = a5; /*0x1022de5b*/
v40[v44 + 11] = a4; /*0x1022de5f*/
v40[v44 + 14] = v95; /*0x1022de67*/
v40[v44 + 15] = 1; /*0x1022de6b*/
v40[v44 + 18] = (v90 & 0x80) == 0x80; /*0x1022de80*/
if ( v40[-v44 + 36] < 4u ) /*0x1022de8a*/
v88[1] = 1 - v99; /*0x1022de98*/
}
v45 = sub_100B5AC0(a1: v78 + 4, a2: v11[32], a3: (_BYTE *)(v42 + *((_DWORD *)v11 + 24))); /*0x1022deae*/
sub_1023B900(a1: *((_DWORD *)v11 + 24), a2: v45 + v42); /*0x1022deba*/
sub_10258F20(a1: v6, a2: a4, a3: &v91); /*0x1022decc*/
sub_1023B800(a1: 160, a2: v78); /*0x1022ded7*/
if ( (v11[58] & 2) != 0 ) /*0x1022dee4*/
{
sub_1023B800(a1: 161, a2: (unsigned __int8)byte_10698C38[(unsigned __int8)v11[36]]); /*0x1022def8*/
sub_1023B800(a1: 162, a2: (unsigned __int8)byte_10698C38[(unsigned __int8)v11[37]]); /*0x1022df0f*/
v46 = (unsigned __int8)byte_10698C38[(unsigned __int8)v11[35]]; /*0x1022df1a*/
}
else
{
sub_1023B800(a1: 161, a2: v92 & 0x7C); /*0x1022df34*/
sub_1023B800(a1: 162, a2: v93 & 0x7C); /*0x1022df4b*/
v46 = v91 & 0x7C; /*0x1022df56*/
}
sub_1023B800(a1: 163, a2: v46); /*0x1022df61*/
v47 = sub_1022D100(a1: v11[34], a2: v11[31]); /*0x1022df71*/
sub_1023B800(a1: v78 + 168, a2: v47 & 0xFFFFFF7C | 2); /*0x1022df86*/
sub_10262FB0(a1: v78, a2: v6, a3: a5, a4: v94, a5: v97); /*0x1022df9d*/
*(_DWORD *)dword_10A75C50 |= 0x10000 << v78; /*0x1022dfb7*/
sub_1023D200(); /*0x1022dfb9*/
return 0; /*0x1022dfc7*/
}
if ( (v90 & 0x40) != 0 ) /*0x1022dfcb*/
{
v88[3] = 33; /*0x1022dfcd*/
return 0; /*0x1022dfda*/
}
v99 = (unsigned __int8)v88[1]; /*0x1022dfdf*/
v49 = (unsigned __int8)v40[20 * v99 + 16]; /*0x1022dfe9*/
i = 20 * v99; /*0x1022dff1*/
v79 = v49; /*0x1022dff5*/
if ( v49 < 4 ) /*0x1022dff9*/
{
if ( v40[20 * v99 + 15] == 1 ) /*0x1022e004*/
{
v12 = sub_101F3980(a1: a3, a2: v49, a3: *((_DWORD *)v11 + 24)); /*0x1022e023*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v79)) != 0 ) /*0x1022e033*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v79); /*0x1022e039*/
sub_1023D280(); /*0x1022e03b*/
}
}
v50 = sub_10258CC0( /*0x1022e080*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v79,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v51 = sub_100B5AC0(a1: v40[16] + 4, a2: v11[32], a3: (_BYTE *)(v50 + *((_DWORD *)v11 + 24))) + v50; /*0x1022e09a*/
v52 = sub_100B5AC0(a1: v40[36] + 4, a2: v11[32], a3: (_BYTE *)(v51 + *((_DWORD *)v11 + 24))); /*0x1022e0a8*/
sub_1023B900(a1: *((_DWORD *)v11 + 24), a2: v52 + v51); /*0x1022e0b7*/
v53 = i; /*0x1022e0bc*/
v40[i + 8] = v83; /*0x1022e0c8*/
v40[v53 + 10] = a5; /*0x1022e0cc*/
v40[v53 + 11] = a4; /*0x1022e0d4*/
v40[v53 + 14] = v95; /*0x1022e0dc*/
v40[v53 + 15] = 1; /*0x1022e0e0*/
v40[v53 + 18] = (v90 & 0x80) == 0x80; /*0x1022e0f4*/
v88[1] = 1 - v99; /*0x1022e104*/
v88[3] = 33; /*0x1022e107*/
v88[4] = 33; /*0x1022e10b*/
sub_10258F20(a1: v6, a2: a4, a3: &v91); /*0x1022e116*/
LOBYTE(v101) = sub_1022D100(a1: v11[34], a2: v11[31]) & 0x7C | 2; /*0x1022e12f*/
v99 = (int)(v40 + 16); /*0x1022e136*/
v84 = 2; /*0x1022e13a*/
do /*0x1022e211*/
{
sub_1023B800(a1: 160, a2: *(unsigned __int8 *)v99); /*0x1022e150*/
if ( (v11[58] & 2) != 0 ) /*0x1022e15d*/
{
sub_1023B800(a1: 161, a2: (unsigned __int8)byte_10698C38[(unsigned __int8)v11[36]]); /*0x1022e171*/
sub_1023B800(a1: 162, a2: (unsigned __int8)byte_10698C38[(unsigned __int8)v11[37]]); /*0x1022e188*/
v54 = (unsigned __int8)byte_10698C38[(unsigned __int8)v11[35]]; /*0x1022e193*/
}
else
{
sub_1023B800(a1: 161, a2: v92 & 0x7C); /*0x1022e1ac*/
sub_1023B800(a1: 162, a2: v93 & 0x7C); /*0x1022e1c3*/
v54 = v91 & 0x7C; /*0x1022e1ce*/
}
sub_1023B800(a1: 163, a2: v54); /*0x1022e1da*/
sub_1023B800(a1: *(unsigned __int8 *)v99 + 168, a2: v101); /*0x1022e1f5*/
v38 = v84 == 1; /*0x1022e208*/
v99 += 20; /*0x1022e209*/
--v84; /*0x1022e20d*/
}
while ( !v38 ); /*0x1022e211*/
sub_10263150(a1: v79, a2: v6, a3: (unsigned __int8)v88[4], a4: v94, a5: v40[-i + 33]); /*0x1022e237*/
sub_102632D0(a1: v79, a2: v6, a3: a5, a4: v94, a5: v97); /*0x1022e24e*/
if ( v79 < 2 ) /*0x1022e258*/
*(_DWORD *)dword_10A75C50 |= 0x30000u; /*0x1022e283*/
else
*(_DWORD *)dword_10A75C50 |= 0xC0000u; /*0x1022e264*/
sub_1023D200(); /*0x1022e26a*/
sub_1023D200(); /*0x1022e26f*/
return 0; /*0x1022e27d*/
}
return v12; /*0x1022dff9*/
case 33: /*0x1022d2fd*/
v55 = (_BYTE *)dword_10A8CE3C[v10 / 4]; /*0x1022e29d*/
if ( v55 == nullptr ) /*0x1022e2a5*/
return v12; /*0x1022e2a5*/
if ( v55[16] == (_BYTE)v83 /*0x1022e2d1*/
&& v55[18] == (_BYTE)a5
&& v55[19] == (_BYTE)a4
&& v55[23] == 1
&& (unsigned __int8)(v56 = v55[24]) < 4u )
{
v80 = v55[24]; /*0x1022e2dc*/
v12 = sub_101F3980(a1: a3, a2: v56, a3: *((_DWORD *)v11 + 24)); /*0x1022e2ef*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v80)) != 0 ) /*0x1022e2ff*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v80); /*0x1022e305*/
sub_1023D280(); /*0x1022e307*/
}
v55[18] = 33; /*0x1022e30c*/
v55[23] = 0; /*0x1022e310*/
v55[1] = 0; /*0x1022e314*/
}
else
{
if ( v55[36] != (_BYTE)v83 ) /*0x1022e320*/
return v12; /*0x1022e320*/
if ( v55[38] != (_BYTE)a5 ) /*0x1022e32d*/
return v12; /*0x1022e32d*/
if ( v55[39] != (_BYTE)a4 ) /*0x1022e33a*/
return v12; /*0x1022e33a*/
if ( v55[43] != 1 ) /*0x1022e344*/
return v12; /*0x1022e344*/
v57 = v55[44]; /*0x1022e34a*/
if ( (unsigned __int8)v57 >= 4u ) /*0x1022e34f*/
return v12; /*0x1022e34f*/
v81 = v55[44]; /*0x1022e35e*/
v12 = sub_101F3980(a1: a3, a2: v57, a3: *((_DWORD *)v11 + 24)); /*0x1022e371*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v81)) != 0 ) /*0x1022e381*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v81); /*0x1022e387*/
sub_1023D280(); /*0x1022e389*/
}
v55[38] = 33; /*0x1022e38e*/
v55[43] = 0; /*0x1022e392*/
v55[1] = 1; /*0x1022e396*/
}
goto LABEL_270; /*0x1022e318*/
case 34: /*0x1022d2fd*/
v89 = (unsigned __int8 *)dword_10A8CE3C[v10 / 4]; /*0x1022e43e*/
if ( v89 == nullptr ) /*0x1022e442*/
return v12; /*0x1022e442*/
v12 = sub_10262F50(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x1022e462*/
if ( v12 < 0 ) /*0x1022e469*/
return v12; /*0x1022e469*/
v12 = 0; /*0x1022e473*/
if ( (v90 & 0x40) != 0 || v89[24] >= 4u || v89[44] >= 4u ) /*0x1022e48f*/
return v12; /*0x1022e48f*/
v58 = v89[1]; /*0x1022e495*/
v99 = v58; /*0x1022e49c*/
v59 = (int)&v89[20 * v58 + 8]; /*0x1022e4a0*/
v82 = *(_BYTE *)(v59 + 16); /*0x1022e4a8*/
v38 = *(_BYTE *)(v59 + 15) == 1; /*0x1022e4ac*/
v101 = v59; /*0x1022e4b0*/
if ( v38 ) /*0x1022e4b4*/
{
v12 = sub_101F3980(a1: a3, a2: v82, a3: *((_DWORD *)v11 + 24)); /*0x1022e4cf*/
if ( (*(_DWORD *)dword_10A75C50 & (0x10000 << v82)) != 0 ) /*0x1022e4df*/
{
*(_DWORD *)dword_10A75C50 &= ~(0x10000 << v82); /*0x1022e4e5*/
sub_1023D280(); /*0x1022e4e7*/
}
}
v12 += sub_10258AA0( /*0x1022e52c*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v82,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97);
v60 = (_BYTE *)v101; /*0x1022e52e*/
*(_BYTE *)(v101 + 8) = v83; /*0x1022e532*/
v60[11] = a4; /*0x1022e53c*/
v60[10] = a5; /*0x1022e53f*/
v60[13] = v97; /*0x1022e546*/
v60[14] = v95; /*0x1022e54d*/
v60[15] = 1; /*0x1022e550*/
v60[18] = (v90 & 0x80) == 0x80; /*0x1022e564*/
v89[1] = 1 - v99; /*0x1022e573*/
v89[3] = a5; /*0x1022e576*/
goto LABEL_270; /*0x1022e579*/
case 35: /*0x1022d2fd*/
sub_10263630(a1: v6, a2: a5, a3: a6); /*0x1022e41b*/
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x1022e42f*/
goto LABEL_270; /*0x1022e431*/
case 36: /*0x1022d2fd*/
v12 = sub_10259BB0(a1: v6, a2: 5, a3, a4, a5, a6: *((_DWORD *)v11 + 24)); /*0x1022dba0*/
if ( a3 > 0 ) /*0x1022dba2*/
v8 = 0; /*0x1022dba4*/
v34 = *(int *)((char *)dword_10A8CE3C + v85); /*0x1022dbaa*/
if ( v34 != 0 ) /*0x1022dbb2*/
{
v35 = (_BYTE *)(v34 + 23); /*0x1022dbb8*/
i = v34 + 23; /*0x1022dbbb*/
v99 = 2; /*0x1022dbbf*/
do /*0x1022dc19*/
{
if ( *(v35 - 4) == (_BYTE)a4 && *v35 == 1 && *(v35 - 7) == (_BYTE)v83 ) /*0x1022dbdc*/
{
v36 = v35[1]; /*0x1022dbde*/
if ( v36 < 4u ) /*0x1022dbe3*/
{
v37 = sub_10259BB0(a1: v6, a2: v36, a3: v8, a4, a5, a6: v12 + *((_DWORD *)v11 + 24)); /*0x1022dbfb*/
v35 = (_BYTE *)i; /*0x1022dc00*/
v12 += v37; /*0x1022dc07*/
}
}
v35 += 20; /*0x1022dc0d*/
v38 = v99 == 1; /*0x1022dc10*/
i = (int)v35; /*0x1022dc11*/
--v99; /*0x1022dc15*/
}
while ( !v38 ); /*0x1022dc19*/
}
goto LABEL_270; /*0x1022dc19*/
case 37: /*0x1022d2fd*/
if ( a3 >= 0 ) /*0x1022e3a5*/
{
if ( a5 < 0x10 || a5 == 17 ) /*0x1022e3af*/
{
v12 = sub_10259380(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1022e3da*/
goto LABEL_270; /*0x1022e3dc*/
}
goto LABEL_176; /*0x1022e3af*/
}
if ( a5 < 0x10 || a5 == 17 ) /*0x1022e3e9*/
{
sub_100EF120(a1: v13, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | 0x100, a4: a5); /*0x1022e3fe*/
return 0; /*0x1022e40f*/
}
return v12; /*0x1022e3e9*/
case 38: /*0x1022d2fd*/
if ( (v11[46] & 1) == 0 ) /*0x1022e582*/
return v12; /*0x1022e582*/
v12 = sub_1025C280(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022e5a0*/
goto LABEL_270; /*0x1022e5a2*/
case 39: /*0x1022d2fd*/
if ( (v11[46] & 2) == 0 ) /*0x1022e5ab*/
return v12; /*0x1022e5ab*/
v12 = sub_1025C2F0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x1022e5c9*/
goto LABEL_270; /*0x1022e5cb*/
case 40: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e5d3*/
return v12; /*0x1022e5d3*/
v12 = ((int (__cdecl *)(_DWORD))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 0); /*0x1022e5f2*/
goto LABEL_270; /*0x1022e5f4*/
case 41: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e5fc*/
return v12; /*0x1022e5fc*/
v12 = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 1); /*0x1022e618*/
goto LABEL_270; /*0x1022e61a*/
case 42: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e622*/
return v12; /*0x1022e622*/
v12 = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 3); /*0x1022e641*/
goto LABEL_270; /*0x1022e643*/
case 43: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e64b*/
return v12; /*0x1022e64b*/
v12 = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 4); /*0x1022e66a*/
goto LABEL_270; /*0x1022e66c*/
case 44: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e674*/
return v12; /*0x1022e674*/
v12 = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 5); /*0x1022e693*/
goto LABEL_270; /*0x1022e695*/
case 45: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e69d*/
return v12; /*0x1022e69d*/
v12 = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 6); /*0x1022e6bc*/
goto LABEL_270; /*0x1022e6be*/
case 46: /*0x1022d2fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x1022e6c6*/
return v12; /*0x1022e6c6*/
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 1); /*0x1022e6d8*/
v12 = sub_1004D560(a1: a3, a2: *((_BYTE **)v11 + 24)); /*0x1022e6ec*/
goto LABEL_270; /*0x1022e6ee*/
case 47: /*0x1022d2fd*/
if ( a3 < 0 ) /*0x1022e6f5*/
{
if ( (_BYTE)v13 == 0xFF ) /*0x1022e749*/
return v12; /*0x1022e749*/
if ( (a5 & 0x40) == 0 ) /*0x1022e754*/
{
sub_1022D130(a1: v83, a2: a5); /*0x1022e7c1*/
return 0; /*0x1022e7d2*/
}
v61 = (_DWORD *)((char *)dword_10A8CC74 + 2520); /*0x1022e762*/
if ( *((_DWORD *)dword_10A8CC74 + 630) == 4 ) /*0x1022e76b*/
{
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * (unsigned __int8)v13))(a1: 1); /*0x1022e779*/
v12 = sub_1004D560(a1: -1, a2: *((_BYTE **)v11 + 24)); /*0x1022e78e*/
*v61 = 3; /*0x1022e790*/
}
if ( (*(_DWORD *)dword_10A75C50 & 0x1000) != 0 ) /*0x1022e7a1*/
{
*(_DWORD *)dword_10A75C50 &= ~0x1000u; /*0x1022e7ac*/
sub_1023D280(); /*0x1022e7ae*/
}
}
else
{
if ( (_BYTE)v13 == 0xFF ) /*0x1022e6fa*/
goto LABEL_211; /*0x1022e6fa*/
if ( (a5 & 0x40) != 0 ) /*0x1022e717*/
v12 = sub_101F3FA0(a1: a3, a2: *((_BYTE **)v11 + 24)); /*0x1022e726*/
else
v12 = sub_1004D6D0(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x1022e73f*/
}
goto LABEL_270; /*0x1022e728*/
case 48: /*0x1022d2fd*/
v62 = a6 & 0x3FF; /*0x1022e7e2*/
if ( (v11[(a5 & 3) + 54] & 0x40) == 0 ) /*0x1022e7ef*/
goto LABEL_176; /*0x1022e7ef*/
if ( a3 >= 0 ) /*0x1022e7f7*/
{
v12 = sub_1004D770(a1: a3, a2: v62, a3: *((_DWORD *)v11 + 24)); /*0x1022e8de*/
goto LABEL_270; /*0x1022e8e0*/
}
if ( sub_10004250() == 0 ) /*0x1022e804*/
{
sub_100EF120(a1: v63, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | (v101 << 8), a4: v62 | 0x10000); /*0x1022e81b*/
return 0; /*0x1022e82e*/
}
if ( off_10699830[10 * *((_DWORD *)v11 + 1)]() >= 0 ) /*0x1022e85c*/
{
v64 = v11[(v102 & 3) + 54] & 3; /*0x1022e877*/
if ( (int)sub_10260BF0(a1: 1, a2: 134, a3: v64, a4: v104) >= 0 /*0x1022e8a8*/
&& (int)sub_10260BF0(a1: 1, a2: 129, a3: v64, a4: v103) >= 0 )
{
sub_10260BF0(a1: 1, a2: 164, a3: v64, a4: 0); /*0x1022e8b8*/
return 0; /*0x1022e8cb*/
}
}
return 0; /*0x1022e8a8*/
case 49: /*0x1022d2fd*/
if ( a3 < 0 ) /*0x1022e945*/
{
if ( a5 == 0 ) /*0x1022e951*/
{
if ( v11[58] == 1 ) /*0x1022e95b*/
{
v66 = (_BYTE *)(v10 + dword_10A8CC70 + 32); /*0x1022e96e*/
if ( *v66 != (_BYTE)a6 ) /*0x1022e974*/
{
*v66 = a6; /*0x1022e980*/
if ( a6 == 255 ) /*0x1022e982*/
{
v96 = &unk_106997F8; /*0x1022e997*/
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: &unk_106997F8); /*0x1022e99b*/
return 0; /*0x1022e9ae*/
}
if ( a6 == 254 ) /*0x1022e9b5*/
{
v96 = &unk_106997B8; /*0x1022e9ca*/
sub_1025EE50(a1: 0, a2: 131358, a3: 3, a4: &unk_106997B8); /*0x1022e9ce*/
return 0; /*0x1022e9e1*/
}
if ( off_10699830[10 * *((_DWORD *)v11 + 1)]() >= 0 && v96 != nullptr ) /*0x1022ea20*/
{
sub_1025EE50(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v96); /*0x1022ea2f*/
return 0; /*0x1022ea42*/
}
}
}
return 0; /*0x1022ea20*/
}
if ( a5 == 1 && v11[59] == 1 ) /*0x1022ea50*/
{
v67 = (_BYTE *)(v10 + dword_10A8CC70 + 33); /*0x1022ea60*/
if ( *v67 != (_BYTE)a6 ) /*0x1022ea6a*/
{
*v67 = a6; /*0x1022ea76*/
if ( a6 == 255 ) /*0x1022ea78*/
{
v68 = &unk_106997F8; /*0x1022ea7a*/
v96 = &unk_106997F8; /*0x1022ea7f*/
v69 = 3; /*0x1022ea83*/
}
else if ( a6 == 254 ) /*0x1022ea90*/
{
v68 = &unk_106997D8; /*0x1022ea92*/
v96 = &unk_106997D8; /*0x1022ea97*/
v69 = 3; /*0x1022ea9b*/
}
else
{
v70 = off_10699830[10 * *((_DWORD *)v11 + 1)](); /*0x1022eac3*/
v69 = 0x7FFFFFFF; /*0x1022eacf*/
if ( v70 < 0 ) /*0x1022ead4*/
return 0; /*0x1022ead4*/
v68 = v96; /*0x1022ead6*/
if ( v96 == nullptr ) /*0x1022eadc*/
return 0; /*0x1022eadc*/
}
sub_1025EE50(a1: 0, a2: 131390, a3: v69, a4: v68); /*0x1022eae7*/
}
}
return 0; /*0x1022eafa*/
}
if ( a5 != 0 ) /*0x1022eb01*/
{
if ( a5 == 1 && v11[59] == 1 && *(v72 = (_BYTE *)(v10 + dword_10A8CC70 + 33)) != (_BYTE)a6 ) /*0x1022eb5a*/
{
*v72 = a6; /*0x1022eb64*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x1022eb79*/
}
else
{
LABEL_176:
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x1022e3b1*/
}
}
else if ( v11[58] != 1 || *(v71 = (_BYTE *)(v10 + dword_10A8CC70 + 32)) == (_BYTE)a6 ) /*0x1022eb1d*/
{
LABEL_211:
v73 = *((_DWORD *)v11 + 24); /*0x1022e6fc*/
LABEL_212:
v12 = sub_1004D720(a1: a3, a2: 0, a3: v73); /*0x1022e700*/
}
else
{
*v71 = a6; /*0x1022eb27*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x1022eb37*/
}
LABEL_270:
if ( v12 > 0 && v8 < 0 ) /*0x1022eb9a*/
return sub_1023B900(a1: *((_DWORD *)v11 + 24), a2: v12); /*0x1022eba6*/
return v12; /*0x1022dfc0*/
case 50: /*0x1022d2fd*/
if ( a5 == 0 ) /*0x1022e8eb*/
goto LABEL_237; /*0x1022e8eb*/
if ( a5 <= 1 || a5 > 5 ) /*0x1022e8f9*/
goto LABEL_176; /*0x1022e8f9*/
v65 = v11[a5 + 52]; /*0x1022e902*/
if ( (v65 & 0x40) != 0 ) /*0x1022e909*/
v12 = sub_102595E0(a1: v6, a2: a3, a3: a4, a4: v65 & 3, a5: *((_DWORD *)v11 + 24)); /*0x1022e922*/
else
LABEL_237:
v12 = sub_10259500(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x1022e929*/
goto LABEL_270; /*0x1022e924*/
default:
goto LABEL_211;
}
}
