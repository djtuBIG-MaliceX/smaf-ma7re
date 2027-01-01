// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015BA80
// address: 0x1015ba80
// end: 0x1015c61e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015BA80@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // ecx
int result; // eax
int v6; // edi
char *v7; // ebp
int v8; // edi
bool v9; // zf
int v10; // eax
unsigned int v11; // eax
_BYTE *v12; // eax
int i; // ecx
_DWORD *v14; // eax
int j; // ecx
int *v16; // esi
int v17; // ecx
unsigned int v18; // ecx
_DWORD *v19; // eax
unsigned int v20; // edx
int v21; // eax
int v22; // esi
int v23; // esi
char v24; // al
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // eax
int v32; // eax
_BYTE *v33; // esi
_BYTE *v34; // esi
unsigned int v35; // edi
int v36; // esi
int v37; // eax
int v38; // eax
unsigned __int8 *v39; // esi
int m; // edi
_BYTE *v41; // esi
int n; // edi
unsigned int ii; // esi
char v44; // al
int v45; // esi
char v46; // al
char v47; // cl
char v48; // cl
char v49; // dl
int v51; // [esp+0h] [ebp-48h]
int v53; // [esp+4h] [ebp-44h]
int v54; // [esp+10h] [ebp-38h] BYREF
int v55; // [esp+14h] [ebp-34h]
int v56; // [esp+18h] [ebp-30h]
int v57; // [esp+1Ch] [ebp-2Ch]
unsigned int v58; // [esp+20h] [ebp-28h]
_DWORD *v59; // [esp+24h] [ebp-24h]
int v60; // [esp+28h] [ebp-20h]
int v61; // [esp+2Ch] [ebp-1Ch]
int v62; // [esp+30h] [ebp-18h] BYREF
int v63; // [esp+34h] [ebp-14h] BYREF
int v64; // [esp+38h] [ebp-10h] BYREF
__int64 v65; // [esp+3Ch] [ebp-Ch] BYREF
char v66; // [esp+44h] [ebp-4h]
int k; // [esp+4Ch] [ebp+4h]
int v68; // [esp+4Ch] [ebp+4h]

v56 = 0; /*0x1015ba9c*/
v58 = (unsigned __int8)a3; /*0x1015baa0*/
v57 = BYTE1(a3); /*0x1015baa4*/
if ( (unsigned __int8)a3 >= 4u || BYTE1(a3) >= 9u || BYTE1(a3) == 3 && (_BYTE)a3 != 0 || a4 == nullptr ) /*0x1015bac6*/
return -2; /*0x1015c614*/
if ( a3 == 1025 || a3 == 1792 ) /*0x1015bafa*/
{
v4 = *(_DWORD *)(dword_109DB0C8 + 8); /*0x1015badb*/
if ( v4 != 34 && v4 != 35 ) /*0x1015bae6*/
return -24; /*0x1015baf3*/
}
else if ( a3 == 2048 && *(_DWORD *)(dword_109DB0C8 + 8) != 35 ) /*0x1015bb0e*/
{
return -24; /*0x1015bb1b*/
}
if ( (BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8) && a4[6] == 0 ) /*0x1015bb2e*/
return -2; /*0x1015bb2e*/
if ( (int)a4[1] > 10 ) /*0x1015bb40*/
return -2; /*0x1015bb40*/
v6 = (unsigned __int8)byte_104FD520[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x1015bb42*/
v61 = v6; /*0x1015bb50*/
if ( v6 == 255 ) /*0x1015bb54*/
return -2; /*0x1015bb3b*/
v7 = (char *)dword_109F20EC + 140 * v6; /*0x1015bb70*/
v8 = dword_109F20E8 + 552 * v6; /*0x1015bb72*/
v10 = *(_DWORD *)v7; /*0x1015bb77*/
v9 = *(_DWORD *)v7 == 0; /*0x1015bb77*/
v60 = v8; /*0x1015bb79*/
if ( v9 ) /*0x1015bb7d*/
{
v11 = *a4 | 1; /*0x1015bb96*/
}
else
{
if ( v10 != 1 ) /*0x1015bb80*/
return -1; /*0x1015bb82*/
v11 = *a4 & 0xFFFFFFFE; /*0x1015bb8f*/
}
*a4 = v11; /*0x1015bb99*/
*((_DWORD *)v7 + 24) = 0; /*0x1015bb9b*/
*((_DWORD *)v7 + 27) = 0; /*0x1015bb9e*/
*((_DWORD *)v7 + 16) = 0; /*0x1015bba1*/
v7[45] = -1; /*0x1015bba4*/
v7[43] = 1; /*0x1015bba8*/
v7[44] = 4; /*0x1015bbac*/
v7[46] = 0; /*0x1015bbb0*/
v7[39] = 0; /*0x1015bbb3*/
v7[47] = 0; /*0x1015bbb6*/
v7[48] = -1; /*0x1015bbb9*/
v7[49] = 1; /*0x1015bbbd*/
v12 = v7 + 54; /*0x1015bbc1*/
for ( i = 4; i != 0; --i ) /*0x1015bbc4*/
{
*(v12 - 4) = 0; /*0x1015bbd0*/
*v12++ = 0; /*0x1015bbd3*/
}
*((_WORD *)v7 + 29) = 0; /*0x1015bbd9*/
*(_DWORD *)v8 = 0; /*0x1015bbdd*/
*(_DWORD *)(v8 + 4) = 0; /*0x1015bbdf*/
*(_DWORD *)(v8 + 8) = 0; /*0x1015bbe2*/
*(_DWORD *)(v8 + 12) = 0; /*0x1015bbe5*/
*(_DWORD *)(v8 + 16) = 0; /*0x1015bbe8*/
*(_DWORD *)(v8 + 20) = 0; /*0x1015bbeb*/
*(_DWORD *)(v8 + 24) = 0; /*0x1015bbee*/
*(_BYTE *)(v8 + 28) = 0; /*0x1015bbf1*/
*(_BYTE *)(v8 + 29) = -1; /*0x1015bbf4*/
*(_BYTE *)(v8 + 30) = 0; /*0x1015bbf8*/
*(_BYTE *)(v8 + 31) = -1; /*0x1015bbfb*/
*(_BYTE *)(v8 + 32) = 0x80; /*0x1015bbff*/
*(_BYTE *)(v8 + 33) = 0x80; /*0x1015bc03*/
*(_DWORD *)(v8 + 36) = 0; /*0x1015bc07*/
v14 = (_DWORD *)(v8 + 44); /*0x1015bc0a*/
for ( j = 64; j != 0; --j ) /*0x1015bc0d*/
{
*(v14 - 1) = 0; /*0x1015bc12*/
*v14 = 0; /*0x1015bc15*/
v14 += 2; /*0x1015bc17*/
}
v59 = nullptr; /*0x1015bc20*/
switch ( BYTE1(a3) )
{
case 0:
case 1:
case 2:
case 3:
v16 = &dword_109F20F0[2 * v61]; /*0x1015bc3d*/
result = ((int (__cdecl *)(int *, unsigned int *, int, int))off_104FEC1C[10 * a4[1]])( /*0x1015bc48*/
a1: v16,
a2: a4,
a3: a1,
a4: a2);
if ( result >= 0 ) /*0x1015bc54*/
{
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_104FEC30[10 * a4[1]])(a1: v16, a2: 5, a3: 0, a4: &v63) < 0 ) /*0x1015bc79*/
v63 = 0; /*0x1015bc7b*/
*((_DWORD *)v7 + 16) = v63; /*0x1015bc87*/
v17 = ((int (__cdecl *)(int *, int, int))off_104FEC20[10 * a4[1]])(a1: v16, a2: v51, a3: v53); /*0x1015bc98*/
if ( v57 != 0 ) /*0x1015bca3*/
{
v18 = v17 & 0xFFFE7FFF; /*0x1015bca5*/
if ( v57 == 1 ) /*0x1015bcac*/
{
v55 = v18 | 0x300000; /*0x1015bccb*/
}
else
{
if ( v57 == 3 ) /*0x1015bcb1*/
v18 |= 0x200000u; /*0x1015bcb9*/
v55 = v18; /*0x1015bcb3*/
}
}
else
{
v55 = v17 | 0x700000; /*0x1015bcd7*/
}
goto LABEL_47; /*0x1015bcb7*/
}
return result; /*0x1015bc54*/
case 4:
goto LABEL_46;
case 5:
*a4 = 0; /*0x1015bcdd*/
goto LABEL_46; /*0x1015bcdf*/
case 6:
v7[43] = 0; /*0x1015bce1*/
v59 = (_DWORD *)a4[6]; /*0x1015bce7*/
v55 = v59[1] != 1 ? 4 : 1;
goto LABEL_47; /*0x1015bcfb*/
case 7:
v19 = (_DWORD *)a4[6]; /*0x1015bcfd*/
*a4 = 0; /*0x1015bd00*/
a4[1] = 0; /*0x1015bd02*/
v59 = v19; /*0x1015bd05*/
goto LABEL_46; /*0x1015bd09*/
case 8:
v59 = (_DWORD *)a4[6]; /*0x1015bd0e*/
LABEL_46:
v55 = 0; /*0x1015bd12*/
LABEL_47:
if ( (v55 & 0x8000000) != 0 ) /*0x1015bd20*/
result = sub_1018FFF0(a1: v61, a2: 1); /*0x1015bd29*/
else
result = sub_1018FFF0(a1: v61, a2: 0); /*0x1015bd31*/
if ( result < 0 ) /*0x1015bd3b*/
return result; /*0x1015bd3b*/
if ( (v55 & 0x8000000) == 0x8000000 )
{
v20 = v55 & 0xFFFFFF80; /*0x1015bd52*/
v7[44] = 5; /*0x1015bd5b*/
v55 = v20; /*0x1015bd5f*/
sub_10165080(a1: 1, a2: 224); /*0x1015bd63*/
sub_10165080(a1: 1, a2: 0); /*0x1015bd6a*/
sub_10165080(a1: 2, a2: 128); /*0x1015bd76*/
sub_10165080(a1: 0, a2: 32); /*0x1015bd7e*/
sub_10165080(a1: 0, a2: 0); /*0x1015bd85*/
result = sub_101CDA00(); /*0x1015bd8d*/
if ( result < 0 ) /*0x1015bd94*/
return result; /*0x1015bd94*/
}
else
{
v7[44] = (v55 & 0x2000000) != 0 ? 1 : 4;
}
v21 = *a4 & 0xF00; /*0x1015bdbb*/
if ( (unsigned int)v21 > 0x300 ) /*0x1015bdc5*/
{
if ( v21 != 1024 ) /*0x1015be26*/
goto LABEL_69; /*0x1015be26*/
if ( *(_BYTE *)(dword_109DB0C8 + 52) == 0 && *(_BYTE *)(dword_109DB0C8 + 53) == 0 ) /*0x1015be6e*/
{
v7[58] = 6; /*0x1015be70*/
v7[59] = 6; /*0x1015be74*/
goto LABEL_79; /*0x1015be78*/
}
goto LABEL_78; /*0x1015be6e*/
}
switch ( v21 ) /*0x1015bdc7*/
{
case 256: /*0x1015bdc7*/
v22 = 0; /*0x1015bddc*/
while ( (int)sub_101907F0(a1: v22) >= 0 ) /*0x1015bdeb*/
{
v7[v22 + 58] = 2; /*0x1015bded*/
if ( (unsigned int)++v22 >= 2 ) /*0x1015bdf6*/
goto LABEL_79; /*0x1015bdf6*/
}
LABEL_74:
v56 = 1; /*0x1015be52*/
goto LABEL_79; /*0x1015be5f*/
case 512: /*0x1015bdc7*/
goto LABEL_79; /*0x1015bdd5*/
case 768: /*0x1015bdc7*/
if ( *(_BYTE *)(dword_109DB0C8 + 52) != 0 || *(_BYTE *)(dword_109DB0C8 + 53) != 0 ) /*0x1015be0c*/
{
LABEL_78:
v56 = 1; /*0x1015be7a*/
goto LABEL_79; /*0x1015be7a*/
}
if ( (v55 & 0x6000) != 0 ) /*0x1015be15*/
{
v7[58] = 5; /*0x1015be17*/
v7[59] = 5; /*0x1015be1b*/
}
LABEL_79:
v24 = v7[59]; /*0x1015be7e*/
if ( v24 == 1 || v24 == 2 ) /*0x1015be87*/
{
v64 = 127; /*0x1015be8f*/
sub_10187530(a1: 0, a2: &v64); /*0x1015be97*/
}
v25 = *a4 & 0xF000; /*0x1015bea5*/
if ( v25 == 4096 ) /*0x1015beaf*/
{
if ( (int)sub_10190730(a1: &v54) >= 0 ) /*0x1015c0d3*/
{
v7[54] = v54 | 0x80; /*0x1015c0db*/
sub_1018B260(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1015c0ea*/
sub_1018B260(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1015c0fb*/
sub_1018B260(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1015c10c*/
v30 = v54; /*0x1015c111*/
dword_109DA920[2 * v54] = a3; /*0x1015c119*/
byte_109DA924[8 * v30] = 1; /*0x1015c120*/
goto LABEL_108; /*0x1015c12b*/
}
goto LABEL_107; /*0x1015c0d3*/
}
if ( v25 != 0x2000 ) /*0x1015beba*/
{
if ( v25 == 12288 ) /*0x1015bec5*/
{
if ( v57 == 2 || v57 == 4 || v57 == 6 || v57 == 8 ) /*0x1015c0bc*/
v7[47] = 1; /*0x1015c0be*/
}
else
{
if ( (v55 & 0x200) != 0 ) /*0x1015bed2*/
{
if ( (int)sub_10190730(a1: &v54) < 0 ) /*0x1015bee3*/
{
v56 = 1; /*0x1015bf3c*/
}
else
{
v7[54] = v54 | 0x40; /*0x1015beeb*/
sub_1018B260(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1015befa*/
sub_1018B260(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1015bf0b*/
sub_1018B260(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1015bf1c*/
v26 = v54; /*0x1015bf21*/
dword_109DA920[2 * v54] = a3; /*0x1015bf29*/
byte_109DA924[8 * v26] = 0; /*0x1015bf33*/
}
}
if ( (v55 & 0x400) != 0 ) /*0x1015bf47*/
{
if ( (int)sub_10190730(a1: &v54) < 0 ) /*0x1015bf58*/
{
v56 = 1; /*0x1015bfb1*/
}
else
{
v7[55] = v54 | 0x40; /*0x1015bf60*/
sub_1018B260(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1015bf6f*/
sub_1018B260(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1015bf80*/
sub_1018B260(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1015bf91*/
v27 = v54; /*0x1015bf96*/
dword_109DA920[2 * v54] = a3; /*0x1015bf9e*/
byte_109DA924[8 * v27] = 0; /*0x1015bfa8*/
}
}
if ( (v55 & 0x800) != 0 ) /*0x1015bfbc*/
{
if ( (int)sub_10190730(a1: &v54) < 0 ) /*0x1015bfcd*/
{
v56 = 1; /*0x1015c026*/
}
else
{
v7[56] = v54 | 0x40; /*0x1015bfd5*/
sub_1018B260(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1015bfe4*/
sub_1018B260(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1015bff5*/
sub_1018B260(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1015c006*/
v28 = v54; /*0x1015c00b*/
dword_109DA920[2 * v54] = a3; /*0x1015c013*/
byte_109DA924[8 * v28] = 0; /*0x1015c01d*/
}
}
if ( (v55 & 0x1000) != 0 ) /*0x1015c031*/
{
if ( (int)sub_10190730(a1: &v54) >= 0 ) /*0x1015c046*/
{
v7[57] = v54 | 0x40; /*0x1015c052*/
sub_1018B260(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1015c061*/
sub_1018B260(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1015c072*/
sub_1018B260(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1015c083*/
v29 = v54; /*0x1015c088*/
dword_109DA920[2 * v54] = a3; /*0x1015c090*/
byte_109DA924[8 * v29] = 0; /*0x1015c097*/
goto LABEL_108; /*0x1015c0a1*/
}
LABEL_107:
v56 = 1; /*0x1015c12d*/
}
}
}
LABEL_108:
v62 = 0; /*0x1015c131*/
if ( (v55 & 1) != 0 ) /*0x1015c13a*/
{
v55 &= 0xFFFFFFC3; /*0x1015c14e*/
v31 = sub_101903E0(a1: v57, a2: 1, a3: &v62); /*0x1015c152*/
*(_DWORD *)(v8 + 36) = v31; /*0x1015c15c*/
if ( v31 == 0 ) /*0x1015c15f*/
v56 = 1; /*0x1015c161*/
}
if ( (v55 & 4) != 0 ) /*0x1015c16a*/
{
v32 = sub_101903E0(a1: v57, a2: 0, a3: &v62); /*0x1015c177*/
*(_DWORD *)(v8 + 36) = v32; /*0x1015c181*/
if ( v32 == 0 ) /*0x1015c184*/
v56 = 1; /*0x1015c186*/
}
v33 = *(_BYTE **)(v8 + 36); /*0x1015c18a*/
if ( v33 != nullptr && v62 != 0 ) /*0x1015c199*/
{
v33[1] = 0; /*0x1015c19f*/
v33[2] = 0; /*0x1015c1a2*/
v33[3] = 33; /*0x1015c1a5*/
v33[4] = 33; /*0x1015c1a9*/
v34 = v33 + 16; /*0x1015c1ad*/
for ( k = 2; k != 0; --k ) /*0x1015c1b0*/
{
v35 = (unsigned __int8)v34[8]; /*0x1015c1c0*/
*((_DWORD *)v34 - 2) = 0; /*0x1015c1c7*/
*((_DWORD *)v34 - 1) = 0; /*0x1015c1ca*/
*v34 = 0; /*0x1015c1cd*/
v34[1] = 0; /*0x1015c1cf*/
v34[2] = 33; /*0x1015c1d2*/
v34[3] = 0; /*0x1015c1d6*/
v34[4] = 0; /*0x1015c1d9*/
v34[5] = 0; /*0x1015c1dc*/
v34[6] = 0; /*0x1015c1df*/
v34[7] = 0; /*0x1015c1e2*/
v34[9] = 0; /*0x1015c1e5*/
v34[10] = 0; /*0x1015c1e8*/
if ( v35 < 4 ) /*0x1015c1eb*/
{
sub_10165080(a1: v35 + 168, a2: 124); /*0x1015c1f6*/
sub_10165080(a1: 160, a2: v35); /*0x1015c201*/
sub_10165080(a1: 161, a2: 0); /*0x1015c20c*/
sub_10165080(a1: 162, a2: 0); /*0x1015c217*/
sub_10165080(a1: 163, a2: 124); /*0x1015c223*/
}
v34 += 20; /*0x1015c22f*/
}
}
if ( (v55 & 0x40) == 0 ) /*0x1015c23e*/
goto LABEL_124; /*0x1015c23e*/
if ( sub_10190660() >= 0 ) /*0x1015c247*/
{
*(_BYTE *)(v60 + 29) = 0; /*0x1015c24d*/
LABEL_124:
v36 = v56; /*0x1015c25f*/
goto LABEL_125; /*0x1015c25f*/
}
v36 = 1; /*0x1015c256*/
if ( v57 == 1 ) /*0x1015c25d*/
goto LABEL_124; /*0x1015c25d*/
LABEL_125:
if ( (v55 & 0x8000) != 0 ) /*0x1015c269*/
{
if ( sub_101906B0() < 0 ) /*0x1015c272*/
v36 = 1; /*0x1015c27a*/
else
v7[46] |= 1u; /*0x1015c274*/
}
if ( (v55 & 0x10000) != 0 ) /*0x1015c287*/
{
if ( sub_101906F0() < 0 ) /*0x1015c290*/
v36 = 1; /*0x1015c298*/
else
v7[46] |= 2u; /*0x1015c292*/
}
if ( (v55 & 0x100000) != 0 ) /*0x1015c2a5*/
{
if ( (int)sub_101901B0(a1: &v65) < 0 ) /*0x1015c2b6*/
{
if ( v57 != 1 ) /*0x1015c2d7*/
v36 = 1; /*0x1015c2d9*/
}
else
{
v37 = v60; /*0x1015c2bc*/
*(_QWORD *)v60 = v65; /*0x1015c2c0*/
*(_BYTE *)(v37 + 28) = v66; /*0x1015c2cd*/
}
}
if ( (v55 & 0x200000) != 0 ) /*0x1015c2e6*/
sub_10190120(a1: v7 + 96); /*0x1015c2ec*/
if ( (v55 & 0x400000) != 0 ) /*0x1015c2fc*/
sub_10190120(a1: v7 + 108); /*0x1015c302*/
if ( v36 != 0 ) /*0x1015c31f*/
{
v68 = -3; /*0x1015c510*/
LABEL_148:
sub_101900D0(a1: v61); /*0x1015c353*/
if ( *(_DWORD *)v60 != 0 ) /*0x1015c368*/
sub_101902A0(a1: *(unsigned __int8 *)(v60 + 28), a2: 0x4000); /*0x1015c374*/
v39 = (unsigned __int8 *)(v7 + 104); /*0x1015c37c*/
for ( m = 2; m != 0; --m ) /*0x1015c37f*/
{
if ( *((_DWORD *)v39 - 2) != 0 ) /*0x1015c387*/
sub_10190180(a1: *v39); /*0x1015c38d*/
v39 += 12; /*0x1015c395*/
}
v41 = v7 + 54; /*0x1015c39b*/
for ( n = 4; n != 0; --n ) /*0x1015c39e*/
{
if ( *v41 != 0 ) /*0x1015c3a9*/
sub_10190780(a1: *v41 & 3); /*0x1015c3af*/
++v41; /*0x1015c3b7*/
}
for ( ii = 0; ii < 2; ++ii ) /*0x1015c3bb*/
{
v44 = v7[ii + 58]; /*0x1015c3c0*/
if ( v44 == 1 || v44 == 2 ) /*0x1015c3ca*/
sub_10190830(a1: ii); /*0x1015c3cd*/
}
if ( *(_DWORD *)(v60 + 36) != 0 ) /*0x1015c3e4*/
sub_10190580(a1: *(_DWORD *)(v60 + 36)); /*0x1015c3e7*/
if ( *(_BYTE *)(v60 + 29) != 0xFF ) /*0x1015c3f7*/
{
sub_10190690(); /*0x1015c3f9*/
*(_BYTE *)(v60 + 29) = -1; /*0x1015c402*/
}
if ( (v7[46] & 1) != 0 ) /*0x1015c40a*/
sub_101906D0(); /*0x1015c40c*/
if ( (v7[46] & 2) != 0 ) /*0x1015c415*/
sub_10190710(); /*0x1015c417*/
return v68; /*0x1015c41c*/
}
else
{
switch ( v57 ) /*0x1015c329*/
{
case 0: /*0x1015c329*/
v38 = sub_10158F70(a1: (v55 & 0x80) == 0x80, a2: v58, a3: a4[1], a4: v55); /*0x1015c33d*/
goto LABEL_146; /*0x1015c33d*/
case 1: /*0x1015c329*/
v38 = sub_10159330(a1: v58, a2: a4[1], a3: (v55 & 0x80) == 0x80); /*0x1015c435*/
goto LABEL_146; /*0x1015c43f*/
case 2: /*0x1015c329*/
v38 = sub_10159530(a1: v58, a2: a4[1], a3: v55); /*0x1015c450*/
goto LABEL_146; /*0x1015c458*/
case 3: /*0x1015c329*/
v38 = sub_10159630(a1: a4[1], a2: v58); /*0x1015c469*/
goto LABEL_146; /*0x1015c471*/
case 4: /*0x1015c329*/
v38 = sub_101597A0(a1: v58); /*0x1015c47a*/
goto LABEL_146; /*0x1015c47f*/
case 5: /*0x1015c329*/
v45 = sub_10190860(); /*0x1015c489*/
if ( v45 >= 0 ) /*0x1015c48d*/
{
sub_10165080(a1: 84, a2: 100); /*0x1015c493*/
sub_10165080(a1: 83, a2: 64); /*0x1015c49c*/
}
v68 = v45; /*0x1015c4a4*/
goto LABEL_147; /*0x1015c4a8*/
case 6: /*0x1015c329*/
v38 = sub_10159950(a1: a4[2], a2: v58, a3: a4[3], a4: v59); /*0x1015c4c2*/
goto LABEL_146; /*0x1015c4ca*/
case 7: /*0x1015c329*/
v38 = sub_10159AD0(a1: a4[3], a2: v59, a3: a4[2], a4: a4[3]); /*0x1015c4df*/
goto LABEL_146; /*0x1015c4e4*/
case 8: /*0x1015c329*/
v38 = sub_10159D40(a1: v59, a2: a4[2], a3: a4[3]); /*0x1015c4f9*/
LABEL_146:
v68 = v38; /*0x1015c345*/
LABEL_147:
if ( v68 < 0 ) /*0x1015c34d*/
goto LABEL_148; /*0x1015c34d*/
if ( v7[58] == 2 ) /*0x1015c521*/
sub_10189500(a1: 0, a2: 131358, a3: -2147483645, a4: &unk_104FEBB8); /*0x1015c533*/
if ( v7[59] == 2 ) /*0x1015c53f*/
sub_10189500(a1: 0, a2: 131390, a3: -2147483645, a4: &unk_104FEBD8); /*0x1015c551*/
v46 = v7[54]; /*0x1015c559*/
if ( v46 < 0 ) /*0x1015c55e*/
{
v47 = v7[58]; /*0x1015c560*/
if ( v47 == 1 || v47 == 2 ) /*0x1015c56b*/
{
v48 = v7[59]; /*0x1015c56d*/
if ( v48 == 1 || v48 == 2 ) /*0x1015c578*/
sub_10189500(a1: 0, a2: 131456, a3: (v46 & 3) + 2, a4: 1); /*0x1015c589*/
}
}
*(_DWORD *)v7 = 2; /*0x1015c595*/
*((_DWORD *)v7 + 1) = a4[1]; /*0x1015c59f*/
v7[12] = 0; /*0x1015c5a2*/
v7[13] = 1; /*0x1015c5a5*/
v7[14] = 1; /*0x1015c5a9*/
*(_DWORD *)(v7 + 15) = 0; /*0x1015c5af*/
*(_DWORD *)(v7 + 19) = 0; /*0x1015c5b2*/
*(_DWORD *)(v7 + 23) = 0; /*0x1015c5b5*/
*(_DWORD *)(v7 + 27) = 0; /*0x1015c5b8*/
v49 = 1 << v58; /*0x1015c5c1*/
v7[36] = 0; /*0x1015c5c3*/
v7[37] = 0; /*0x1015c5c6*/
v7[42] = 0; /*0x1015c5c9*/
v7[38] = 0; /*0x1015c5cc*/
*((_DWORD *)v7 + 17) = 0; /*0x1015c5cf*/
*((_DWORD *)v7 + 18) = 0; /*0x1015c5d2*/
*((_DWORD *)v7 + 19) = 0; /*0x1015c5d5*/
v7[31] = 100; /*0x1015c5d8*/
v7[32] = 64; /*0x1015c5dc*/
v7[33] = 127; /*0x1015c5e0*/
v7[34] = 127; /*0x1015c5e4*/
v7[35] = 127; /*0x1015c5e8*/
v7[41] = v49; /*0x1015c5ec*/
*((_DWORD *)v7 + 20) = 100; /*0x1015c5ef*/
*((_DWORD *)v7 + 23) = a4[4]; /*0x1015c5f9*/
result = 0; /*0x1015c5ff*/
break; /*0x1015c605*/
default:
abort(); /*0x1015c329*/
}
}
return result; /*0x1015bae9*/
default:
LABEL_69:
if ( (v55 & 0x6000) == 0 ) /*0x1015be2f*/
goto LABEL_79; /*0x1015be2f*/
v23 = 0; /*0x1015be31*/
while ( (int)sub_101907F0(a1: v23) >= 0 ) /*0x1015be3e*/
{
v7[v23 + 58] = 1; /*0x1015be40*/
if ( (unsigned int)++v23 >= 2 ) /*0x1015be49*/
goto LABEL_79; /*0x1015be49*/
}
goto LABEL_74; /*0x1015be3e*/
}
default:
return -2; /*0x1015c612*/
}
}
