// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001ABE0
// address: 0x1001abe0
// end: 0x1001b77e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001ABE0@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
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

v56 = 0; /*0x1001abfc*/
v58 = (unsigned __int8)a3; /*0x1001ac00*/
v57 = BYTE1(a3); /*0x1001ac04*/
if ( (unsigned __int8)a3 >= 4u || BYTE1(a3) >= 9u || BYTE1(a3) == 3 && (_BYTE)a3 != 0 || a4 == nullptr ) /*0x1001ac26*/
return -2; /*0x1001b774*/
if ( a3 == 1025 || a3 == 1792 ) /*0x1001ac5a*/
{
v4 = *(_DWORD *)(dword_1079A9F0 + 8); /*0x1001ac3b*/
if ( v4 != 34 && v4 != 35 ) /*0x1001ac46*/
return -24; /*0x1001ac53*/
}
else if ( a3 == 2048 && *(_DWORD *)(dword_1079A9F0 + 8) != 35 ) /*0x1001ac6e*/
{
return -24; /*0x1001ac7b*/
}
if ( (BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8) && a4[6] == 0 ) /*0x1001ac8e*/
return -2; /*0x1001ac8e*/
if ( (int)a4[1] > 11 ) /*0x1001aca0*/
return -2; /*0x1001aca0*/
v6 = (unsigned __int8)byte_10295B20[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x1001aca2*/
v61 = v6; /*0x1001acb0*/
if ( v6 == 255 ) /*0x1001acb4*/
return -2; /*0x1001ac9b*/
v7 = (char *)dword_107CBBA4 + 140 * v6; /*0x1001acd0*/
v8 = dword_107CBBA0 + 552 * v6; /*0x1001acd2*/
v10 = *(_DWORD *)v7; /*0x1001acd7*/
v9 = *(_DWORD *)v7 == 0; /*0x1001acd7*/
v60 = v8; /*0x1001acd9*/
if ( v9 ) /*0x1001acdd*/
{
v11 = *a4 | 1; /*0x1001acf6*/
}
else
{
if ( v10 != 1 ) /*0x1001ace0*/
return -1; /*0x1001ace2*/
v11 = *a4 & 0xFFFFFFFE; /*0x1001acef*/
}
*a4 = v11; /*0x1001acf9*/
*((_DWORD *)v7 + 24) = 0; /*0x1001acfb*/
*((_DWORD *)v7 + 27) = 0; /*0x1001acfe*/
*((_DWORD *)v7 + 16) = 0; /*0x1001ad01*/
v7[45] = -1; /*0x1001ad04*/
v7[43] = 1; /*0x1001ad08*/
v7[44] = 4; /*0x1001ad0c*/
v7[46] = 0; /*0x1001ad10*/
v7[39] = 0; /*0x1001ad13*/
v7[47] = 0; /*0x1001ad16*/
v7[48] = -1; /*0x1001ad19*/
v7[49] = 1; /*0x1001ad1d*/
v12 = v7 + 54; /*0x1001ad21*/
for ( i = 4; i != 0; --i ) /*0x1001ad24*/
{
*(v12 - 4) = 0; /*0x1001ad30*/
*v12++ = 0; /*0x1001ad33*/
}
*((_WORD *)v7 + 29) = 0; /*0x1001ad39*/
*(_DWORD *)v8 = 0; /*0x1001ad3d*/
*(_DWORD *)(v8 + 4) = 0; /*0x1001ad3f*/
*(_DWORD *)(v8 + 8) = 0; /*0x1001ad42*/
*(_DWORD *)(v8 + 12) = 0; /*0x1001ad45*/
*(_DWORD *)(v8 + 16) = 0; /*0x1001ad48*/
*(_DWORD *)(v8 + 20) = 0; /*0x1001ad4b*/
*(_DWORD *)(v8 + 24) = 0; /*0x1001ad4e*/
*(_BYTE *)(v8 + 28) = 0; /*0x1001ad51*/
*(_BYTE *)(v8 + 29) = -1; /*0x1001ad54*/
*(_BYTE *)(v8 + 30) = 0; /*0x1001ad58*/
*(_BYTE *)(v8 + 31) = -1; /*0x1001ad5b*/
*(_BYTE *)(v8 + 32) = 0x80; /*0x1001ad5f*/
*(_BYTE *)(v8 + 33) = 0x80; /*0x1001ad63*/
*(_DWORD *)(v8 + 36) = 0; /*0x1001ad67*/
v14 = (_DWORD *)(v8 + 44); /*0x1001ad6a*/
for ( j = 64; j != 0; --j ) /*0x1001ad6d*/
{
*(v14 - 1) = 0; /*0x1001ad72*/
*v14 = 0; /*0x1001ad75*/
v14 += 2; /*0x1001ad77*/
}
v59 = nullptr; /*0x1001ad80*/
switch ( BYTE1(a3) )
{
case 0:
case 1:
case 2:
case 3:
v16 = &dword_107CBBA8[2 * v61]; /*0x1001ad9d*/
result = ((int (__cdecl *)(int *, unsigned int *, int, int))off_1029729C[10 * a4[1]])( /*0x1001ada8*/
a1: v16,
a2: a4,
a3: a1,
a4: a2);
if ( result >= 0 ) /*0x1001adb4*/
{
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_102972B0[10 * a4[1]])(a1: v16, a2: 5, a3: 0, a4: &v63) < 0 ) /*0x1001add9*/
v63 = 0; /*0x1001addb*/
*((_DWORD *)v7 + 16) = v63; /*0x1001ade7*/
v17 = ((int (__cdecl *)(int *, int, int))off_102972A0[10 * a4[1]])(a1: v16, a2: v51, a3: v53); /*0x1001adf8*/
if ( v57 != 0 ) /*0x1001ae03*/
{
v18 = v17 & 0xFFFE7FFF; /*0x1001ae05*/
if ( v57 == 1 ) /*0x1001ae0c*/
{
v55 = v18 | 0x300000; /*0x1001ae2b*/
}
else
{
if ( v57 == 3 ) /*0x1001ae11*/
v18 |= 0x200000u; /*0x1001ae19*/
v55 = v18; /*0x1001ae13*/
}
}
else
{
v55 = v17 | 0x700000; /*0x1001ae37*/
}
goto LABEL_47; /*0x1001ae17*/
}
return result; /*0x1001adb4*/
case 4:
goto LABEL_46;
case 5:
*a4 = 0; /*0x1001ae3d*/
goto LABEL_46; /*0x1001ae3f*/
case 6:
v7[43] = 0; /*0x1001ae41*/
v59 = (_DWORD *)a4[6]; /*0x1001ae47*/
v55 = v59[1] != 1 ? 4 : 1;
goto LABEL_47; /*0x1001ae5b*/
case 7:
v19 = (_DWORD *)a4[6]; /*0x1001ae5d*/
*a4 = 0; /*0x1001ae60*/
a4[1] = 0; /*0x1001ae62*/
v59 = v19; /*0x1001ae65*/
goto LABEL_46; /*0x1001ae69*/
case 8:
v59 = (_DWORD *)a4[6]; /*0x1001ae6e*/
LABEL_46:
v55 = 0; /*0x1001ae72*/
LABEL_47:
if ( (v55 & 0x8000000) != 0 ) /*0x1001ae80*/
result = sub_10059CD0(a1: v61, a2: 1); /*0x1001ae89*/
else
result = sub_10059CD0(a1: v61, a2: 0); /*0x1001ae91*/
if ( result < 0 ) /*0x1001ae9b*/
return result; /*0x1001ae9b*/
if ( (v55 & 0x8000000) == 0x8000000 )
{
v20 = v55 & 0xFFFFFF80; /*0x1001aeb2*/
v7[44] = 5; /*0x1001aebb*/
v55 = v20; /*0x1001aebf*/
sub_10024430(a1: 1, a2: 224); /*0x1001aec3*/
sub_10024430(a1: 1, a2: 0); /*0x1001aeca*/
sub_10024430(a1: 2, a2: 128); /*0x1001aed6*/
sub_10024430(a1: 0, a2: 32); /*0x1001aede*/
sub_10024430(a1: 0, a2: 0); /*0x1001aee5*/
result = sub_101CDA00(); /*0x1001aeed*/
if ( result < 0 ) /*0x1001aef4*/
return result; /*0x1001aef4*/
}
else
{
v7[44] = (v55 & 0x2000000) != 0 ? 1 : 4;
}
v21 = *a4 & 0xF00; /*0x1001af1b*/
if ( (unsigned int)v21 > 0x300 ) /*0x1001af25*/
{
if ( v21 != 1024 ) /*0x1001af86*/
goto LABEL_69; /*0x1001af86*/
if ( *(_BYTE *)(dword_1079A9F0 + 52) == 0 && *(_BYTE *)(dword_1079A9F0 + 53) == 0 ) /*0x1001afce*/
{
v7[58] = 6; /*0x1001afd0*/
v7[59] = 6; /*0x1001afd4*/
goto LABEL_79; /*0x1001afd8*/
}
goto LABEL_78; /*0x1001afce*/
}
switch ( v21 ) /*0x1001af27*/
{
case 256: /*0x1001af27*/
v22 = 0; /*0x1001af3c*/
while ( (int)sub_1005A4D0(a1: v22) >= 0 ) /*0x1001af4b*/
{
v7[v22 + 58] = 2; /*0x1001af4d*/
if ( (unsigned int)++v22 >= 2 ) /*0x1001af56*/
goto LABEL_79; /*0x1001af56*/
}
LABEL_74:
v56 = 1; /*0x1001afb2*/
goto LABEL_79; /*0x1001afbf*/
case 512: /*0x1001af27*/
goto LABEL_79; /*0x1001af35*/
case 768: /*0x1001af27*/
if ( *(_BYTE *)(dword_1079A9F0 + 52) != 0 || *(_BYTE *)(dword_1079A9F0 + 53) != 0 ) /*0x1001af6c*/
{
LABEL_78:
v56 = 1; /*0x1001afda*/
goto LABEL_79; /*0x1001afda*/
}
if ( (v55 & 0x6000) != 0 ) /*0x1001af75*/
{
v7[58] = 5; /*0x1001af77*/
v7[59] = 5; /*0x1001af7b*/
}
LABEL_79:
v24 = v7[59]; /*0x1001afde*/
if ( v24 == 1 || v24 == 2 ) /*0x1001afe7*/
{
v64 = 127; /*0x1001afef*/
sub_10051130(a1: 0, a2: &v64); /*0x1001aff7*/
}
v25 = *a4 & 0xF000; /*0x1001b005*/
if ( v25 == 4096 ) /*0x1001b00f*/
{
if ( (int)sub_1005A410(a1: &v54) >= 0 ) /*0x1001b233*/
{
v7[54] = v54 | 0x80; /*0x1001b23b*/
sub_10054E60(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1001b24a*/
sub_10054E60(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1001b25b*/
sub_10054E60(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1001b26c*/
v30 = v54; /*0x1001b271*/
dword_1079A248[2 * v54] = a3; /*0x1001b279*/
byte_1079A24C[8 * v30] = 1; /*0x1001b280*/
goto LABEL_108; /*0x1001b28b*/
}
goto LABEL_107; /*0x1001b233*/
}
if ( v25 != 0x2000 ) /*0x1001b01a*/
{
if ( v25 == 12288 ) /*0x1001b025*/
{
if ( v57 == 2 || v57 == 4 || v57 == 6 || v57 == 8 ) /*0x1001b21c*/
v7[47] = 1; /*0x1001b21e*/
}
else
{
if ( (v55 & 0x200) != 0 ) /*0x1001b032*/
{
if ( (int)sub_1005A410(a1: &v54) < 0 ) /*0x1001b043*/
{
v56 = 1; /*0x1001b09c*/
}
else
{
v7[54] = v54 | 0x40; /*0x1001b04b*/
sub_10054E60(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1001b05a*/
sub_10054E60(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1001b06b*/
sub_10054E60(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1001b07c*/
v26 = v54; /*0x1001b081*/
dword_1079A248[2 * v54] = a3; /*0x1001b089*/
byte_1079A24C[8 * v26] = 0; /*0x1001b093*/
}
}
if ( (v55 & 0x400) != 0 ) /*0x1001b0a7*/
{
if ( (int)sub_1005A410(a1: &v54) < 0 ) /*0x1001b0b8*/
{
v56 = 1; /*0x1001b111*/
}
else
{
v7[55] = v54 | 0x40; /*0x1001b0c0*/
sub_10054E60(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1001b0cf*/
sub_10054E60(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1001b0e0*/
sub_10054E60(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1001b0f1*/
v27 = v54; /*0x1001b0f6*/
dword_1079A248[2 * v54] = a3; /*0x1001b0fe*/
byte_1079A24C[8 * v27] = 0; /*0x1001b108*/
}
}
if ( (v55 & 0x800) != 0 ) /*0x1001b11c*/
{
if ( (int)sub_1005A410(a1: &v54) < 0 ) /*0x1001b12d*/
{
v56 = 1; /*0x1001b186*/
}
else
{
v7[56] = v54 | 0x40; /*0x1001b135*/
sub_10054E60(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1001b144*/
sub_10054E60(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1001b155*/
sub_10054E60(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1001b166*/
v28 = v54; /*0x1001b16b*/
dword_1079A248[2 * v54] = a3; /*0x1001b173*/
byte_1079A24C[8 * v28] = 0; /*0x1001b17d*/
}
}
if ( (v55 & 0x1000) != 0 ) /*0x1001b191*/
{
if ( (int)sub_1005A410(a1: &v54) >= 0 ) /*0x1001b1a6*/
{
v7[57] = v54 | 0x40; /*0x1001b1b2*/
sub_10054E60(a1: 1, a2: 128, a3: v54, a4: 0); /*0x1001b1c1*/
sub_10054E60(a1: 1, a2: 164, a3: v54, a4: 0); /*0x1001b1d2*/
sub_10054E60(a1: 1, a2: 165, a3: v54, a4: 0); /*0x1001b1e3*/
v29 = v54; /*0x1001b1e8*/
dword_1079A248[2 * v54] = a3; /*0x1001b1f0*/
byte_1079A24C[8 * v29] = 0; /*0x1001b1f7*/
goto LABEL_108; /*0x1001b201*/
}
LABEL_107:
v56 = 1; /*0x1001b28d*/
}
}
}
LABEL_108:
v62 = 0; /*0x1001b291*/
if ( (v55 & 1) != 0 ) /*0x1001b29a*/
{
v55 &= 0xFFFFFFC3; /*0x1001b2ae*/
v31 = sub_1005A0C0(a1: v57, a2: 1, a3: &v62); /*0x1001b2b2*/
*(_DWORD *)(v8 + 36) = v31; /*0x1001b2bc*/
if ( v31 == 0 ) /*0x1001b2bf*/
v56 = 1; /*0x1001b2c1*/
}
if ( (v55 & 4) != 0 ) /*0x1001b2ca*/
{
v32 = sub_1005A0C0(a1: v57, a2: 0, a3: &v62); /*0x1001b2d7*/
*(_DWORD *)(v8 + 36) = v32; /*0x1001b2e1*/
if ( v32 == 0 ) /*0x1001b2e4*/
v56 = 1; /*0x1001b2e6*/
}
v33 = *(_BYTE **)(v8 + 36); /*0x1001b2ea*/
if ( v33 != nullptr && v62 != 0 ) /*0x1001b2f9*/
{
v33[1] = 0; /*0x1001b2ff*/
v33[2] = 0; /*0x1001b302*/
v33[3] = 33; /*0x1001b305*/
v33[4] = 33; /*0x1001b309*/
v34 = v33 + 16; /*0x1001b30d*/
for ( k = 2; k != 0; --k ) /*0x1001b310*/
{
v35 = (unsigned __int8)v34[8]; /*0x1001b320*/
*((_DWORD *)v34 - 2) = 0; /*0x1001b327*/
*((_DWORD *)v34 - 1) = 0; /*0x1001b32a*/
*v34 = 0; /*0x1001b32d*/
v34[1] = 0; /*0x1001b32f*/
v34[2] = 33; /*0x1001b332*/
v34[3] = 0; /*0x1001b336*/
v34[4] = 0; /*0x1001b339*/
v34[5] = 0; /*0x1001b33c*/
v34[6] = 0; /*0x1001b33f*/
v34[7] = 0; /*0x1001b342*/
v34[9] = 0; /*0x1001b345*/
v34[10] = 0; /*0x1001b348*/
if ( v35 < 4 ) /*0x1001b34b*/
{
sub_10024430(a1: v35 + 168, a2: 124); /*0x1001b356*/
sub_10024430(a1: 160, a2: v35); /*0x1001b361*/
sub_10024430(a1: 161, a2: 0); /*0x1001b36c*/
sub_10024430(a1: 162, a2: 0); /*0x1001b377*/
sub_10024430(a1: 163, a2: 124); /*0x1001b383*/
}
v34 += 20; /*0x1001b38f*/
}
}
if ( (v55 & 0x40) == 0 ) /*0x1001b39e*/
goto LABEL_124; /*0x1001b39e*/
if ( sub_1005A340() >= 0 ) /*0x1001b3a7*/
{
*(_BYTE *)(v60 + 29) = 0; /*0x1001b3ad*/
LABEL_124:
v36 = v56; /*0x1001b3bf*/
goto LABEL_125; /*0x1001b3bf*/
}
v36 = 1; /*0x1001b3b6*/
if ( v57 == 1 ) /*0x1001b3bd*/
goto LABEL_124; /*0x1001b3bd*/
LABEL_125:
if ( (v55 & 0x8000) != 0 ) /*0x1001b3c9*/
{
if ( sub_1005A390() < 0 ) /*0x1001b3d2*/
v36 = 1; /*0x1001b3da*/
else
v7[46] |= 1u; /*0x1001b3d4*/
}
if ( (v55 & 0x10000) != 0 ) /*0x1001b3e7*/
{
if ( sub_1005A3D0() < 0 ) /*0x1001b3f0*/
v36 = 1; /*0x1001b3f8*/
else
v7[46] |= 2u; /*0x1001b3f2*/
}
if ( (v55 & 0x100000) != 0 ) /*0x1001b405*/
{
if ( (int)sub_10059E90(a1: &v65) < 0 ) /*0x1001b416*/
{
if ( v57 != 1 ) /*0x1001b437*/
v36 = 1; /*0x1001b439*/
}
else
{
v37 = v60; /*0x1001b41c*/
*(_QWORD *)v60 = v65; /*0x1001b420*/
*(_BYTE *)(v37 + 28) = v66; /*0x1001b42d*/
}
}
if ( (v55 & 0x200000) != 0 ) /*0x1001b446*/
sub_10059E00(a1: v7 + 96); /*0x1001b44c*/
if ( (v55 & 0x400000) != 0 ) /*0x1001b45c*/
sub_10059E00(a1: v7 + 108); /*0x1001b462*/
if ( v36 != 0 ) /*0x1001b47f*/
{
v68 = -3; /*0x1001b670*/
LABEL_148:
sub_10059DB0(a1: v61); /*0x1001b4b3*/
if ( *(_DWORD *)v60 != 0 ) /*0x1001b4c8*/
sub_10059F80(a1: *(unsigned __int8 *)(v60 + 28), a2: 0x4000); /*0x1001b4d4*/
v39 = (unsigned __int8 *)(v7 + 104); /*0x1001b4dc*/
for ( m = 2; m != 0; --m ) /*0x1001b4df*/
{
if ( *((_DWORD *)v39 - 2) != 0 ) /*0x1001b4e7*/
sub_10059E60(a1: *v39); /*0x1001b4ed*/
v39 += 12; /*0x1001b4f5*/
}
v41 = v7 + 54; /*0x1001b4fb*/
for ( n = 4; n != 0; --n ) /*0x1001b4fe*/
{
if ( *v41 != 0 ) /*0x1001b509*/
sub_1005A460(a1: *v41 & 3); /*0x1001b50f*/
++v41; /*0x1001b517*/
}
for ( ii = 0; ii < 2; ++ii ) /*0x1001b51b*/
{
v44 = v7[ii + 58]; /*0x1001b520*/
if ( v44 == 1 || v44 == 2 ) /*0x1001b52a*/
sub_1005A510(a1: ii); /*0x1001b52d*/
}
if ( *(_DWORD *)(v60 + 36) != 0 ) /*0x1001b544*/
sub_1005A260(a1: *(_DWORD *)(v60 + 36)); /*0x1001b547*/
if ( *(_BYTE *)(v60 + 29) != 0xFF ) /*0x1001b557*/
{
sub_1005A370(); /*0x1001b559*/
*(_BYTE *)(v60 + 29) = -1; /*0x1001b562*/
}
if ( (v7[46] & 1) != 0 ) /*0x1001b56a*/
sub_1005A3B0(); /*0x1001b56c*/
if ( (v7[46] & 2) != 0 ) /*0x1001b575*/
sub_1005A3F0(); /*0x1001b577*/
return v68; /*0x1001b57c*/
}
else
{
switch ( v57 ) /*0x1001b489*/
{
case 0: /*0x1001b489*/
v38 = sub_10017F10(a1: (v55 & 0x80) == 0x80, a2: v58, a3: a4[1], a4: v55); /*0x1001b49d*/
goto LABEL_146; /*0x1001b49d*/
case 1: /*0x1001b489*/
v38 = sub_100182D0(a1: v58, a2: a4[1], a3: (v55 & 0x80) == 0x80); /*0x1001b595*/
goto LABEL_146; /*0x1001b59f*/
case 2: /*0x1001b489*/
v38 = sub_100184D0(a1: v58, a2: a4[1], a3: v55); /*0x1001b5b0*/
goto LABEL_146; /*0x1001b5b8*/
case 3: /*0x1001b489*/
v38 = sub_100185D0(a1: a4[1], a2: v58); /*0x1001b5c9*/
goto LABEL_146; /*0x1001b5d1*/
case 4: /*0x1001b489*/
v38 = sub_10018740(a1: v58); /*0x1001b5da*/
goto LABEL_146; /*0x1001b5df*/
case 5: /*0x1001b489*/
v45 = sub_1005A540(); /*0x1001b5e9*/
if ( v45 >= 0 ) /*0x1001b5ed*/
{
sub_10024430(a1: 84, a2: 100); /*0x1001b5f3*/
sub_10024430(a1: 83, a2: 64); /*0x1001b5fc*/
}
v68 = v45; /*0x1001b604*/
goto LABEL_147; /*0x1001b608*/
case 6: /*0x1001b489*/
v38 = sub_100188F0(a1: a4[2], a2: v58, a3: a4[3], a4: v59); /*0x1001b622*/
goto LABEL_146; /*0x1001b62a*/
case 7: /*0x1001b489*/
v38 = sub_10018A70(a1: a4[3], a2: v59, a3: a4[2], a4: a4[3]); /*0x1001b63f*/
goto LABEL_146; /*0x1001b644*/
case 8: /*0x1001b489*/
v38 = sub_10018CE0(a1: v59, a2: a4[2], a3: a4[3]); /*0x1001b659*/
LABEL_146:
v68 = v38; /*0x1001b4a5*/
LABEL_147:
if ( v68 < 0 ) /*0x1001b4ad*/
goto LABEL_148; /*0x1001b4ad*/
if ( v7[58] == 2 ) /*0x1001b681*/
sub_10053100(a1: 0, a2: 131358, a3: -2147483645, a4: &unk_102971B8); /*0x1001b693*/
if ( v7[59] == 2 ) /*0x1001b69f*/
sub_10053100(a1: 0, a2: 131390, a3: -2147483645, a4: &unk_102971D8); /*0x1001b6b1*/
v46 = v7[54]; /*0x1001b6b9*/
if ( v46 < 0 ) /*0x1001b6be*/
{
v47 = v7[58]; /*0x1001b6c0*/
if ( v47 == 1 || v47 == 2 ) /*0x1001b6cb*/
{
v48 = v7[59]; /*0x1001b6cd*/
if ( v48 == 1 || v48 == 2 ) /*0x1001b6d8*/
sub_10053100(a1: 0, a2: 131456, a3: (v46 & 3) + 2, a4: 1); /*0x1001b6e9*/
}
}
*(_DWORD *)v7 = 2; /*0x1001b6f5*/
*((_DWORD *)v7 + 1) = a4[1]; /*0x1001b6ff*/
v7[12] = 0; /*0x1001b702*/
v7[13] = 1; /*0x1001b705*/
v7[14] = 1; /*0x1001b709*/
*(_DWORD *)(v7 + 15) = 0; /*0x1001b70f*/
*(_DWORD *)(v7 + 19) = 0; /*0x1001b712*/
*(_DWORD *)(v7 + 23) = 0; /*0x1001b715*/
*(_DWORD *)(v7 + 27) = 0; /*0x1001b718*/
v49 = 1 << v58; /*0x1001b721*/
v7[36] = 0; /*0x1001b723*/
v7[37] = 0; /*0x1001b726*/
v7[42] = 0; /*0x1001b729*/
v7[38] = 0; /*0x1001b72c*/
*((_DWORD *)v7 + 17) = 0; /*0x1001b72f*/
*((_DWORD *)v7 + 18) = 0; /*0x1001b732*/
*((_DWORD *)v7 + 19) = 0; /*0x1001b735*/
v7[31] = 100; /*0x1001b738*/
v7[32] = 64; /*0x1001b73c*/
v7[33] = 127; /*0x1001b740*/
v7[34] = 127; /*0x1001b744*/
v7[35] = 127; /*0x1001b748*/
v7[41] = v49; /*0x1001b74c*/
*((_DWORD *)v7 + 20) = 100; /*0x1001b74f*/
*((_DWORD *)v7 + 23) = a4[4]; /*0x1001b759*/
result = 0; /*0x1001b75f*/
break; /*0x1001b765*/
default:
abort(); /*0x1001b489*/
}
}
return result; /*0x1001ac49*/
default:
LABEL_69:
if ( (v55 & 0x6000) == 0 ) /*0x1001af8f*/
goto LABEL_79; /*0x1001af8f*/
v23 = 0; /*0x1001af91*/
while ( (int)sub_1005A4D0(a1: v23) >= 0 ) /*0x1001af9e*/
{
v7[v23 + 58] = 1; /*0x1001afa0*/
if ( (unsigned int)++v23 >= 2 ) /*0x1001afa9*/
goto LABEL_79; /*0x1001afa9*/
}
goto LABEL_74; /*0x1001af9e*/
}
default:
return -2; /*0x1001b772*/
}
}
