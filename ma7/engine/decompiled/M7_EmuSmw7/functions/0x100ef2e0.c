// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EF2E0
// address: 0x100ef2e0
// end: 0x100f0bf5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100EF2E0@<eax>(__int16 a1@<ax>, int a2@<edx>, int a3, int a4, unsigned int a5, int a6)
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
void *v96; // [esp+28h] [ebp-2Ch] BYREF
int v97; // [esp+2Ch] [ebp-28h] BYREF
int v98; // [esp+30h] [ebp-24h] BYREF
int v99; // [esp+34h] [ebp-20h]
int i; // [esp+38h] [ebp-1Ch]
int v101; // [esp+3Ch] [ebp-18h]
int v102; // [esp+40h] [ebp-14h] BYREF
char v103[4]; // [esp+44h] [ebp-10h] BYREF
char v104[12]; // [esp+48h] [ebp-Ch] BYREF

v6 = (unsigned __int8)a1; /*0x100ef2ef*/
v101 = HIBYTE(a1); /*0x100ef2f5*/
v7 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100ef2f9*/
v8 = a3; /*0x100ef302*/
v9 = 140 * v7; /*0x100ef309*/
v83 = v7; /*0x100ef30f*/
v10 = 552 * v7; /*0x100ef313*/
v11 = (char *)dword_109B1E84 + v9; /*0x100ef319*/
v13 = (CWnd *)dword_109B1E80; /*0x100ef31b*/
v12 = 0; /*0x100ef322*/
v96 = nullptr; /*0x100ef327*/
LOBYTE(v13) = *(_BYTE *)(v10 + dword_109B1E80 + 29); /*0x100ef32f*/
v85 = v10; /*0x100ef333*/
switch ( a2 ) /*0x100ef33d*/
{
case 0: /*0x100ef33d*/
v12 = sub_1011F620(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x100ef361*/
goto LABEL_270; /*0x100ef363*/
case 1: /*0x100ef33d*/
v12 = sub_1011D880(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef3c8*/
goto LABEL_270; /*0x100ef3ca*/
case 2: /*0x100ef33d*/
v12 = sub_1011DC30(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x100ef42a*/
goto LABEL_270; /*0x100ef42c*/
case 3: /*0x100ef33d*/
v12 = sub_1011DCE0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef449*/
goto LABEL_270; /*0x100ef44b*/
case 4: /*0x100ef33d*/
v12 = sub_1011DDC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef468*/
goto LABEL_270; /*0x100ef46a*/
case 5: /*0x100ef33d*/
v12 = sub_1011DEB0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef489*/
if ( a3 > 0 ) /*0x100ef48b*/
v8 = 0; /*0x100ef48d*/
v14 = *(int *)((char *)dword_109B204C + v85); /*0x100ef493*/
if ( v14 != 0 ) /*0x100ef49b*/
{
v15 = (_BYTE *)(v14 + 22); /*0x100ef4a1*/
for ( i = 2; i != 0; --i ) /*0x100ef4a4*/
{
if ( *(v15 - 3) == (_BYTE)a4 && *v15 == 0xFF && v15[1] == 1 && *(v15 - 6) == (_BYTE)v83 ) /*0x100ef4cb*/
{
v16 = v15[2]; /*0x100ef4cd*/
if ( (unsigned __int8)v16 < 4u ) /*0x100ef4d2*/
v12 += sub_1004D090(a1: v16, a2: v8, a3: a5, a4: v12 + *((_DWORD *)v11 + 24)); /*0x100ef4ec*/
}
v15 += 20; /*0x100ef4f2*/
}
}
goto LABEL_270; /*0x100ef4fa*/
case 6: /*0x100ef33d*/
v12 = sub_1011DFA0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef519*/
goto LABEL_270; /*0x100ef51b*/
case 7: /*0x100ef33d*/
v12 = sub_1011E090(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef538*/
goto LABEL_270; /*0x100ef53a*/
case 8: /*0x100ef33d*/
v12 = sub_1011E180(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef557*/
goto LABEL_270; /*0x100ef559*/
case 9: /*0x100ef33d*/
v12 = sub_1011E250(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef576*/
goto LABEL_270; /*0x100ef578*/
case 10: /*0x100ef33d*/
if ( (v11[58] & 1) == 0 && (v11[59] & 1) == 0 ) /*0x100ef587*/
goto LABEL_211; /*0x100ef587*/
v17 = sub_1011E320(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef59d*/
v18 = *(_BYTE **)((char *)dword_109B204C + v85); /*0x100ef5a6*/
v12 = v17; /*0x100ef5b1*/
if ( v18 != nullptr ) /*0x100ef5b3*/
{
if ( v18[19] == (_BYTE)a4 && v18[16] == (_BYTE)v83 ) /*0x100ef5c9*/
{
v19 = v18[24]; /*0x100ef5cb*/
if ( v19 < 4u ) /*0x100ef5d0*/
{
if ( a3 < 0 ) /*0x100ef5d7*/
{
sub_100FDEA0(a1: 160, a2: v19); /*0x100ef5fb*/
sub_100FDEA0(a1: 163, a2: byte_10431470[a5] & 0x7C); /*0x100ef617*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v19, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef5f1*/
}
}
}
if ( v18[39] == (_BYTE)a4 && v18[36] == (_BYTE)v83 ) /*0x100ef633*/
{
v20 = v18[44]; /*0x100ef639*/
if ( v20 < 4u ) /*0x100ef63f*/
{
if ( a3 < 0 ) /*0x100ef64a*/
{
sub_100FDEA0(a1: 160, a2: v20); /*0x100ef671*/
sub_100FDEA0(a1: 163, a2: byte_10431470[a5] & 0x7C); /*0x100ef68e*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v20, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef664*/
}
}
}
}
goto LABEL_270; /*0x100ef666*/
case 11: /*0x100ef33d*/
v73 = *((_DWORD *)v11 + 24); /*0x100ef6a2*/
if ( (v11[58] & 1) == 0 ) /*0x100ef6a3*/
goto LABEL_212; /*0x100ef6a3*/
v21 = sub_1011E420(a1: v6, a2: a3, a3: a4, a4: a5, a5: v73); /*0x100ef6b5*/
v22 = *(_BYTE **)((char *)dword_109B204C + v85); /*0x100ef6be*/
v12 = v21; /*0x100ef6c9*/
if ( v22 != nullptr ) /*0x100ef6cb*/
{
if ( v22[19] == (_BYTE)a4 && v22[16] == (_BYTE)v83 ) /*0x100ef6e1*/
{
v23 = v22[24]; /*0x100ef6e3*/
if ( v23 < 4u ) /*0x100ef6e8*/
{
if ( a3 < 0 ) /*0x100ef6ef*/
{
sub_100FDEA0(a1: 160, a2: v23); /*0x100ef713*/
sub_100FDEA0(a1: 161, a2: byte_10431470[a5] & 0x7C); /*0x100ef72f*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v23, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef709*/
}
}
}
if ( v22[39] == (_BYTE)a4 && v22[36] == (_BYTE)v83 ) /*0x100ef74b*/
{
v24 = v22[44]; /*0x100ef751*/
if ( v24 < 4u ) /*0x100ef757*/
{
if ( a3 < 0 ) /*0x100ef762*/
{
sub_100FDEA0(a1: 160, a2: v24); /*0x100ef789*/
sub_100FDEA0(a1: 161, a2: byte_10431470[a5] & 0x7C); /*0x100ef7a6*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v24, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef77c*/
}
}
}
}
goto LABEL_270; /*0x100ef77e*/
case 12: /*0x100ef33d*/
if ( (v11[59] & 1) == 0 ) /*0x100ef7b7*/
goto LABEL_176; /*0x100ef7b7*/
v12 = sub_1011E520(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef7d2*/
v25 = *(_BYTE **)((char *)dword_109B204C + v85); /*0x100ef7d8*/
if ( v25 != nullptr ) /*0x100ef7e3*/
{
if ( v25[19] == (_BYTE)a4 && v25[16] == (_BYTE)v83 ) /*0x100ef7f9*/
{
v26 = v25[24]; /*0x100ef7fb*/
if ( v26 < 4u ) /*0x100ef800*/
{
if ( a3 < 0 ) /*0x100ef807*/
{
sub_100FDEA0(a1: 160, a2: v26); /*0x100ef82b*/
sub_100FDEA0(a1: 162, a2: byte_10431470[a5] & 0x7C); /*0x100ef848*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v26, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef821*/
}
}
}
if ( v25[39] == (_BYTE)a4 && v25[36] == (_BYTE)v83 ) /*0x100ef864*/
{
v27 = v25[44]; /*0x100ef86a*/
if ( v27 < 4u ) /*0x100ef870*/
{
if ( a3 < 0 ) /*0x100ef87b*/
{
sub_100FDEA0(a1: 160, a2: v27); /*0x100ef8a2*/
sub_100FDEA0(a1: 162, a2: byte_10431470[a5] & 0x7C); /*0x100ef8bf*/
}
else
{
v12 += sub_1011DBB0(a1: 0, a2: v27, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x100ef895*/
}
}
}
}
goto LABEL_270; /*0x100ef897*/
case 13: /*0x100ef33d*/
v12 = sub_1011E620(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef8fa*/
goto LABEL_270; /*0x100ef8fc*/
case 14: /*0x100ef33d*/
v12 = sub_1011E690(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef919*/
goto LABEL_270; /*0x100ef91b*/
case 15: /*0x100ef33d*/
v12 = sub_1011E800(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef938*/
goto LABEL_270; /*0x100ef93a*/
case 16: /*0x100ef33d*/
v12 = sub_1011E970(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x100ef953*/
v86 = *(int *)((char *)dword_109B204C + v85); /*0x100ef960*/
v28 = v86; /*0x100ef955*/
if ( v86 != 0 ) /*0x100ef964*/
{
v74 = 0; /*0x100ef96a*/
v29 = (_BYTE *)(v86 + 19); /*0x100ef972*/
while ( 1 ) /*0x100ef980*/
{
if ( *(v29 - 3) == (_BYTE)v83 && *v29 == (_BYTE)a4 && v29[4] == 1 && v29[5] < 4u ) /*0x100ef99b*/
{
*(v29 - 1) = 33; /*0x100ef9a1*/
v29[4] = 0; /*0x100ef9a5*/
*(_BYTE *)(v28 + 1) = v74; /*0x100ef9a9*/
v12 += sub_101F3980(a1: a3, a2: v29[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x100ef9c6*/
v30 = 0x10000 << v29[5]; /*0x100ef9cd*/
if ( (v30 & *(_DWORD *)dword_1099AE60) != 0 ) /*0x100ef9d6*/
{
*(_DWORD *)dword_1099AE60 &= ~v30; /*0x100ef9dc*/
sub_100FF9A0(); /*0x100ef9de*/
}
}
v29 += 20; /*0x100ef9e8*/
if ( (unsigned int)++v74 >= 2 ) /*0x100ef9f2*/
break; /*0x100ef9f2*/
v28 = v86; /*0x100ef977*/
}
}
goto LABEL_270; /*0x100ef9f2*/
case 17: /*0x100ef33d*/
v12 = sub_1011FAD0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x100efa0c*/
goto LABEL_270; /*0x100efa0e*/
case 18: /*0x100ef33d*/
v12 = sub_1011EE90(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x100efa27*/
v87 = *(int *)((char *)dword_109B204C + v85); /*0x100efa34*/
v31 = v87; /*0x100efa29*/
if ( v87 != 0 ) /*0x100efa38*/
{
v75 = 0; /*0x100efa3e*/
v32 = (_BYTE *)(v87 + 19); /*0x100efa46*/
while ( 1 ) /*0x100efa50*/
{
if ( *(v32 - 3) == (_BYTE)v83 && *v32 == (_BYTE)a4 && v32[4] == 1 && v32[5] < 4u ) /*0x100efa6b*/
{
*(v32 - 1) = 33; /*0x100efa71*/
v32[4] = 0; /*0x100efa75*/
*(_BYTE *)(v31 + 1) = v75; /*0x100efa79*/
v12 += sub_101F3980(a1: a3, a2: v32[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x100efa96*/
v33 = 0x10000 << v32[5]; /*0x100efa9d*/
if ( (v33 & *(_DWORD *)dword_1099AE60) != 0 ) /*0x100efaa6*/
{
*(_DWORD *)dword_1099AE60 &= ~v33; /*0x100efaac*/
sub_100FF9A0(); /*0x100efaae*/
}
}
v32 += 20; /*0x100efab8*/
if ( (unsigned int)++v75 >= 2 ) /*0x100efac2*/
break; /*0x100efac2*/
v31 = v87; /*0x100efa4b*/
}
}
goto LABEL_270; /*0x100efac2*/
case 19: /*0x100ef33d*/
v12 = sub_1011F120(a1: v6, a2: a3, a3: a4); /*0x100efadc*/
goto LABEL_270; /*0x100efade*/
case 20: /*0x100ef33d*/
v12 = sub_1011F160(a1: v6, a2: a3, a3: a4); /*0x100efaf6*/
goto LABEL_270; /*0x100efaf8*/
case 21: /*0x100ef33d*/
v12 = sub_1011F190(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100efb15*/
goto LABEL_270; /*0x100efb17*/
case 22: /*0x100ef33d*/
v12 = sub_1011C1F0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100efb2f*/
goto LABEL_270; /*0x100efb31*/
case 23: /*0x100ef33d*/
v12 = sub_1011C400(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100efb49*/
goto LABEL_270; /*0x100efb4b*/
case 24: /*0x100ef33d*/
v12 = sub_1011C2A0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100efb63*/
goto LABEL_270; /*0x100efb65*/
case 25: /*0x100ef33d*/
v12 = sub_1011C560(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100efb7d*/
goto LABEL_270; /*0x100efb7f*/
case 26: /*0x100ef33d*/
v12 = sub_1011F2D0(a1: v6, a2: a3, a3: v11[58] & 1, a4: v11[59] & 1, a5: *((_DWORD *)v11 + 24)); /*0x100efba4*/
goto LABEL_270; /*0x100efba6*/
case 27: /*0x100ef33d*/
v12 = sub_1004D720(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x100efbbd*/
goto LABEL_270; /*0x100efbbf*/
case 28: /*0x100ef33d*/
v12 = sub_1011D3B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x100ef385*/
goto LABEL_270; /*0x100ef387*/
case 29: /*0x100ef33d*/
v12 = sub_1011D680(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x100ef3a9*/
goto LABEL_270; /*0x100ef3ab*/
case 30: /*0x100ef33d*/
v12 = sub_1011D990(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef3e7*/
goto LABEL_270; /*0x100ef3e9*/
case 31: /*0x100ef33d*/
v12 = sub_1011DA90(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100ef406*/
goto LABEL_270; /*0x100ef408*/
case 32: /*0x100ef33d*/
v39 = dword_109B204C[v10 / 4]; /*0x100efc60*/
v88 = (_BYTE *)v39; /*0x100efc68*/
if ( v39 == 0 ) /*0x100efc6c*/
return v12; /*0x100efc6c*/
v40 = (_BYTE *)(v39 + 8); /*0x100efc89*/
v12 = sub_10126150(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x100efc91*/
if ( v12 < 0 ) /*0x100efc98*/
{
v8 = a3; /*0x100f0bd0*/
goto LABEL_270; /*0x100f0bd0*/
}
v12 = 0; /*0x100efca5*/
if ( v88[3] >= 0x20u ) /*0x100efcae*/
{
if ( (v90 & 0x40) != 0 ) /*0x100efcb7*/
{
v41 = v40[16]; /*0x100efcbd*/
if ( (unsigned __int8)v41 >= 4u || v40[36] >= 4u ) /*0x100efccc*/
return v12; /*0x100efccc*/
if ( v40[15] == 1 ) /*0x100efcd6*/
{
v76 = v40[16]; /*0x100efce5*/
v12 = sub_101F3980(a1: a3, a2: v41, a3: *((_DWORD *)v11 + 24)); /*0x100efcf8*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v76)) != 0 ) /*0x100efd08*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v76); /*0x100efd0e*/
sub_100FF9A0(); /*0x100efd10*/
}
}
if ( v40[35] == 1 ) /*0x100efd19*/
{
v77 = v40[36]; /*0x100efd2b*/
v12 += sub_101F3980(a1: a3, a2: v77, a3: v12 + *((_DWORD *)v11 + 24)); /*0x100efd3e*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v77)) != 0 ) /*0x100efd4e*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v77); /*0x100efd54*/
sub_100FF9A0(); /*0x100efd56*/
}
v40[30] = 33; /*0x100efd5b*/
v40[35] = 0; /*0x100efd5f*/
}
v78 = (unsigned __int8)v40[16]; /*0x100efd7b*/
v42 = sub_1011BA70( /*0x100efdab*/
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
v40[8] = v83; /*0x100efdb4*/
v40[10] = a5; /*0x100efdb7*/
v40[11] = a4; /*0x100efdba*/
v40[15] = 1; /*0x100efdc1*/
v40[18] = (v90 & 0x80) == 0x80; /*0x100efdd5*/
v88[1] = 0; /*0x100efdd8*/
}
else
{
v99 = (unsigned __int8)v88[1]; /*0x100efde5*/
v43 = (unsigned __int8)v40[20 * v99 + 16]; /*0x100efdef*/
i = 20 * v99; /*0x100efdf7*/
v78 = v43; /*0x100efdfb*/
if ( v43 >= 4 ) /*0x100efdff*/
return v12; /*0x100efdff*/
if ( v40[20 * v99 + 15] == 1 ) /*0x100efe0a*/
{
v12 = sub_101F3980(a1: a3, a2: v43, a3: *((_DWORD *)v11 + 24)); /*0x100efe29*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v78)) != 0 ) /*0x100efe39*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v78); /*0x100efe3f*/
sub_100FF9A0(); /*0x100efe41*/
}
}
v42 = sub_1011BA70( /*0x100efe8a*/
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
v44 = i; /*0x100efe8c*/
v40[i + 8] = v83; /*0x100efe90*/
v40[v44 + 10] = a5; /*0x100efe9b*/
v40[v44 + 11] = a4; /*0x100efe9f*/
v40[v44 + 14] = v95; /*0x100efea7*/
v40[v44 + 15] = 1; /*0x100efeab*/
v40[v44 + 18] = (v90 & 0x80) == 0x80; /*0x100efec0*/
if ( v40[-v44 + 36] < 4u ) /*0x100efeca*/
v88[1] = 1 - v99; /*0x100efed8*/
}
v45 = sub_100B5AC0(a1: v78 + 4, a2: v11[32], a3: (_BYTE *)(v42 + *((_DWORD *)v11 + 24))); /*0x100efeee*/
sub_100FDFA0(a1: *((_DWORD *)v11 + 24), a2: v45 + v42); /*0x100efefa*/
sub_1011C1B0(a1: v6, a2: a4, a3: &v91); /*0x100eff0c*/
sub_100FDEA0(a1: 160, a2: v78); /*0x100eff17*/
if ( (v11[58] & 2) != 0 ) /*0x100eff24*/
{
sub_100FDEA0(a1: 161, a2: (unsigned __int8)byte_10431470[(unsigned __int8)v11[36]]); /*0x100eff38*/
sub_100FDEA0(a1: 162, a2: (unsigned __int8)byte_10431470[(unsigned __int8)v11[37]]); /*0x100eff4f*/
v46 = (unsigned __int8)byte_10431470[(unsigned __int8)v11[35]]; /*0x100eff5a*/
}
else
{
sub_100FDEA0(a1: 161, a2: v92 & 0x7C); /*0x100eff74*/
sub_100FDEA0(a1: 162, a2: v93 & 0x7C); /*0x100eff8b*/
v46 = v91 & 0x7C; /*0x100eff96*/
}
sub_100FDEA0(a1: 163, a2: v46); /*0x100effa1*/
v47 = sub_100EF140(a1: v11[34], a2: v11[31]); /*0x100effb1*/
sub_100FDEA0(a1: v78 + 168, a2: v47 & 0xFFFFFF7C | 2); /*0x100effc6*/
sub_101261B0(a1: v78, a2: v6, a3: a5, a4: v94, a5: v97); /*0x100effdd*/
*(_DWORD *)dword_1099AE60 |= 0x10000 << v78; /*0x100efff7*/
sub_100FF920(); /*0x100efff9*/
return 0; /*0x100f0007*/
}
if ( (v90 & 0x40) != 0 ) /*0x100f000b*/
{
v88[3] = 33; /*0x100f000d*/
return 0; /*0x100f001a*/
}
v99 = (unsigned __int8)v88[1]; /*0x100f001f*/
v49 = (unsigned __int8)v40[20 * v99 + 16]; /*0x100f0029*/
i = 20 * v99; /*0x100f0031*/
v79 = v49; /*0x100f0035*/
if ( v49 < 4 ) /*0x100f0039*/
{
if ( v40[20 * v99 + 15] == 1 ) /*0x100f0044*/
{
v12 = sub_101F3980(a1: a3, a2: v49, a3: *((_DWORD *)v11 + 24)); /*0x100f0063*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v79)) != 0 ) /*0x100f0073*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v79); /*0x100f0079*/
sub_100FF9A0(); /*0x100f007b*/
}
}
v50 = sub_1011BF50( /*0x100f00c0*/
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
v51 = sub_100B5AC0(a1: v40[16] + 4, a2: v11[32], a3: (_BYTE *)(v50 + *((_DWORD *)v11 + 24))) + v50; /*0x100f00da*/
v52 = sub_100B5AC0(a1: v40[36] + 4, a2: v11[32], a3: (_BYTE *)(v51 + *((_DWORD *)v11 + 24))); /*0x100f00e8*/
sub_100FDFA0(a1: *((_DWORD *)v11 + 24), a2: v52 + v51); /*0x100f00f7*/
v53 = i; /*0x100f00fc*/
v40[i + 8] = v83; /*0x100f0108*/
v40[v53 + 10] = a5; /*0x100f010c*/
v40[v53 + 11] = a4; /*0x100f0114*/
v40[v53 + 14] = v95; /*0x100f011c*/
v40[v53 + 15] = 1; /*0x100f0120*/
v40[v53 + 18] = (v90 & 0x80) == 0x80; /*0x100f0134*/
v88[1] = 1 - v99; /*0x100f0144*/
v88[3] = 33; /*0x100f0147*/
v88[4] = 33; /*0x100f014b*/
sub_1011C1B0(a1: v6, a2: a4, a3: &v91); /*0x100f0156*/
LOBYTE(v101) = sub_100EF140(a1: v11[34], a2: v11[31]) & 0x7C | 2; /*0x100f016f*/
v99 = (int)(v40 + 16); /*0x100f0176*/
v84 = 2; /*0x100f017a*/
do /*0x100f0251*/
{
sub_100FDEA0(a1: 160, a2: *(unsigned __int8 *)v99); /*0x100f0190*/
if ( (v11[58] & 2) != 0 ) /*0x100f019d*/
{
sub_100FDEA0(a1: 161, a2: (unsigned __int8)byte_10431470[(unsigned __int8)v11[36]]); /*0x100f01b1*/
sub_100FDEA0(a1: 162, a2: (unsigned __int8)byte_10431470[(unsigned __int8)v11[37]]); /*0x100f01c8*/
v54 = (unsigned __int8)byte_10431470[(unsigned __int8)v11[35]]; /*0x100f01d3*/
}
else
{
sub_100FDEA0(a1: 161, a2: v92 & 0x7C); /*0x100f01ec*/
sub_100FDEA0(a1: 162, a2: v93 & 0x7C); /*0x100f0203*/
v54 = v91 & 0x7C; /*0x100f020e*/
}
sub_100FDEA0(a1: 163, a2: v54); /*0x100f021a*/
sub_100FDEA0(a1: *(unsigned __int8 *)v99 + 168, a2: v101); /*0x100f0235*/
v38 = v84 == 1; /*0x100f0248*/
v99 += 20; /*0x100f0249*/
--v84; /*0x100f024d*/
}
while ( !v38 ); /*0x100f0251*/
sub_10126350(a1: v79, a2: v6, a3: (unsigned __int8)v88[4], a4: v94, a5: v40[-i + 33]); /*0x100f0277*/
sub_101264D0(a1: v79, a2: v6, a3: a5, a4: v94, a5: v97); /*0x100f028e*/
if ( v79 < 2 ) /*0x100f0298*/
*(_DWORD *)dword_1099AE60 |= 0x30000u; /*0x100f02c3*/
else
*(_DWORD *)dword_1099AE60 |= 0xC0000u; /*0x100f02a4*/
sub_100FF920(); /*0x100f02aa*/
sub_100FF920(); /*0x100f02af*/
return 0; /*0x100f02bd*/
}
return v12; /*0x100f0039*/
case 33: /*0x100ef33d*/
v55 = (_BYTE *)dword_109B204C[v10 / 4]; /*0x100f02dd*/
if ( v55 == nullptr ) /*0x100f02e5*/
return v12; /*0x100f02e5*/
if ( v55[16] == (_BYTE)v83 /*0x100f0311*/
&& v55[18] == (_BYTE)a5
&& v55[19] == (_BYTE)a4
&& v55[23] == 1
&& (unsigned __int8)(v56 = v55[24]) < 4u )
{
v80 = v55[24]; /*0x100f031c*/
v12 = sub_101F3980(a1: a3, a2: v56, a3: *((_DWORD *)v11 + 24)); /*0x100f032f*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v80)) != 0 ) /*0x100f033f*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v80); /*0x100f0345*/
sub_100FF9A0(); /*0x100f0347*/
}
v55[18] = 33; /*0x100f034c*/
v55[23] = 0; /*0x100f0350*/
v55[1] = 0; /*0x100f0354*/
}
else
{
if ( v55[36] != (_BYTE)v83 ) /*0x100f0360*/
return v12; /*0x100f0360*/
if ( v55[38] != (_BYTE)a5 ) /*0x100f036d*/
return v12; /*0x100f036d*/
if ( v55[39] != (_BYTE)a4 ) /*0x100f037a*/
return v12; /*0x100f037a*/
if ( v55[43] != 1 ) /*0x100f0384*/
return v12; /*0x100f0384*/
v57 = v55[44]; /*0x100f038a*/
if ( (unsigned __int8)v57 >= 4u ) /*0x100f038f*/
return v12; /*0x100f038f*/
v81 = v55[44]; /*0x100f039e*/
v12 = sub_101F3980(a1: a3, a2: v57, a3: *((_DWORD *)v11 + 24)); /*0x100f03b1*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v81)) != 0 ) /*0x100f03c1*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v81); /*0x100f03c7*/
sub_100FF9A0(); /*0x100f03c9*/
}
v55[38] = 33; /*0x100f03ce*/
v55[43] = 0; /*0x100f03d2*/
v55[1] = 1; /*0x100f03d6*/
}
goto LABEL_270; /*0x100f0358*/
case 34: /*0x100ef33d*/
v89 = (unsigned __int8 *)dword_109B204C[v10 / 4]; /*0x100f047e*/
if ( v89 == nullptr ) /*0x100f0482*/
return v12; /*0x100f0482*/
v12 = sub_10126150(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x100f04a2*/
if ( v12 < 0 ) /*0x100f04a9*/
return v12; /*0x100f04a9*/
v12 = 0; /*0x100f04b3*/
if ( (v90 & 0x40) != 0 || v89[24] >= 4u || v89[44] >= 4u ) /*0x100f04cf*/
return v12; /*0x100f04cf*/
v58 = v89[1]; /*0x100f04d5*/
v99 = v58; /*0x100f04dc*/
v59 = (int)&v89[20 * v58 + 8]; /*0x100f04e0*/
v82 = *(_BYTE *)(v59 + 16); /*0x100f04e8*/
v38 = *(_BYTE *)(v59 + 15) == 1; /*0x100f04ec*/
v101 = v59; /*0x100f04f0*/
if ( v38 ) /*0x100f04f4*/
{
v12 = sub_101F3980(a1: a3, a2: v82, a3: *((_DWORD *)v11 + 24)); /*0x100f050f*/
if ( (*(_DWORD *)dword_1099AE60 & (0x10000 << v82)) != 0 ) /*0x100f051f*/
{
*(_DWORD *)dword_1099AE60 &= ~(0x10000 << v82); /*0x100f0525*/
sub_100FF9A0(); /*0x100f0527*/
}
}
v12 += sub_1011BD30( /*0x100f056c*/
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
v60 = (_BYTE *)v101; /*0x100f056e*/
*(_BYTE *)(v101 + 8) = v83; /*0x100f0572*/
v60[11] = a4; /*0x100f057c*/
v60[10] = a5; /*0x100f057f*/
v60[13] = v97; /*0x100f0586*/
v60[14] = v95; /*0x100f058d*/
v60[15] = 1; /*0x100f0590*/
v60[18] = (v90 & 0x80) == 0x80; /*0x100f05a4*/
v89[1] = 1 - v99; /*0x100f05b3*/
v89[3] = a5; /*0x100f05b6*/
goto LABEL_270; /*0x100f05b9*/
case 35: /*0x100ef33d*/
sub_10126830(a1: v6, a2: a5, a3: a6); /*0x100f045b*/
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x100f046f*/
goto LABEL_270; /*0x100f0471*/
case 36: /*0x100ef33d*/
v12 = sub_1011CDE0(a1: v6, a2: 5, a3, a4, a5, a6: *((_DWORD *)v11 + 24)); /*0x100efbe0*/
if ( a3 > 0 ) /*0x100efbe2*/
v8 = 0; /*0x100efbe4*/
v34 = *(int *)((char *)dword_109B204C + v85); /*0x100efbea*/
if ( v34 != 0 ) /*0x100efbf2*/
{
v35 = (_BYTE *)(v34 + 23); /*0x100efbf8*/
i = v34 + 23; /*0x100efbfb*/
v99 = 2; /*0x100efbff*/
do /*0x100efc59*/
{
if ( *(v35 - 4) == (_BYTE)a4 && *v35 == 1 && *(v35 - 7) == (_BYTE)v83 ) /*0x100efc1c*/
{
v36 = v35[1]; /*0x100efc1e*/
if ( v36 < 4u ) /*0x100efc23*/
{
v37 = sub_1011CDE0(a1: v6, a2: v36, a3: v8, a4, a5, a6: v12 + *((_DWORD *)v11 + 24)); /*0x100efc3b*/
v35 = (_BYTE *)i; /*0x100efc40*/
v12 += v37; /*0x100efc47*/
}
}
v35 += 20; /*0x100efc4d*/
v38 = v99 == 1; /*0x100efc50*/
i = (int)v35; /*0x100efc51*/
--v99; /*0x100efc55*/
}
while ( !v38 ); /*0x100efc59*/
}
goto LABEL_270; /*0x100efc59*/
case 37: /*0x100ef33d*/
if ( a3 >= 0 ) /*0x100f03e5*/
{
if ( a5 < 0x10 || a5 == 17 ) /*0x100f03ef*/
{
v12 = sub_10259380(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x100f041a*/
goto LABEL_270; /*0x100f041c*/
}
goto LABEL_176; /*0x100f03ef*/
}
if ( a5 < 0x10 || a5 == 17 ) /*0x100f0429*/
{
sub_100EF120(a1: v13, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | 0x100, a4: a5); /*0x100f043e*/
return 0; /*0x100f044f*/
}
return v12; /*0x100f0429*/
case 38: /*0x100ef33d*/
if ( (v11[46] & 1) == 0 ) /*0x100f05c2*/
return v12; /*0x100f05c2*/
v12 = sub_1011F480(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100f05e0*/
goto LABEL_270; /*0x100f05e2*/
case 39: /*0x100ef33d*/
if ( (v11[46] & 2) == 0 ) /*0x100f05eb*/
return v12; /*0x100f05eb*/
v12 = sub_1011F4F0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x100f0609*/
goto LABEL_270; /*0x100f060b*/
case 40: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f0613*/
return v12; /*0x100f0613*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 0, a2: 0, a3: a5); /*0x100f0632*/
goto LABEL_270; /*0x100f0634*/
case 41: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f063c*/
return v12; /*0x100f063c*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x100f0658*/
goto LABEL_270; /*0x100f065a*/
case 42: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f0662*/
return v12; /*0x100f0662*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 3, a2: 0, a3: a6); /*0x100f0681*/
goto LABEL_270; /*0x100f0683*/
case 43: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f068b*/
return v12; /*0x100f068b*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 4, a2: 0, a3: a5); /*0x100f06aa*/
goto LABEL_270; /*0x100f06ac*/
case 44: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f06b4*/
return v12; /*0x100f06b4*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 5, a2: 0, a3: a5); /*0x100f06d3*/
goto LABEL_270; /*0x100f06d5*/
case 45: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f06dd*/
return v12; /*0x100f06dd*/
v12 = (*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 6, a2: 0, a3: a5); /*0x100f06fc*/
goto LABEL_270; /*0x100f06fe*/
case 46: /*0x100ef33d*/
if ( (_BYTE)v13 == 0xFF ) /*0x100f0706*/
return v12; /*0x100f0706*/
(*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x100f0718*/
v12 = sub_1004D560(a1: a3, a2: *((_BYTE **)v11 + 24)); /*0x100f072c*/
goto LABEL_270; /*0x100f072e*/
case 47: /*0x100ef33d*/
if ( a3 < 0 ) /*0x100f0735*/
{
if ( (_BYTE)v13 == 0xFF ) /*0x100f0789*/
return v12; /*0x100f0789*/
if ( (a5 & 0x40) == 0 ) /*0x100f0794*/
{
sub_100EF170(a1: v83, a2: a5); /*0x100f0801*/
return 0; /*0x100f0812*/
}
v61 = (_DWORD *)((char *)dword_109B1E84 + 2520); /*0x100f07a2*/
if ( *((_DWORD *)dword_109B1E84 + 630) == 4 ) /*0x100f07ab*/
{
(*(&funcs_100EF1C6 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x100f07b9*/
v12 = sub_1004D560(a1: -1, a2: *((_BYTE **)v11 + 24)); /*0x100f07ce*/
*v61 = 3; /*0x100f07d0*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0x1000) != 0 ) /*0x100f07e1*/
{
*(_DWORD *)dword_1099AE60 &= ~0x1000u; /*0x100f07ec*/
sub_100FF9A0(); /*0x100f07ee*/
}
}
else
{
if ( (_BYTE)v13 == 0xFF ) /*0x100f073a*/
goto LABEL_211; /*0x100f073a*/
if ( (a5 & 0x40) != 0 ) /*0x100f0757*/
v12 = sub_101F3FA0(a1: a3, a2: *((_DWORD *)v11 + 24)); /*0x100f0766*/
else
v12 = sub_1004D6D0(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x100f077f*/
}
goto LABEL_270; /*0x100f0768*/
case 48: /*0x100ef33d*/
v62 = a6 & 0x3FF; /*0x100f0822*/
if ( (v11[(a5 & 3) + 54] & 0x40) == 0 ) /*0x100f082f*/
goto LABEL_176; /*0x100f082f*/
if ( a3 >= 0 ) /*0x100f0837*/
{
v12 = sub_1004D770(a1: a3, a2: v62, a3: *((_DWORD *)v11 + 24)); /*0x100f091e*/
goto LABEL_270; /*0x100f0920*/
}
if ( sub_10004250() == 0 ) /*0x100f0844*/
{
sub_100EF120(a1: v63, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | (v101 << 8), a4: v62 | 0x10000); /*0x100f085b*/
return 0; /*0x100f086e*/
}
if ( ((int (__cdecl *)(int *, int, unsigned int, int *))off_10432068[10 * *((_DWORD *)v11 + 1)])( /*0x100f089c*/
a1: &dword_109B1E88[2 * v83],
a2: 256,
a3: v62,
a4: &v102) >= 0 )
{
v64 = v11[(v102 & 3) + 54] & 3; /*0x100f08b7*/
if ( (int)sub_10123DF0(a1: 1, a2: 134, a3: v64, a4: v104) >= 0 /*0x100f08e8*/
&& (int)sub_10123DF0(a1: 1, a2: 129, a3: v64, a4: v103) >= 0 )
{
sub_10123DF0(a1: 1, a2: 164, a3: v64, a4: 0); /*0x100f08f8*/
return 0; /*0x100f090b*/
}
}
return 0; /*0x100f08e8*/
case 49: /*0x100ef33d*/
if ( a3 < 0 ) /*0x100f0985*/
{
if ( a5 == 0 ) /*0x100f0991*/
{
if ( v11[58] == 1 ) /*0x100f099b*/
{
v66 = (_BYTE *)(v10 + dword_109B1E80 + 32); /*0x100f09ae*/
if ( *v66 != (_BYTE)a6 ) /*0x100f09b4*/
{
*v66 = a6; /*0x100f09c0*/
if ( a6 == 255 ) /*0x100f09c2*/
{
v96 = &unk_10432030; /*0x100f09d7*/
sub_10122050(a1: 0, a2: 131358, a3: 3, a4: &unk_10432030); /*0x100f09db*/
return 0; /*0x100f09ee*/
}
if ( a6 == 254 ) /*0x100f09f5*/
{
v96 = &unk_10431FF0; /*0x100f0a0a*/
sub_10122050(a1: 0, a2: 131358, a3: 3, a4: &unk_10431FF0); /*0x100f0a0e*/
return 0; /*0x100f0a21*/
}
if ( ((int (__cdecl *)(int *, int, int, void **))off_10432068[10 * *((_DWORD *)v11 + 1)])( /*0x100f0a60*/
a1: &dword_109B1E88[2 * v83],
a2: 257,
a3: a6,
a4: &v96) >= 0
&& v96 != nullptr )
{
sub_10122050(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v96); /*0x100f0a6f*/
return 0; /*0x100f0a82*/
}
}
}
return 0; /*0x100f0a60*/
}
if ( a5 == 1 && v11[59] == 1 ) /*0x100f0a90*/
{
v67 = (_BYTE *)(v10 + dword_109B1E80 + 33); /*0x100f0aa0*/
if ( *v67 != (_BYTE)a6 ) /*0x100f0aaa*/
{
*v67 = a6; /*0x100f0ab6*/
if ( a6 == 255 ) /*0x100f0ab8*/
{
v68 = &unk_10432030; /*0x100f0aba*/
v96 = &unk_10432030; /*0x100f0abf*/
v69 = 3; /*0x100f0ac3*/
}
else if ( a6 == 254 ) /*0x100f0ad0*/
{
v68 = &unk_10432010; /*0x100f0ad2*/
v96 = &unk_10432010; /*0x100f0ad7*/
v69 = 3; /*0x100f0adb*/
}
else
{
v70 = ((int (__cdecl *)(int *, int, int, void **))off_10432068[10 * *((_DWORD *)v11 + 1)])( /*0x100f0b03*/
a1: &dword_109B1E88[2 * v83],
a2: 257,
a3: a6,
a4: &v96);
v69 = 0x7FFFFFFF; /*0x100f0b0f*/
if ( v70 < 0 ) /*0x100f0b14*/
return 0; /*0x100f0b14*/
v68 = v96; /*0x100f0b16*/
if ( v96 == nullptr ) /*0x100f0b1c*/
return 0; /*0x100f0b1c*/
}
sub_10122050(a1: 0, a2: 131390, a3: v69, a4: v68); /*0x100f0b27*/
}
}
return 0; /*0x100f0b3a*/
}
if ( a5 != 0 ) /*0x100f0b41*/
{
if ( a5 == 1 && v11[59] == 1 && *(v72 = (_BYTE *)(v10 + dword_109B1E80 + 33)) != (_BYTE)a6 ) /*0x100f0b9a*/
{
*v72 = a6; /*0x100f0ba4*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x100f0bb9*/
}
else
{
LABEL_176:
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x100f03f1*/
}
}
else if ( v11[58] != 1 || *(v71 = (_BYTE *)(v10 + dword_109B1E80 + 32)) == (_BYTE)a6 ) /*0x100f0b5d*/
{
LABEL_211:
v73 = *((_DWORD *)v11 + 24); /*0x100f073c*/
LABEL_212:
v12 = sub_1004D720(a1: a3, a2: 0, a3: v73); /*0x100f0740*/
}
else
{
*v71 = a6; /*0x100f0b67*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x100f0b77*/
}
LABEL_270:
if ( v12 > 0 && v8 < 0 ) /*0x100f0bda*/
return sub_100FDFA0(a1: *((_DWORD *)v11 + 24), a2: v12); /*0x100f0be6*/
return v12; /*0x100f0000*/
case 50: /*0x100ef33d*/
if ( a5 == 0 ) /*0x100f092b*/
goto LABEL_237; /*0x100f092b*/
if ( a5 <= 1 || a5 > 5 ) /*0x100f0939*/
goto LABEL_176; /*0x100f0939*/
v65 = v11[a5 + 52]; /*0x100f0942*/
if ( (v65 & 0x40) != 0 ) /*0x100f0949*/
v12 = sub_1011C810(a1: v6, a2: a3, a3: a4, a4: v65 & 3, a5: *((_DWORD *)v11 + 24)); /*0x100f0962*/
else
LABEL_237:
v12 = sub_1011C730(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x100f0969*/
goto LABEL_270; /*0x100f0964*/
default:
goto LABEL_211;
}
}
