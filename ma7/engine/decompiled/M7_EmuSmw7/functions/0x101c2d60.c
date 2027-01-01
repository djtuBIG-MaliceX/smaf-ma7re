// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2D60
// address: 0x101c2d60
// end: 0x101c3902
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C2D60@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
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

v57 = 0; /*0x101c2d7c*/
v59 = (unsigned __int8)a3; /*0x101c2d80*/
v58 = BYTE1(a3); /*0x101c2d84*/
if ( (unsigned __int8)a3 >= 4u || BYTE1(a3) >= 9u || BYTE1(a3) == 3 && (_BYTE)a3 != 0 || a4 == nullptr ) /*0x101c2da6*/
return -2; /*0x101c38f8*/
if ( a3 == 1025 || a3 == 1792 ) /*0x101c2dda*/
{
v4 = *(_DWORD *)(dword_10A1B330 + 8); /*0x101c2dbb*/
if ( v4 != 34 && v4 != 35 ) /*0x101c2dc6*/
return -24; /*0x101c2dd3*/
}
else if ( a3 == 2048 && *(_DWORD *)(dword_10A1B330 + 8) != 35 ) /*0x101c2dee*/
{
return -24; /*0x101c2dfb*/
}
if ( (BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8) && a4[6] == 0 ) /*0x101c2e0e*/
return -2; /*0x101c2e0e*/
if ( (int)a4[1] > 10 ) /*0x101c2e20*/
return -2; /*0x101c2e20*/
v6 = (unsigned __int8)byte_105CA0E8[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x101c2e22*/
v62 = v6; /*0x101c2e30*/
if ( v6 == 255 ) /*0x101c2e34*/
return -2; /*0x101c2e1b*/
v7 = (char *)dword_10A4C4E4 + 140 * v6; /*0x101c2e50*/
v8 = dword_10A4C4E0 + 552 * v6; /*0x101c2e52*/
v10 = *(_DWORD *)v7; /*0x101c2e57*/
v9 = *(_DWORD *)v7 == 0; /*0x101c2e57*/
v61 = v8; /*0x101c2e59*/
if ( v9 ) /*0x101c2e5d*/
{
v11 = *a4 | 1; /*0x101c2e76*/
}
else
{
if ( v10 != 1 ) /*0x101c2e60*/
return -1; /*0x101c2e62*/
v11 = *a4 & 0xFFFFFFFE; /*0x101c2e6f*/
}
*a4 = v11; /*0x101c2e79*/
*((_DWORD *)v7 + 24) = 0; /*0x101c2e7b*/
*((_DWORD *)v7 + 27) = 0; /*0x101c2e7e*/
*((_DWORD *)v7 + 16) = 0; /*0x101c2e81*/
v7[45] = -1; /*0x101c2e84*/
v7[43] = 1; /*0x101c2e88*/
v7[44] = 4; /*0x101c2e8c*/
v7[46] = 0; /*0x101c2e90*/
v7[39] = 0; /*0x101c2e93*/
v7[47] = 0; /*0x101c2e96*/
v7[48] = -1; /*0x101c2e99*/
v7[49] = 1; /*0x101c2e9d*/
v12 = v7 + 54; /*0x101c2ea1*/
for ( i = 4; i != 0; --i ) /*0x101c2ea4*/
{
*(v12 - 4) = 0; /*0x101c2eb0*/
*v12++ = 0; /*0x101c2eb3*/
}
*((_WORD *)v7 + 29) = 0; /*0x101c2eb9*/
*(_DWORD *)v8 = 0; /*0x101c2ebd*/
*(_DWORD *)(v8 + 4) = 0; /*0x101c2ebf*/
*(_DWORD *)(v8 + 8) = 0; /*0x101c2ec2*/
*(_DWORD *)(v8 + 12) = 0; /*0x101c2ec5*/
*(_DWORD *)(v8 + 16) = 0; /*0x101c2ec8*/
*(_DWORD *)(v8 + 20) = 0; /*0x101c2ecb*/
*(_DWORD *)(v8 + 24) = 0; /*0x101c2ece*/
*(_BYTE *)(v8 + 28) = 0; /*0x101c2ed1*/
*(_BYTE *)(v8 + 29) = -1; /*0x101c2ed4*/
*(_BYTE *)(v8 + 30) = 0; /*0x101c2ed8*/
*(_BYTE *)(v8 + 31) = -1; /*0x101c2edb*/
*(_BYTE *)(v8 + 32) = 0x80; /*0x101c2edf*/
*(_BYTE *)(v8 + 33) = 0x80; /*0x101c2ee3*/
*(_DWORD *)(v8 + 36) = 0; /*0x101c2ee7*/
v14 = (_DWORD *)(v8 + 44); /*0x101c2eea*/
for ( j = 64; j != 0; --j ) /*0x101c2eed*/
{
*(v14 - 1) = 0; /*0x101c2ef2*/
*v14 = 0; /*0x101c2ef5*/
v14 += 2; /*0x101c2ef7*/
}
v60 = nullptr; /*0x101c2f00*/
switch ( BYTE1(a3) )
{
case 0:
case 1:
case 2:
case 3:
v16 = &dword_10A4C4E8[2 * v62]; /*0x101c2f1d*/
result = ((int (__cdecl *)(int *, unsigned int *, int, int))off_105CB864[10 * a4[1]])( /*0x101c2f28*/
a1: v16,
a2: a4,
a3: a1,
a4: a2);
if ( result >= 0 ) /*0x101c2f34*/
{
if ( ((int (__cdecl *)(int *, int, _DWORD, int *))off_105CB878[10 * a4[1]])(a1: v16, a2: 5, a3: 0, a4: &v64) < 0 ) /*0x101c2f59*/
v64 = 0; /*0x101c2f5b*/
*((_DWORD *)v7 + 16) = v64; /*0x101c2f67*/
v17 = ((int (__cdecl *)(int *, int, int))off_105CB868[10 * a4[1]])(a1: v16, a2: v52, a3: v54); /*0x101c2f78*/
if ( v58 != 0 ) /*0x101c2f83*/
{
v18 = v17 & 0xFFFE7FFF; /*0x101c2f85*/
if ( v58 == 1 ) /*0x101c2f8c*/
{
v56 = v18 | 0x300000; /*0x101c2fab*/
}
else
{
if ( v58 == 3 ) /*0x101c2f91*/
v18 |= 0x200000u; /*0x101c2f99*/
v56 = v18; /*0x101c2f93*/
}
}
else
{
v56 = v17 | 0x700000; /*0x101c2fb7*/
}
goto LABEL_47; /*0x101c2f97*/
}
return result; /*0x101c2f34*/
case 4:
goto LABEL_46;
case 5:
*a4 = 0; /*0x101c2fbd*/
goto LABEL_46; /*0x101c2fbf*/
case 6:
v7[43] = 0; /*0x101c2fc1*/
v60 = (_DWORD *)a4[6]; /*0x101c2fc7*/
v56 = v60[1] != 1 ? 4 : 1;
goto LABEL_47; /*0x101c2fdb*/
case 7:
v19 = (_DWORD *)a4[6]; /*0x101c2fdd*/
*a4 = 0; /*0x101c2fe0*/
a4[1] = 0; /*0x101c2fe2*/
v60 = v19; /*0x101c2fe5*/
goto LABEL_46; /*0x101c2fe9*/
case 8:
v60 = (_DWORD *)a4[6]; /*0x101c2fee*/
LABEL_46:
v56 = 0; /*0x101c2ff2*/
LABEL_47:
if ( (v56 & 0x8000000) != 0 ) /*0x101c3000*/
result = sub_10200880(a1: v62, a2: 1); /*0x101c3009*/
else
result = sub_10200880(a1: v62, a2: 0); /*0x101c3011*/
if ( result < 0 ) /*0x101c301b*/
return result; /*0x101c301b*/
if ( (v56 & 0x8000000) == 0x8000000 )
{
v20 = v56 & 0xFFFFFF80; /*0x101c3032*/
v7[44] = 5; /*0x101c303b*/
v56 = v20; /*0x101c303f*/
sub_101CC7D0(a1: 1, a2: 224); /*0x101c3043*/
sub_101CC7D0(a1: 1, a2: 0); /*0x101c304a*/
sub_101CC7D0(a1: 2, a2: 128); /*0x101c3056*/
sub_101CC7D0(a1: 0, a2: 32); /*0x101c305e*/
sub_101CC7D0(a1: 0, a2: 0); /*0x101c3065*/
result = sub_101CDA00(); /*0x101c306d*/
if ( result < 0 ) /*0x101c3074*/
return result; /*0x101c3074*/
}
else
{
v7[44] = (v56 & 0x2000000) != 0 ? 1 : 4;
}
v21 = *a4 & 0xF00; /*0x101c309b*/
if ( (unsigned int)v21 > 0x300 ) /*0x101c30a5*/
{
if ( v21 != 1024 ) /*0x101c3106*/
goto LABEL_69; /*0x101c3106*/
if ( *(_BYTE *)(dword_10A1B330 + 52) == 0 && *(_BYTE *)(dword_10A1B330 + 53) == 0 ) /*0x101c314e*/
{
v7[58] = 6; /*0x101c3150*/
v7[59] = 6; /*0x101c3154*/
goto LABEL_79; /*0x101c3158*/
}
goto LABEL_78; /*0x101c314e*/
}
switch ( v21 ) /*0x101c30a7*/
{
case 256: /*0x101c30a7*/
v22 = 0; /*0x101c30bc*/
while ( (int)sub_10201080(a1: v22) >= 0 ) /*0x101c30cb*/
{
v7[v22 + 58] = 2; /*0x101c30cd*/
if ( (unsigned int)++v22 >= 2 ) /*0x101c30d6*/
goto LABEL_79; /*0x101c30d6*/
}
LABEL_74:
v57 = 1; /*0x101c3132*/
goto LABEL_79; /*0x101c313f*/
case 512: /*0x101c30a7*/
goto LABEL_79; /*0x101c30b5*/
case 768: /*0x101c30a7*/
if ( *(_BYTE *)(dword_10A1B330 + 52) != 0 || *(_BYTE *)(dword_10A1B330 + 53) != 0 ) /*0x101c30ec*/
{
LABEL_78:
v57 = 1; /*0x101c315a*/
goto LABEL_79; /*0x101c315a*/
}
if ( (v56 & 0x6000) != 0 ) /*0x101c30f5*/
{
v7[58] = 5; /*0x101c30f7*/
v7[59] = 5; /*0x101c30fb*/
}
LABEL_79:
v24 = v7[59]; /*0x101c315e*/
if ( v24 == 1 || v24 == 2 ) /*0x101c3167*/
{
v65 = 127; /*0x101c316f*/
sub_101F7950(a1: 0, a2: &v65); /*0x101c3177*/
}
v25 = *a4 & 0xF000; /*0x101c3185*/
if ( v25 == 4096 ) /*0x101c318f*/
{
if ( (int)sub_10200FC0(a1: &v55) >= 0 ) /*0x101c33b3*/
{
v7[54] = v55 | 0x80; /*0x101c33bb*/
sub_101FB740(a1: 1, a2: 128, a3: v55, a4: 0); /*0x101c33ca*/
sub_101FB740(a1: 1, a2: 164, a3: v55, a4: 0); /*0x101c33db*/
sub_101FB740(a1: 1, a2: 165, a3: v55, a4: 0); /*0x101c33ec*/
v30 = v55; /*0x101c33f1*/
dword_10A1AB88[2 * v55] = a3; /*0x101c33f9*/
byte_10A1AB8C[8 * v30] = 1; /*0x101c3400*/
goto LABEL_108; /*0x101c340b*/
}
goto LABEL_107; /*0x101c33b3*/
}
if ( v25 != 0x2000 ) /*0x101c319a*/
{
if ( v25 == 12288 ) /*0x101c31a5*/
{
if ( v58 == 2 || v58 == 4 || v58 == 6 || v58 == 8 ) /*0x101c339c*/
v7[47] = 1; /*0x101c339e*/
}
else
{
if ( (v56 & 0x200) != 0 ) /*0x101c31b2*/
{
if ( (int)sub_10200FC0(a1: &v55) < 0 ) /*0x101c31c3*/
{
v57 = 1; /*0x101c321c*/
}
else
{
v7[54] = v55 | 0x40; /*0x101c31cb*/
sub_101FB740(a1: 1, a2: 128, a3: v55, a4: 0); /*0x101c31da*/
sub_101FB740(a1: 1, a2: 164, a3: v55, a4: 0); /*0x101c31eb*/
sub_101FB740(a1: 1, a2: 165, a3: v55, a4: 0); /*0x101c31fc*/
v26 = v55; /*0x101c3201*/
dword_10A1AB88[2 * v55] = a3; /*0x101c3209*/
byte_10A1AB8C[8 * v26] = 0; /*0x101c3213*/
}
}
if ( (v56 & 0x400) != 0 ) /*0x101c3227*/
{
if ( (int)sub_10200FC0(a1: &v55) < 0 ) /*0x101c3238*/
{
v57 = 1; /*0x101c3291*/
}
else
{
v7[55] = v55 | 0x40; /*0x101c3240*/
sub_101FB740(a1: 1, a2: 128, a3: v55, a4: 0); /*0x101c324f*/
sub_101FB740(a1: 1, a2: 164, a3: v55, a4: 0); /*0x101c3260*/
sub_101FB740(a1: 1, a2: 165, a3: v55, a4: 0); /*0x101c3271*/
v27 = v55; /*0x101c3276*/
dword_10A1AB88[2 * v55] = a3; /*0x101c327e*/
byte_10A1AB8C[8 * v27] = 0; /*0x101c3288*/
}
}
if ( (v56 & 0x800) != 0 ) /*0x101c329c*/
{
if ( (int)sub_10200FC0(a1: &v55) < 0 ) /*0x101c32ad*/
{
v57 = 1; /*0x101c3306*/
}
else
{
v7[56] = v55 | 0x40; /*0x101c32b5*/
sub_101FB740(a1: 1, a2: 128, a3: v55, a4: 0); /*0x101c32c4*/
sub_101FB740(a1: 1, a2: 164, a3: v55, a4: 0); /*0x101c32d5*/
sub_101FB740(a1: 1, a2: 165, a3: v55, a4: 0); /*0x101c32e6*/
v28 = v55; /*0x101c32eb*/
dword_10A1AB88[2 * v55] = a3; /*0x101c32f3*/
byte_10A1AB8C[8 * v28] = 0; /*0x101c32fd*/
}
}
if ( (v56 & 0x1000) != 0 ) /*0x101c3311*/
{
if ( (int)sub_10200FC0(a1: &v55) >= 0 ) /*0x101c3326*/
{
v7[57] = v55 | 0x40; /*0x101c3332*/
sub_101FB740(a1: 1, a2: 128, a3: v55, a4: 0); /*0x101c3341*/
sub_101FB740(a1: 1, a2: 164, a3: v55, a4: 0); /*0x101c3352*/
sub_101FB740(a1: 1, a2: 165, a3: v55, a4: 0); /*0x101c3363*/
v29 = v55; /*0x101c3368*/
dword_10A1AB88[2 * v55] = a3; /*0x101c3370*/
byte_10A1AB8C[8 * v29] = 0; /*0x101c3377*/
goto LABEL_108; /*0x101c3381*/
}
LABEL_107:
v57 = 1; /*0x101c340d*/
}
}
}
LABEL_108:
v63 = 0; /*0x101c3411*/
if ( (v56 & 1) != 0 ) /*0x101c341a*/
{
v56 &= 0xFFFFFFC3; /*0x101c342e*/
v31 = sub_10200C70(a1: v58, a2: 1, a3: &v63); /*0x101c3432*/
*(_DWORD *)(v8 + 36) = v31; /*0x101c343c*/
if ( v31 == 0 ) /*0x101c343f*/
v57 = 1; /*0x101c3441*/
}
if ( (v56 & 4) != 0 ) /*0x101c344a*/
{
v32 = sub_10200C70(a1: v58, a2: 0, a3: &v63); /*0x101c3457*/
*(_DWORD *)(v8 + 36) = v32; /*0x101c3461*/
if ( v32 == 0 ) /*0x101c3464*/
v57 = 1; /*0x101c3466*/
}
v33 = *(_BYTE **)(v8 + 36); /*0x101c346a*/
if ( v33 != nullptr && v63 != 0 ) /*0x101c3479*/
{
v33[1] = 0; /*0x101c347f*/
v33[2] = 0; /*0x101c3482*/
v33[3] = 33; /*0x101c3485*/
v33[4] = 33; /*0x101c3489*/
v34 = v33 + 16; /*0x101c348d*/
for ( k = 2; k != 0; --k ) /*0x101c3490*/
{
v35 = (unsigned __int8)v34[8]; /*0x101c34a0*/
*((_DWORD *)v34 - 2) = 0; /*0x101c34a7*/
*((_DWORD *)v34 - 1) = 0; /*0x101c34aa*/
*v34 = 0; /*0x101c34ad*/
v34[1] = 0; /*0x101c34af*/
v34[2] = 33; /*0x101c34b2*/
v34[3] = 0; /*0x101c34b6*/
v34[4] = 0; /*0x101c34b9*/
v34[5] = 0; /*0x101c34bc*/
v34[6] = 0; /*0x101c34bf*/
v34[7] = 0; /*0x101c34c2*/
v34[9] = 0; /*0x101c34c5*/
v34[10] = 0; /*0x101c34c8*/
if ( v35 < 4 ) /*0x101c34cb*/
{
sub_101CC7D0(a1: v35 + 168, a2: 124); /*0x101c34d6*/
sub_101CC7D0(a1: 160, a2: v35); /*0x101c34e1*/
sub_101CC7D0(a1: 161, a2: 0); /*0x101c34ec*/
sub_101CC7D0(a1: 162, a2: 0); /*0x101c34f7*/
sub_101CC7D0(a1: 163, a2: 124); /*0x101c3503*/
}
v34 += 20; /*0x101c350f*/
}
}
if ( (v56 & 0x40) == 0 ) /*0x101c351e*/
goto LABEL_124; /*0x101c351e*/
if ( sub_10200EF0() >= 0 ) /*0x101c3527*/
{
*(_BYTE *)(v61 + 29) = 0; /*0x101c352d*/
LABEL_124:
v36 = v57; /*0x101c353f*/
goto LABEL_125; /*0x101c353f*/
}
v36 = 1; /*0x101c3536*/
if ( v58 == 1 ) /*0x101c353d*/
goto LABEL_124; /*0x101c353d*/
LABEL_125:
if ( (v56 & 0x8000) != 0 ) /*0x101c3549*/
{
if ( sub_10200F40() < 0 ) /*0x101c3552*/
v36 = 1; /*0x101c355a*/
else
v7[46] |= 1u; /*0x101c3554*/
}
if ( (v56 & 0x10000) != 0 ) /*0x101c3567*/
{
if ( sub_10200F80() < 0 ) /*0x101c3570*/
v36 = 1; /*0x101c3578*/
else
v7[46] |= 2u; /*0x101c3572*/
}
if ( (v56 & 0x100000) != 0 ) /*0x101c3585*/
{
if ( (int)sub_10200A40(a1: &v66) < 0 ) /*0x101c3596*/
{
if ( v58 != 1 ) /*0x101c35b7*/
v36 = 1; /*0x101c35b9*/
}
else
{
v37 = v61; /*0x101c359c*/
*(_QWORD *)v61 = v66; /*0x101c35a0*/
*(_BYTE *)(v37 + 28) = v67; /*0x101c35ad*/
}
}
if ( (v56 & 0x200000) != 0 ) /*0x101c35c6*/
sub_102009B0(a1: v7 + 96); /*0x101c35cc*/
if ( (v56 & 0x400000) != 0 ) /*0x101c35dc*/
sub_102009B0(a1: v7 + 108); /*0x101c35e2*/
v38 = (v56 & 0x80) == 0x80; /*0x101c35fd*/
if ( v36 != 0 ) /*0x101c35ff*/
{
v69 = -3; /*0x101c37f4*/
LABEL_148:
sub_10200960(a1: v62); /*0x101c3633*/
if ( *(_DWORD *)v61 != 0 ) /*0x101c3648*/
sub_10200B30(a1: *(unsigned __int8 *)(v61 + 28), a2: 0x4000); /*0x101c3654*/
v40 = (unsigned __int8 *)(v7 + 104); /*0x101c365c*/
for ( m = 2; m != 0; --m ) /*0x101c365f*/
{
if ( *((_DWORD *)v40 - 2) != 0 ) /*0x101c3667*/
sub_10200A10(a1: *v40); /*0x101c366d*/
v40 += 12; /*0x101c3675*/
}
v42 = v7 + 54; /*0x101c367b*/
for ( n = 4; n != 0; --n ) /*0x101c367e*/
{
if ( *v42 != 0 ) /*0x101c3689*/
sub_10201010(a1: *v42 & 3); /*0x101c368f*/
++v42; /*0x101c3697*/
}
for ( ii = 0; ii < 2; ++ii ) /*0x101c369b*/
{
v45 = v7[ii + 58]; /*0x101c36a0*/
if ( v45 == 1 || v45 == 2 ) /*0x101c36aa*/
sub_102010C0(a1: ii); /*0x101c36ad*/
}
if ( *(_DWORD *)(v61 + 36) != 0 ) /*0x101c36c4*/
sub_10200E10(a1: *(_DWORD *)(v61 + 36)); /*0x101c36c7*/
if ( *(_BYTE *)(v61 + 29) != 0xFF ) /*0x101c36d7*/
{
sub_10200F20(); /*0x101c36d9*/
*(_BYTE *)(v61 + 29) = -1; /*0x101c36e2*/
}
if ( (v7[46] & 1) != 0 ) /*0x101c36ea*/
sub_10200F60(); /*0x101c36ec*/
if ( (v7[46] & 2) != 0 ) /*0x101c36f5*/
sub_10200FA0(); /*0x101c36f7*/
return v69; /*0x101c36fc*/
}
else
{
switch ( v58 ) /*0x101c3609*/
{
case 0: /*0x101c3609*/
v39 = sub_101C0010(a1: v38, a2: v59, a3: a4[1], a4: v56); /*0x101c361d*/
goto LABEL_146; /*0x101c361d*/
case 1: /*0x101c3609*/
v39 = sub_101C03E0(a1: v59, a2: a4[1], a3: (v56 & 0x80) == 0x80); /*0x101c3715*/
goto LABEL_146; /*0x101c371f*/
case 2: /*0x101c3609*/
v39 = sub_101C05E0(a1: v59, a2: a4[1], a3: v56); /*0x101c3730*/
goto LABEL_146; /*0x101c3738*/
case 3: /*0x101c3609*/
v39 = sub_101C06E0(a1: a4[1], a2: v59); /*0x101c3749*/
goto LABEL_146; /*0x101c3751*/
case 4: /*0x101c3609*/
v39 = sub_101C0850(a1: v59); /*0x101c375b*/
goto LABEL_146; /*0x101c3763*/
case 5: /*0x101c3609*/
v46 = sub_102010F0(a1: v38); /*0x101c376d*/
if ( v46 >= 0 ) /*0x101c3771*/
{
sub_101CC7D0(a1: 84, a2: 100); /*0x101c3777*/
sub_101CC7D0(a1: 83, a2: 64); /*0x101c3780*/
}
v69 = v46; /*0x101c3788*/
goto LABEL_147; /*0x101c378c*/
case 6: /*0x101c3609*/
v39 = sub_101C0A20(a1: a4[2], a2: v59, a3: a4[3], a4: v60); /*0x101c37a6*/
goto LABEL_146; /*0x101c37ae*/
case 7: /*0x101c3609*/
v39 = sub_101C0BA0(a1: a4[3], a2: v60, a3: a4[2], a4: a4[3]); /*0x101c37c3*/
goto LABEL_146; /*0x101c37c8*/
case 8: /*0x101c3609*/
v39 = sub_101C0E10(a1: v60, a2: a4[2], a3: a4[3]); /*0x101c37dd*/
LABEL_146:
v69 = v39; /*0x101c3625*/
LABEL_147:
if ( v69 < 0 ) /*0x101c362d*/
goto LABEL_148; /*0x101c362d*/
if ( v7[58] == 2 ) /*0x101c3805*/
sub_101F99A0(a1: 0, a2: 131358, a3: -2147483645, a4: &unk_105CB780); /*0x101c3817*/
if ( v7[59] == 2 ) /*0x101c3823*/
sub_101F99A0(a1: 0, a2: 131390, a3: -2147483645, a4: &unk_105CB7A0); /*0x101c3835*/
v47 = v7[54]; /*0x101c383d*/
if ( v47 < 0 ) /*0x101c3842*/
{
v48 = v7[58]; /*0x101c3844*/
if ( v48 == 1 || v48 == 2 ) /*0x101c384f*/
{
v49 = v7[59]; /*0x101c3851*/
if ( v49 == 1 || v49 == 2 ) /*0x101c385c*/
sub_101F99A0(a1: 0, a2: 131456, a3: (v47 & 3) + 2, a4: 1); /*0x101c386d*/
}
}
*(_DWORD *)v7 = 2; /*0x101c3879*/
*((_DWORD *)v7 + 1) = a4[1]; /*0x101c3883*/
v7[12] = 0; /*0x101c3886*/
v7[13] = 1; /*0x101c3889*/
v7[14] = 1; /*0x101c388d*/
*(_DWORD *)(v7 + 15) = 0; /*0x101c3893*/
*(_DWORD *)(v7 + 19) = 0; /*0x101c3896*/
*(_DWORD *)(v7 + 23) = 0; /*0x101c3899*/
*(_DWORD *)(v7 + 27) = 0; /*0x101c389c*/
v50 = 1 << v59; /*0x101c38a5*/
v7[36] = 0; /*0x101c38a7*/
v7[37] = 0; /*0x101c38aa*/
v7[42] = 0; /*0x101c38ad*/
v7[38] = 0; /*0x101c38b0*/
*((_DWORD *)v7 + 17) = 0; /*0x101c38b3*/
*((_DWORD *)v7 + 18) = 0; /*0x101c38b6*/
*((_DWORD *)v7 + 19) = 0; /*0x101c38b9*/
v7[31] = 100; /*0x101c38bc*/
v7[32] = 64; /*0x101c38c0*/
v7[33] = 127; /*0x101c38c4*/
v7[34] = 127; /*0x101c38c8*/
v7[35] = 127; /*0x101c38cc*/
v7[41] = v50; /*0x101c38d0*/
*((_DWORD *)v7 + 20) = 100; /*0x101c38d3*/
*((_DWORD *)v7 + 23) = a4[4]; /*0x101c38dd*/
result = 0; /*0x101c38e3*/
break; /*0x101c38e9*/
default:
abort(); /*0x101c3609*/
}
}
return result; /*0x101c2dc9*/
default:
LABEL_69:
if ( (v56 & 0x6000) == 0 ) /*0x101c310f*/
goto LABEL_79; /*0x101c310f*/
v23 = 0; /*0x101c3111*/
while ( (int)sub_10201080(a1: v23) >= 0 ) /*0x101c311e*/
{
v7[v23 + 58] = 1; /*0x101c3120*/
if ( (unsigned int)++v23 >= 2 ) /*0x101c3129*/
goto LABEL_79; /*0x101c3129*/
}
goto LABEL_74; /*0x101c311e*/
}
default:
return -2; /*0x101c38f6*/
}
}
