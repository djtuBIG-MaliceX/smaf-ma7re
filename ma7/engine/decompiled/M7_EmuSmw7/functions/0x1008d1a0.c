// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008D1A0
// address: 0x1008d1a0
// end: 0x1008dd42
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008D1A0@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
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
BOOL v38; // ecx
int v39; // eax
unsigned __int8 *v40; // esi
int m; // edi
_BYTE *v42; // esi
int n; // edi
unsigned int ii; // esi
char v45; // al
int v46; // esi
char v47; // al
char v48; // cl
char v49; // cl
char v50; // dl
int v52; // [esp+0h] [ebp-48h]
int v54; // [esp+4h] [ebp-44h]
int v55; // [esp+10h] [ebp-38h] BYREF
int v56; // [esp+14h] [ebp-34h]
int v57; // [esp+18h] [ebp-30h]
int v58; // [esp+1Ch] [ebp-2Ch]
unsigned int v59; // [esp+20h] [ebp-28h]
_DWORD *v60; // [esp+24h] [ebp-24h]
int v61; // [esp+28h] [ebp-20h]
int v62; // [esp+2Ch] [ebp-1Ch]
int v63; // [esp+30h] [ebp-18h] BYREF
int v64; // [esp+34h] [ebp-14h] BYREF
int v65; // [esp+38h] [ebp-10h] BYREF
__int64 v66; // [esp+3Ch] [ebp-Ch] BYREF
char v67; // [esp+44h] [ebp-4h]
int k; // [esp+4Ch] [ebp+4h]
int v69; // [esp+4Ch] [ebp+4h]

v57 = 0; /*0x1008d1bc*/
v59 = (unsigned __int8)a3; /*0x1008d1c0*/
v58 = BYTE1(a3); /*0x1008d1c4*/
if ( (unsigned __int8)a3 >= 4u || BYTE1(a3) >= 9u || BYTE1(a3) == 3 && (_BYTE)a3 != 0 || a4 == nullptr ) /*0x1008d1e6*/
return -2; /*0x1008dd38*/
if ( a3 == 1025 || a3 == 1792 ) /*0x1008d21a*/
{
v4 = *(_DWORD *)(dword_1095ABF8 + 8); /*0x1008d1fb*/
if ( v4 != 34 && v4 != 35 ) /*0x1008d206*/
return -24; /*0x1008d213*/
}
else if ( a3 == 2048 && *(_DWORD *)(dword_1095ABF8 + 8) != 35 ) /*0x1008d22e*/
{
return -24; /*0x1008d23b*/
}
if ( (BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8) && a4[6] == 0 ) /*0x1008d24e*/
return -2; /*0x1008d24e*/
if ( (int)a4[1] > 10 ) /*0x1008d260*/
return -2; /*0x1008d260*/
v6 = (unsigned __int8)byte_10363D90[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x1008d262*/
v62 = v6; /*0x1008d270*/
if ( v6 == 255 ) /*0x1008d274*/
return -2; /*0x1008d25b*/
v7 = (char *)dword_10971C1C + 140 * v6; /*0x1008d290*/
v8 = dword_10971C18 + 552 * v6; /*0x1008d292*/
v10 = *(_DWORD *)v7; /*0x1008d297*/
v9 = *(_DWORD *)v7 == 0; /*0x1008d297*/
v61 = v8; /*0x1008d299*/
if ( v9 ) /*0x1008d29d*/
{
v11 = *a4 | 1; /*0x1008d2b6*/
}
else
{
if ( v10 != 1 ) /*0x1008d2a0*/
return -1; /*0x1008d2a2*/
v11 = *a4 & 0xFFFFFFFE; /*0x1008d2af*/
}
*a4 = v11; /*0x1008d2b9*/
*((_DWORD *)v7 + 24) = 0; /*0x1008d2bb*/
*((_DWORD *)v7 + 27) = 0; /*0x1008d2be*/
*((_DWORD *)v7 + 16) = 0; /*0x1008d2c1*/
v7[45] = -1; /*0x1008d2c4*/
v7[43] = 1; /*0x1008d2c8*/
v7[44] = 4; /*0x1008d2cc*/
v7[46] = 0; /*0x1008d2d0*/
v7[39] = 0; /*0x1008d2d3*/
v7[47] = 0; /*0x1008d2d6*/
v7[48] = -1; /*0x1008d2d9*/
v7[49] = 1; /*0x1008d2dd*/
v12 = v7 + 54; /*0x1008d2e1*/
for ( i = 4; i != 0; --i ) /*0x1008d2e4*/
{
*(v12 - 4) = 0; /*0x1008d2f0*/
*v12++ = 0; /*0x1008d2f3*/
}
*((_WORD *)v7 + 29) = 0; /*0x1008d2f9*/
*(_DWORD *)v8 = 0; /*0x1008d2fd*/
*(_DWORD *)(v8 + 4) = 0; /*0x1008d2ff*/
*(_DWORD *)(v8 + 8) = 0; /*0x1008d302*/
*(_DWORD *)(v8 + 12) = 0; /*0x1008d305*/
*(_DWORD *)(v8 + 16) = 0; /*0x1008d308*/
*(_DWORD *)(v8 + 20) = 0; /*0x1008d30b*/
*(_DWORD *)(v8 + 24) = 0; /*0x1008d30e*/
*(_BYTE *)(v8 + 28) = 0; /*0x1008d311*/
*(_BYTE *)(v8 + 29) = -1; /*0x1008d314*/
*(_BYTE *)(v8 + 30) = 0; /*0x1008d318*/
*(_BYTE *)(v8 + 31) = -1; /*0x1008d31b*/
*(_BYTE *)(v8 + 32) = 0x80; /*0x1008d31f*/
*(_BYTE *)(v8 + 33) = 0x80; /*0x1008d323*/
*(_DWORD *)(v8 + 36) = 0; /*0x1008d327*/
v14 = (_DWORD *)(v8 + 44); /*0x1008d32a*/
for ( j = 64; j != 0; --j ) /*0x1008d32d*/
{
*(v14 - 1) = 0; /*0x1008d332*/
*v14 = 0; /*0x1008d335*/
v14 += 2; /*0x1008d337*/
}
v60 = nullptr; /*0x1008d340*/
switch ( BYTE1(a3) )
{
case 0:
case 1:
case 2:
case 3:
v16 = &dword_10971C20[2 * v62]; /*0x1008d35d*/
result = ((int (__cdecl *)(int *, unsigned int *, int, int))off_1036548C[10 * a4[1]])( /*0x1008d368*/
a1: v16,
a2: a4,
a3: a1,
a4: a2);
if ( result >= 0 ) /*0x1008d374*/
{
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_103654A0[10 * a4[1]])(a1: v16, a2: 5, a3: 0, a4: &v64) < 0 ) /*0x1008d399*/
v64 = 0; /*0x1008d39b*/
*((_DWORD *)v7 + 16) = v64; /*0x1008d3a7*/
v17 = ((int (__cdecl *)(int *, int, int))off_10365490[10 * a4[1]])(a1: v16, a2: v52, a3: v54); /*0x1008d3b8*/
if ( v58 != 0 ) /*0x1008d3c3*/
{
v18 = v17 & 0xFFFE7FFF; /*0x1008d3c5*/
if ( v58 == 1 ) /*0x1008d3cc*/
{
v56 = v18 | 0x300000; /*0x1008d3eb*/
}
else
{
if ( v58 == 3 ) /*0x1008d3d1*/
v18 |= 0x200000u; /*0x1008d3d9*/
v56 = v18; /*0x1008d3d3*/
}
}
else
{
v56 = v17 | 0x700000; /*0x1008d3f7*/
}
goto LABEL_47; /*0x1008d3d7*/
}
return result; /*0x1008d374*/
case 4:
goto LABEL_46;
case 5:
*a4 = 0; /*0x1008d3fd*/
goto LABEL_46; /*0x1008d3ff*/
case 6:
v7[43] = 0; /*0x1008d401*/
v60 = (_DWORD *)a4[6]; /*0x1008d407*/
v56 = v60[1] != 1 ? 4 : 1;
goto LABEL_47; /*0x1008d41b*/
case 7:
v19 = (_DWORD *)a4[6]; /*0x1008d41d*/
*a4 = 0; /*0x1008d420*/
a4[1] = 0; /*0x1008d422*/
v60 = v19; /*0x1008d425*/
goto LABEL_46; /*0x1008d429*/
case 8:
v60 = (_DWORD *)a4[6]; /*0x1008d42e*/
LABEL_46:
v56 = 0; /*0x1008d432*/
LABEL_47:
if ( (v56 & 0x8000000) != 0 ) /*0x1008d440*/
result = sub_100C1AA0(a1: v62, a2: 1); /*0x1008d449*/
else
result = sub_100C1AA0(a1: v62, a2: 0); /*0x1008d451*/
if ( result < 0 ) /*0x1008d45b*/
return result; /*0x1008d45b*/
if ( (v56 & 0x8000000) == 0x8000000 )
{
v20 = v56 & 0xFFFFFF80; /*0x1008d472*/
v7[44] = 5; /*0x1008d47b*/
v56 = v20; /*0x1008d47f*/
sub_10096C00(a1: 1, a2: 224); /*0x1008d483*/
sub_10096C00(a1: 1, a2: 0); /*0x1008d48a*/
sub_10096C00(a1: 2, a2: 128); /*0x1008d496*/
sub_10096C00(a1: 0, a2: 32); /*0x1008d49e*/
sub_10096C00(a1: 0, a2: 0); /*0x1008d4a5*/
result = sub_101CDA00(); /*0x1008d4ad*/
if ( result < 0 ) /*0x1008d4b4*/
return result; /*0x1008d4b4*/
}
else
{
v7[44] = (v56 & 0x2000000) != 0 ? 1 : 4;
}
v21 = *a4 & 0xF00; /*0x1008d4db*/
if ( (unsigned int)v21 > 0x300 ) /*0x1008d4e5*/
{
if ( v21 != 1024 ) /*0x1008d546*/
goto LABEL_69; /*0x1008d546*/
if ( *(_BYTE *)(dword_1095ABF8 + 52) == 0 && *(_BYTE *)(dword_1095ABF8 + 53) == 0 ) /*0x1008d58e*/
{
v7[58] = 6; /*0x1008d590*/
v7[59] = 6; /*0x1008d594*/
goto LABEL_79; /*0x1008d598*/
}
goto LABEL_78; /*0x1008d58e*/
}
switch ( v21 ) /*0x1008d4e7*/
{
case 256: /*0x1008d4e7*/
v22 = 0; /*0x1008d4fc*/
while ( (int)sub_100C22A0(a1: v22) >= 0 ) /*0x1008d50b*/
{
v7[v22 + 58] = 2; /*0x1008d50d*/
if ( (unsigned int)++v22 >= 2 ) /*0x1008d516*/
goto LABEL_79; /*0x1008d516*/
}
LABEL_74:
v57 = 1; /*0x1008d572*/
goto LABEL_79; /*0x1008d57f*/
case 512: /*0x1008d4e7*/
goto LABEL_79; /*0x1008d4f5*/
case 768: /*0x1008d4e7*/
if ( *(_BYTE *)(dword_1095ABF8 + 52) != 0 || *(_BYTE *)(dword_1095ABF8 + 53) != 0 ) /*0x1008d52c*/
{
LABEL_78:
v57 = 1; /*0x1008d59a*/
goto LABEL_79; /*0x1008d59a*/
}
if ( (v56 & 0x6000) != 0 ) /*0x1008d535*/
{
v7[58] = 5; /*0x1008d537*/
v7[59] = 5; /*0x1008d53b*/
}
LABEL_79:
v24 = v7[59]; /*0x1008d59e*/
if ( v24 == 1 || v24 == 2 ) /*0x1008d5a7*/
{
v65 = 127; /*0x1008d5af*/
sub_100B8C50(a1: 0, a2: &v65); /*0x1008d5b7*/
}
v25 = *a4 & 0xF000; /*0x1008d5c5*/
if ( v25 == 4096 ) /*0x1008d5cf*/
{
if ( (int)sub_100C21E0(a1: &v55) >= 0 ) /*0x1008d7f3*/
{
v7[54] = v55 | 0x80; /*0x1008d7fb*/
sub_100BCA40(a1: 1, a2: 128, a3: v55, a4: 0); /*0x1008d80a*/
sub_100BCA40(a1: 1, a2: 164, a3: v55, a4: 0); /*0x1008d81b*/
sub_100BCA40(a1: 1, a2: 165, a3: v55, a4: 0); /*0x1008d82c*/
v30 = v55; /*0x1008d831*/
dword_1095A450[2 * v55] = a3; /*0x1008d839*/
byte_1095A454[8 * v30] = 1; /*0x1008d840*/
goto LABEL_108; /*0x1008d84b*/
}
goto LABEL_107; /*0x1008d7f3*/
}
if ( v25 != 0x2000 ) /*0x1008d5da*/
{
if ( v25 == 12288 ) /*0x1008d5e5*/
{
if ( v58 == 2 || v58 == 4 || v58 == 6 || v58 == 8 ) /*0x1008d7dc*/
v7[47] = 1; /*0x1008d7de*/
}
else
{
if ( (v56 & 0x200) != 0 ) /*0x1008d5f2*/
{
if ( (int)sub_100C21E0(a1: &v55) < 0 ) /*0x1008d603*/
{
v57 = 1; /*0x1008d65c*/
}
else
{
v7[54] = v55 | 0x40; /*0x1008d60b*/
sub_100BCA40(a1: 1, a2: 128, a3: v55, a4: 0); /*0x1008d61a*/
sub_100BCA40(a1: 1, a2: 164, a3: v55, a4: 0); /*0x1008d62b*/
sub_100BCA40(a1: 1, a2: 165, a3: v55, a4: 0); /*0x1008d63c*/
v26 = v55; /*0x1008d641*/
dword_1095A450[2 * v55] = a3; /*0x1008d649*/
byte_1095A454[8 * v26] = 0; /*0x1008d653*/
}
}
if ( (v56 & 0x400) != 0 ) /*0x1008d667*/
{
if ( (int)sub_100C21E0(a1: &v55) < 0 ) /*0x1008d678*/
{
v57 = 1; /*0x1008d6d1*/
}
else
{
v7[55] = v55 | 0x40; /*0x1008d680*/
sub_100BCA40(a1: 1, a2: 128, a3: v55, a4: 0); /*0x1008d68f*/
sub_100BCA40(a1: 1, a2: 164, a3: v55, a4: 0); /*0x1008d6a0*/
sub_100BCA40(a1: 1, a2: 165, a3: v55, a4: 0); /*0x1008d6b1*/
v27 = v55; /*0x1008d6b6*/
dword_1095A450[2 * v55] = a3; /*0x1008d6be*/
byte_1095A454[8 * v27] = 0; /*0x1008d6c8*/
}
}
if ( (v56 & 0x800) != 0 ) /*0x1008d6dc*/
{
if ( (int)sub_100C21E0(a1: &v55) < 0 ) /*0x1008d6ed*/
{
v57 = 1; /*0x1008d746*/
}
else
{
v7[56] = v55 | 0x40; /*0x1008d6f5*/
sub_100BCA40(a1: 1, a2: 128, a3: v55, a4: 0); /*0x1008d704*/
sub_100BCA40(a1: 1, a2: 164, a3: v55, a4: 0); /*0x1008d715*/
sub_100BCA40(a1: 1, a2: 165, a3: v55, a4: 0); /*0x1008d726*/
v28 = v55; /*0x1008d72b*/
dword_1095A450[2 * v55] = a3; /*0x1008d733*/
byte_1095A454[8 * v28] = 0; /*0x1008d73d*/
}
}
if ( (v56 & 0x1000) != 0 ) /*0x1008d751*/
{
if ( (int)sub_100C21E0(a1: &v55) >= 0 ) /*0x1008d766*/
{
v7[57] = v55 | 0x40; /*0x1008d772*/
sub_100BCA40(a1: 1, a2: 128, a3: v55, a4: 0); /*0x1008d781*/
sub_100BCA40(a1: 1, a2: 164, a3: v55, a4: 0); /*0x1008d792*/
sub_100BCA40(a1: 1, a2: 165, a3: v55, a4: 0); /*0x1008d7a3*/
v29 = v55; /*0x1008d7a8*/
dword_1095A450[2 * v55] = a3; /*0x1008d7b0*/
byte_1095A454[8 * v29] = 0; /*0x1008d7b7*/
goto LABEL_108; /*0x1008d7c1*/
}
LABEL_107:
v57 = 1; /*0x1008d84d*/
}
}
}
LABEL_108:
v63 = 0; /*0x1008d851*/
if ( (v56 & 1) != 0 ) /*0x1008d85a*/
{
v56 &= 0xFFFFFFC3; /*0x1008d86e*/
v31 = sub_100C1E90(a1: v58, a2: 1, a3: &v63); /*0x1008d872*/
*(_DWORD *)(v8 + 36) = v31; /*0x1008d87c*/
if ( v31 == 0 ) /*0x1008d87f*/
v57 = 1; /*0x1008d881*/
}
if ( (v56 & 4) != 0 ) /*0x1008d88a*/
{
v32 = sub_100C1E90(a1: v58, a2: 0, a3: &v63); /*0x1008d897*/
*(_DWORD *)(v8 + 36) = v32; /*0x1008d8a1*/
if ( v32 == 0 ) /*0x1008d8a4*/
v57 = 1; /*0x1008d8a6*/
}
v33 = *(_BYTE **)(v8 + 36); /*0x1008d8aa*/
if ( v33 != nullptr && v63 != 0 ) /*0x1008d8b9*/
{
v33[1] = 0; /*0x1008d8bf*/
v33[2] = 0; /*0x1008d8c2*/
v33[3] = 33; /*0x1008d8c5*/
v33[4] = 33; /*0x1008d8c9*/
v34 = v33 + 16; /*0x1008d8cd*/
for ( k = 2; k != 0; --k ) /*0x1008d8d0*/
{
v35 = (unsigned __int8)v34[8]; /*0x1008d8e0*/
*((_DWORD *)v34 - 2) = 0; /*0x1008d8e7*/
*((_DWORD *)v34 - 1) = 0; /*0x1008d8ea*/
*v34 = 0; /*0x1008d8ed*/
v34[1] = 0; /*0x1008d8ef*/
v34[2] = 33; /*0x1008d8f2*/
v34[3] = 0; /*0x1008d8f6*/
v34[4] = 0; /*0x1008d8f9*/
v34[5] = 0; /*0x1008d8fc*/
v34[6] = 0; /*0x1008d8ff*/
v34[7] = 0; /*0x1008d902*/
v34[9] = 0; /*0x1008d905*/
v34[10] = 0; /*0x1008d908*/
if ( v35 < 4 ) /*0x1008d90b*/
{
sub_10096C00(a1: v35 + 168, a2: 124); /*0x1008d916*/
sub_10096C00(a1: 160, a2: v35); /*0x1008d921*/
sub_10096C00(a1: 161, a2: 0); /*0x1008d92c*/
sub_10096C00(a1: 162, a2: 0); /*0x1008d937*/
sub_10096C00(a1: 163, a2: 124); /*0x1008d943*/
}
v34 += 20; /*0x1008d94f*/
}
}
if ( (v56 & 0x40) == 0 ) /*0x1008d95e*/
goto LABEL_124; /*0x1008d95e*/
if ( sub_100C2110() >= 0 ) /*0x1008d967*/
{
*(_BYTE *)(v61 + 29) = 0; /*0x1008d96d*/
LABEL_124:
v36 = v57; /*0x1008d97f*/
goto LABEL_125; /*0x1008d97f*/
}
v36 = 1; /*0x1008d976*/
if ( v58 == 1 ) /*0x1008d97d*/
goto LABEL_124; /*0x1008d97d*/
LABEL_125:
if ( (v56 & 0x8000) != 0 ) /*0x1008d989*/
{
if ( sub_100C2160() < 0 ) /*0x1008d992*/
v36 = 1; /*0x1008d99a*/
else
v7[46] |= 1u; /*0x1008d994*/
}
if ( (v56 & 0x10000) != 0 ) /*0x1008d9a7*/
{
if ( sub_100C21A0() < 0 ) /*0x1008d9b0*/
v36 = 1; /*0x1008d9b8*/
else
v7[46] |= 2u; /*0x1008d9b2*/
}
if ( (v56 & 0x100000) != 0 ) /*0x1008d9c5*/
{
if ( (int)sub_100C1C60(a1: &v66) < 0 ) /*0x1008d9d6*/
{
if ( v58 != 1 ) /*0x1008d9f7*/
v36 = 1; /*0x1008d9f9*/
}
else
{
v37 = v61; /*0x1008d9dc*/
*(_QWORD *)v61 = v66; /*0x1008d9e0*/
*(_BYTE *)(v37 + 28) = v67; /*0x1008d9ed*/
}
}
if ( (v56 & 0x200000) != 0 ) /*0x1008da06*/
sub_100C1BD0(a1: v7 + 96); /*0x1008da0c*/
if ( (v56 & 0x400000) != 0 ) /*0x1008da1c*/
sub_100C1BD0(a1: v7 + 108); /*0x1008da22*/
v38 = (v56 & 0x80) == 0x80; /*0x1008da3d*/
if ( v36 != 0 ) /*0x1008da3f*/
{
v69 = -3; /*0x1008dc34*/
LABEL_148:
sub_100C1B80(a1: v62); /*0x1008da73*/
if ( *(_DWORD *)v61 != 0 ) /*0x1008da88*/
sub_100C1D50(a1: *(unsigned __int8 *)(v61 + 28), a2: 0x4000); /*0x1008da94*/
v40 = (unsigned __int8 *)(v7 + 104); /*0x1008da9c*/
for ( m = 2; m != 0; --m ) /*0x1008da9f*/
{
if ( *((_DWORD *)v40 - 2) != 0 ) /*0x1008daa7*/
sub_100C1C30(a1: *v40); /*0x1008daad*/
v40 += 12; /*0x1008dab5*/
}
v42 = v7 + 54; /*0x1008dabb*/
for ( n = 4; n != 0; --n ) /*0x1008dabe*/
{
if ( *v42 != 0 ) /*0x1008dac9*/
sub_100C2230(a1: *v42 & 3); /*0x1008dacf*/
++v42; /*0x1008dad7*/
}
for ( ii = 0; ii < 2; ++ii ) /*0x1008dadb*/
{
v45 = v7[ii + 58]; /*0x1008dae0*/
if ( v45 == 1 || v45 == 2 ) /*0x1008daea*/
sub_100C22E0(a1: ii); /*0x1008daed*/
}
if ( *(_DWORD *)(v61 + 36) != 0 ) /*0x1008db04*/
sub_100C2030(a1: *(_DWORD *)(v61 + 36)); /*0x1008db07*/
if ( *(_BYTE *)(v61 + 29) != 0xFF ) /*0x1008db17*/
{
sub_100C2140(); /*0x1008db19*/
*(_BYTE *)(v61 + 29) = -1; /*0x1008db22*/
}
if ( (v7[46] & 1) != 0 ) /*0x1008db2a*/
sub_100C2180(); /*0x1008db2c*/
if ( (v7[46] & 2) != 0 ) /*0x1008db35*/
sub_100C21C0(); /*0x1008db37*/
return v69; /*0x1008db3c*/
}
else
{
switch ( v58 ) /*0x1008da49*/
{
case 0: /*0x1008da49*/
v39 = sub_1008A670(a1: v38, a2: v59, a3: a4[1], a4: v56); /*0x1008da5d*/
goto LABEL_146; /*0x1008da5d*/
case 1: /*0x1008da49*/
v39 = sub_1008AA40(a1: v59, a2: a4[1], a3: (v56 & 0x80) == 0x80); /*0x1008db55*/
goto LABEL_146; /*0x1008db5f*/
case 2: /*0x1008da49*/
v39 = sub_1008AC40(a1: v59, a2: a4[1], a3: v56); /*0x1008db70*/
goto LABEL_146; /*0x1008db78*/
case 3: /*0x1008da49*/
v39 = sub_1008AD40(a1: a4[1], a2: v59); /*0x1008db89*/
goto LABEL_146; /*0x1008db91*/
case 4: /*0x1008da49*/
v39 = sub_1008AEB0(a1: v59); /*0x1008db9b*/
goto LABEL_146; /*0x1008dba3*/
case 5: /*0x1008da49*/
v46 = sub_100C2310(a1: v38); /*0x1008dbad*/
if ( v46 >= 0 ) /*0x1008dbb1*/
{
sub_10096C00(a1: 84, a2: 100); /*0x1008dbb7*/
sub_10096C00(a1: 83, a2: 64); /*0x1008dbc0*/
}
v69 = v46; /*0x1008dbc8*/
goto LABEL_147; /*0x1008dbcc*/
case 6: /*0x1008da49*/
v39 = sub_1008B080(a1: a4[2], a2: v59, a3: a4[3], a4: v60); /*0x1008dbe6*/
goto LABEL_146; /*0x1008dbee*/
case 7: /*0x1008da49*/
v39 = sub_1008B200(a1: a4[3], a2: v60, a3: a4[2], a4: a4[3]); /*0x1008dc03*/
goto LABEL_146; /*0x1008dc08*/
case 8: /*0x1008da49*/
v39 = sub_1008B470(a1: v60, a2: a4[2], a3: a4[3]); /*0x1008dc1d*/
LABEL_146:
v69 = v39; /*0x1008da65*/
LABEL_147:
if ( v69 < 0 ) /*0x1008da6d*/
goto LABEL_148; /*0x1008da6d*/
if ( v7[58] == 2 ) /*0x1008dc45*/
sub_100BACA0(a1: 0, a2: 131358, a3: -2147483645, a4: &unk_10365428); /*0x1008dc57*/
if ( v7[59] == 2 ) /*0x1008dc63*/
sub_100BACA0(a1: 0, a2: 131390, a3: -2147483645, a4: &unk_10365448); /*0x1008dc75*/
v47 = v7[54]; /*0x1008dc7d*/
if ( v47 < 0 ) /*0x1008dc82*/
{
v48 = v7[58]; /*0x1008dc84*/
if ( v48 == 1 || v48 == 2 ) /*0x1008dc8f*/
{
v49 = v7[59]; /*0x1008dc91*/
if ( v49 == 1 || v49 == 2 ) /*0x1008dc9c*/
sub_100BACA0(a1: 0, a2: 131456, a3: (v47 & 3) + 2, a4: 1); /*0x1008dcad*/
}
}
*(_DWORD *)v7 = 2; /*0x1008dcb9*/
*((_DWORD *)v7 + 1) = a4[1]; /*0x1008dcc3*/
v7[12] = 0; /*0x1008dcc6*/
v7[13] = 1; /*0x1008dcc9*/
v7[14] = 1; /*0x1008dccd*/
*(_DWORD *)(v7 + 15) = 0; /*0x1008dcd3*/
*(_DWORD *)(v7 + 19) = 0; /*0x1008dcd6*/
*(_DWORD *)(v7 + 23) = 0; /*0x1008dcd9*/
*(_DWORD *)(v7 + 27) = 0; /*0x1008dcdc*/
v50 = 1 << v59; /*0x1008dce5*/
v7[36] = 0; /*0x1008dce7*/
v7[37] = 0; /*0x1008dcea*/
v7[42] = 0; /*0x1008dced*/
v7[38] = 0; /*0x1008dcf0*/
*((_DWORD *)v7 + 17) = 0; /*0x1008dcf3*/
*((_DWORD *)v7 + 18) = 0; /*0x1008dcf6*/
*((_DWORD *)v7 + 19) = 0; /*0x1008dcf9*/
v7[31] = 100; /*0x1008dcfc*/
v7[32] = 64; /*0x1008dd00*/
v7[33] = 127; /*0x1008dd04*/
v7[34] = 127; /*0x1008dd08*/
v7[35] = 127; /*0x1008dd0c*/
v7[41] = v50; /*0x1008dd10*/
*((_DWORD *)v7 + 20) = 100; /*0x1008dd13*/
*((_DWORD *)v7 + 23) = a4[4]; /*0x1008dd1d*/
result = 0; /*0x1008dd23*/
break; /*0x1008dd29*/
default:
abort(); /*0x1008da49*/
}
}
return result; /*0x1008d209*/
default:
LABEL_69:
if ( (v56 & 0x6000) == 0 ) /*0x1008d54f*/
goto LABEL_79; /*0x1008d54f*/
v23 = 0; /*0x1008d551*/
while ( (int)sub_100C22A0(a1: v23) >= 0 ) /*0x1008d55e*/
{
v7[v23 + 58] = 1; /*0x1008d560*/
if ( (unsigned int)++v23 >= 2 ) /*0x1008d569*/
goto LABEL_79; /*0x1008d569*/
}
goto LABEL_74; /*0x1008d55e*/
}
default:
return -2; /*0x1008dd36*/
}
}
