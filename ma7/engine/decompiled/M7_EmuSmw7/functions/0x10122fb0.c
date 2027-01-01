// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10122FB0
// address: 0x10122fb0
// end: 0x10123bd6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10122FB0(unsigned __int16 *this)
{
int v1; // esi
unsigned int v3; // ebp
unsigned int v4; // ebx
bool v5; // cc
int result; // eax
__int16 v7; // ax
int v8; // edx
int v9; // ecx
int v10; // eax
unsigned int v11; // eax
unsigned __int16 v12; // ax
unsigned __int16 v13; // ax
int v14; // ecx
int v15; // esi
int v16; // ecx
unsigned int mm; // eax
char *v18; // eax
char *v19; // edi
int n; // ebp
char *v21; // ecx
int ii; // esi
unsigned int jj; // eax
char v24; // dl
unsigned int kk; // eax
char v26; // dl
int v27; // edi
char *v28; // ebp
int v29; // ebx
bool v30; // zf
unsigned int i; // ecx
int v32; // eax
int v33; // eax
char v34; // dl
char *v35; // ecx
char *v36; // edi
unsigned int j; // esi
char *v38; // edi
unsigned int k; // esi
char v40; // dl
char v41; // cl
unsigned int m; // eax
char v43; // cl
char v44; // dl
int v45; // eax
char v46; // dl
char v47; // cl
char v48; // al
char v49; // dl
int v50; // eax
char v51; // cl
char v52; // dl
char v53; // cl
char v54; // dl
char v55; // cl
char v56; // bl
char v57; // dl
int v58; // eax
unsigned int v59; // [esp+10h] [ebp-44h] BYREF
unsigned int v60; // [esp+14h] [ebp-40h]
int v61; // [esp+18h] [ebp-3Ch]
int v62; // [esp+1Ch] [ebp-38h]
int v63; // [esp+20h] [ebp-34h]
int v64; // [esp+24h] [ebp-30h]
_DWORD v65[3]; // [esp+28h] [ebp-2Ch] BYREF
int v66; // [esp+34h] [ebp-20h]
_WORD v67[12]; // [esp+38h] [ebp-1Ch]

v1 = 0; /*0x10122fbb*/
v3 = 0; /*0x10122fc6*/
v4 = 0; /*0x10122fc8*/
v5 = *(_DWORD *)this <= 0x10000u; /*0x10122fca*/
v61 = 0; /*0x10122fcf*/
v67[0] = 13; /*0x10122fd3*/
v67[1] = 16; /*0x10122fda*/
v67[2] = 20; /*0x10122fe1*/
v67[3] = 23; /*0x10122fe8*/
v67[4] = 25; /*0x10122fef*/
v67[5] = 28; /*0x10122ff6*/
v67[6] = 49; /*0x10122ffd*/
v67[7] = 52; /*0x10123004*/
v67[8] = 56; /*0x1012300b*/
v67[9] = 59; /*0x10123012*/
v67[10] = 61; /*0x10123019*/
v67[11] = 64; /*0x10123020*/
v59 = 0; /*0x10123027*/
v60 = 100; /*0x1012302b*/
v64 = 0; /*0x10123033*/
v63 = 0; /*0x10123037*/
v66 = 0; /*0x1012303b*/
if ( !v5 ) /*0x1012303f*/
return -2; /*0x10123056*/
if ( *(this + 2) != 0 ) /*0x1012305d*/
{
if ( *(this + 2) == 1 ) /*0x10123064*/
{
v8 = *(this + 5); /*0x1012309d*/
v9 = *(this + 7); /*0x101230a1*/
v4 = *(this + 4); /*0x101230a5*/
v60 = *(this + 3); /*0x101230a9*/
v10 = *(this + 6); /*0x101230ad*/
v65[2] = v8; /*0x101230b3*/
v65[0] = v10; /*0x101230b7*/
v65[1] = v9; /*0x101230bb*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v60 <= 0x64 && v4 <= 0x64 ) /*0x101230eb*/
goto LABEL_22; /*0x101230eb*/
}
else if ( *(this + 2) == 2 ) /*0x10123067*/
{
v7 = *(this + 3); /*0x1012306f*/
v63 = (unsigned __int16)v7; /*0x10123077*/
if ( v7 > 32 ) /*0x1012307b*/
return -2; /*0x10123098*/
goto LABEL_22; /*0x1012307b*/
}
return -2; /*0x10123104*/
}
v11 = *(this + 3); /*0x10123105*/
v3 = *(this + 4); /*0x1012310c*/
v59 = v11; /*0x10123110*/
if ( v11 > 5 || v3 > 7 || (v12 = *(this + 5)) > 0x96u || v12 < 0x32u ) /*0x10123129*/
{
v1 = -2; /*0x1012312b*/
v61 = -2; /*0x10123130*/
}
v4 = (*(this + 5) << 14) / 0x64u; /*0x1012314a*/
if ( v1 < 0 ) /*0x1012314e*/
return v1; /*0x10123162*/
LABEL_22:
sub_10078850(a1: v4, a2: byte_109D0EB0, a3: 0, a4: 0xB8u); /*0x10123163*/
v13 = *(this + 2); /*0x10123176*/
dword_109D0760 = *(_DWORD *)this; /*0x1012317d*/
v14 = dword_109D0778; /*0x10123183*/
v15 = 0; /*0x10123189*/
v62 = 0; /*0x10123190*/
if ( dword_109D0778 != v13 || dword_109D07CC != 0 ) /*0x1012319e*/
{
v15 = 1; /*0x101231a0*/
v62 = 1; /*0x101231a8*/
dword_109D07CC = 0; /*0x101231ac*/
if ( v13 == 1 ) /*0x101231b6*/
{
sub_1020E710(a1: byte_109D0B08, a2: 4); /*0x101231bf*/
sub_1020E710(a1: byte_109D0BB8, a2: 4); /*0x101231c6*/
}
else if ( dword_109D0778 == 1 ) /*0x101231cb*/
{
sub_1020E710(a1: byte_109D0B08, a2: 5); /*0x101231d4*/
sub_1020E710(a1: byte_109D0BB8, a2: 5); /*0x101231e0*/
}
v14 = *(this + 2); /*0x101231e8*/
dword_109D0778 = v14; /*0x101231ec*/
}
if ( v14 == 0 ) /*0x101231f5*/
{
if ( v15 != 0 ) /*0x101236a4*/
{
sub_100FEB90(a1: 644, a2: (int)byte_109D0EB0, a3: 4u); /*0x101236b6*/
sub_100FEB90(a1: 651, a2: (int)byte_109D0EB0, a3: 4u); /*0x101236c7*/
result = sub_100FEF90(a1: 0x224u, a2: 0x27Fu); /*0x101236d6*/
if ( result < 0 ) /*0x101236e0*/
return result; /*0x101236e0*/
sub_100FEA20(a1: 548, a2: (int)&unk_104DF2E0, a3: 0x228u); /*0x101236f5*/
if ( dword_109D077C == 0 ) /*0x10123704*/
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x10123712*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x1012371e*/
if ( result < 0 ) /*0x10123728*/
return result; /*0x10123728*/
result = sub_100FEF90(a1: 0x285u, a2: 0x285u); /*0x10123738*/
if ( result < 0 ) /*0x10123742*/
return result; /*0x10123742*/
sub_100FEA20(a1: 645, a2: (int)&unk_104DC47E, a3: 6u); /*0x10123754*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x1012375d*/
if ( result < 0 ) /*0x10123767*/
return result; /*0x10123767*/
result = sub_100FEF90(a1: 0x28Cu, a2: 0x28Cu); /*0x10123777*/
if ( result < 0 ) /*0x10123781*/
return result; /*0x10123781*/
sub_100FEA20(a1: 652, a2: (int)&unk_104DC4A8, a3: 6u); /*0x10123793*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x1012379c*/
v61 = result; /*0x101237a6*/
if ( result < 0 ) /*0x101237aa*/
return result; /*0x101237aa*/
sub_10121C10(a1: (void *)dword_109D077C); /*0x101237b6*/
}
for ( i = 0; i < 0xC; ++i ) /*0x101237bb*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x101237c5*/
byte_109D0EB0[v32] = 127; /*0x101237cb*/
byte_109D0EB1[v32] = -1; /*0x101237d2*/
}
if ( v59 <= 4 ) /*0x101237e1*/
{
v64 = 1; /*0x101237f2*/
}
else if ( v59 == 5 ) /*0x101237e6*/
{
v64 = 2; /*0x101237e8*/
}
v33 = 12 * v64; /*0x10123801*/
v34 = byte_104DF748[12 * v64]; /*0x1012380a*/
byte_109D0EB0[0] = byte_104DF749[12 * v64]; /*0x10123810*/
byte_109D0EB2 = byte_109D0EB0[0]; /*0x10123816*/
v35 = (char *)&unk_104DF74A + 12 * v64; /*0x1012381c*/
byte_109D0EB1[0] = v34; /*0x10123822*/
LOBYTE(word_109D0EB3[0]) = v34; /*0x10123828*/
v36 = v35; /*0x1012382e*/
for ( j = 0; j < 8; j += 2 ) /*0x10123830*/
{
byte_109D0F40[j] = v36[1]; /*0x10123835*/
byte_109D0F41[j] = *v36; /*0x1012383d*/
v36 += 2; /*0x10123846*/
}
v38 = v35; /*0x1012384e*/
for ( k = 0; k < 8; k += 2 ) /*0x10123850*/
{
v40 = *v38; /*0x10123855*/
byte_109D0F48[k] = v38[1]; /*0x10123857*/
byte_109D0F49[k] = v40; /*0x1012385d*/
v38 += 2; /*0x10123866*/
}
v41 = byte_104DF753[v33]; /*0x1012386e*/
LOBYTE(word_109D0F57) = byte_104DF752[v33]; /*0x1012387a*/
byte_109D0F59 = word_109D0F57; /*0x1012387f*/
byte_109D0F56 = v41; /*0x1012388b*/
HIBYTE(word_109D0F57) = v41; /*0x10123891*/
if ( v59 <= 4 ) /*0x10123897*/
{
if ( word_109D0764 == (_WORD)v59 ) /*0x10123961*/
{
v45 = v66; /*0x10123970*/
}
else
{
word_109D0764 = v59; /*0x10123963*/
v45 = 1; /*0x10123969*/
}
if ( word_109D0766 != (_WORD)v3 ) /*0x1012397b*/
{
word_109D0766 = v3; /*0x1012397d*/
v45 |= 2u; /*0x10123984*/
}
if ( dword_109D0768 != v4 ) /*0x1012398d*/
{
dword_109D0768 = v4; /*0x1012398f*/
v45 |= 4u; /*0x10123995*/
}
if ( v45 != 0 || v62 != 0 ) /*0x101239a2*/
{
if ( (v45 & 1) != 0 ) /*0x101239aa*/
{
sub_100FEDD0(a1: 0x224u, a2: 0x27Fu); /*0x101239b6*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x101239bd*/
}
v46 = byte_104DF77D[2 * v3]; /*0x101239cc*/
v47 = byte_104DF76C[2 * v3]; /*0x101239d3*/
byte_109D0F42 = byte_104DF76D[2 * v3]; /*0x101239da*/
byte_109D0F4A = byte_109D0F42; /*0x101239df*/
byte_109D0F44 = v46; /*0x101239e4*/
v48 = v46; /*0x101239ea*/
v49 = byte_104DF77C[2 * v3]; /*0x101239ef*/
byte_109D0F4C = v48; /*0x101239f6*/
byte_109D0F43 = v47; /*0x101239fb*/
byte_109D0F4B = v47; /*0x10123a01*/
byte_109D0F56 = BYTE1(v4); /*0x10123a10*/
v50 = 2 * (v3 + 8 * v59); /*0x10123a1e*/
v51 = byte_104DF7E0[v50]; /*0x10123a20*/
byte_109D0F45 = v49; /*0x10123a26*/
byte_109D0F4D = v49; /*0x10123a2c*/
HIBYTE(word_109D0EB3[0]) = byte_104DF7E1[v50]; /*0x10123a38*/
v52 = byte_104DF831[v50]; /*0x10123a3e*/
byte_109D0EB5[0] = v51; /*0x10123a44*/
v53 = byte_104DF830[v50]; /*0x10123a4a*/
byte_109D0EB6 = v52; /*0x10123a50*/
v54 = byte_104DF790[v50]; /*0x10123a56*/
byte_109D0EB7 = v53; /*0x10123a5c*/
v55 = byte_104DF791[v50]; /*0x10123a62*/
word_109D0F57 = v4; /*0x10123a6a*/
byte_109D0F59 = v4; /*0x10123a70*/
v56 = v54; /*0x10123a76*/
byte_109D0EDB = v54; /*0x10123a78*/
v57 = byte_104DF881[v50]; /*0x10123a7e*/
byte_109D0EDD = byte_104DF880[v50]; /*0x10123a8a*/
byte_109D0EFC[0] = HIBYTE(word_109D0EB3[0]); /*0x10123a94*/
byte_109D0EFD[0] = byte_109D0EB5[0]; /*0x10123a9e*/
byte_109D0EFE = byte_109D0EB6; /*0x10123aa8*/
byte_109D0EFF = byte_109D0EB7; /*0x10123ab7*/
byte_109D0ED6 = v55; /*0x10123abe*/
byte_109D0EDA = v55; /*0x10123ac4*/
byte_109D0EDC = v57; /*0x10123aca*/
byte_109D0F22 = v55; /*0x10123ad0*/
byte_109D0F24 = v57; /*0x10123ad6*/
byte_109D0ED7 = v56; /*0x10123aee*/
byte_109D0EEC = -65; /*0x10123af4*/
byte_109D0EED = -1; /*0x10123afb*/
byte_109D0F1E = v55; /*0x10123b02*/
byte_109D0F1F = v56; /*0x10123b07*/
byte_109D0F23 = v56; /*0x10123b0d*/
byte_109D0F25 = byte_109D0EDD; /*0x10123b13*/
byte_109D0F34 = -65; /*0x10123b19*/
byte_109D0F35 = -1; /*0x10123b20*/
sub_100FEB90(a1: 548, a2: (int)byte_109D0EB0, a3: 0xB8u); /*0x10123b27*/
}
}
else if ( v59 == 5 && (word_109D0764 != 5 || v62 != 0) ) /*0x101238b5*/
{
sub_100FEDD0(a1: 0x224u, a2: 0x225u); /*0x101238c5*/
sub_100FEDD0(a1: 0x26Cu, a2: 0x278u); /*0x101238d4*/
for ( m = 0; m < 0x42; m += 2 ) /*0x101238dc*/
{
v43 = byte_104DF8D0[m]; /*0x101238e0*/
v44 = byte_104DF8D1[m]; /*0x101238e6*/
HIBYTE(word_109D0EB3[m / 2]) = v43; /*0x101238ec*/
byte_109D0EB5[m] = v44; /*0x101238f2*/
byte_109D0EFC[m] = v43; /*0x101238f8*/
byte_109D0EFD[m] = v44; /*0x101238fe*/
}
word_109D0764 = 5; /*0x1012391b*/
sub_100FEB90(a1: 550, a2: (int)word_109D0EB3 + 1, a3: 0x8Cu); /*0x10123924*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1012392b*/
sub_100FEB90(a1: 548, a2: (int)byte_109D0EB0, a3: 4u); /*0x1012393c*/
sub_100FEB90(a1: 620, a2: (int)byte_109D0F40, a3: 0x1Au); /*0x1012394d*/
}
byte_109D0C68 = byte_109D0EB0[0]; /*0x10123b40*/
byte_109D0C69 = byte_109D0EB1[0]; /*0x10123b4a*/
byte_109D0C6A = byte_109D0EB2; /*0x10123b50*/
byte_109D0C6B = word_109D0EB3[0]; /*0x10123b56*/
goto LABEL_110; /*0x10123b56*/
}
v16 = v14 - 1; /*0x101231fb*/
if ( v16 == 0 ) /*0x101231fc*/
{
if ( v15 != 0 ) /*0x101234ab*/
{
sub_100FEB90(a1: 763, a2: (int)byte_109D0EB0, a3: 4u); /*0x101234bd*/
sub_100FEB90(a1: 766, a2: (int)byte_109D0EB0, a3: 4u); /*0x101234ce*/
result = sub_100FEF90(a1: 0x168u, a2: 0x16Bu); /*0x101234dd*/
if ( result < 0 ) /*0x101234e7*/
return result; /*0x101234e7*/
sub_100FEA20(a1: 360, a2: (int)&unk_104DBDD0, a3: 0x18u); /*0x101234f9*/
sub_100FEB90(a1: 360, a2: (int)&unk_104DCA30, a3: 8u); /*0x1012350a*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123513*/
if ( result < 0 ) /*0x1012351d*/
return result; /*0x1012351d*/
result = sub_100FEF90(a1: 0x224u, a2: 0x27Fu); /*0x1012352d*/
if ( result < 0 ) /*0x10123537*/
return result; /*0x10123537*/
sub_100FEA20(a1: 548, a2: (int)&unk_104DF508, a3: 0x228u); /*0x1012354c*/
sub_100FEA20(a1: 570, a2: (int)&unk_104DF730, a3: 0xCu); /*0x1012355d*/
sub_100FEA20(a1: 616, a2: (int)&unk_104DF73C, a3: 0xCu); /*0x1012356e*/
if ( dword_109D077C == 0 ) /*0x1012357d*/
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x1012358b*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123597*/
v61 = result; /*0x101235a1*/
if ( result < 0 ) /*0x101235a5*/
return result; /*0x101235a5*/
sub_10121C10(a1: (void *)dword_109D077C); /*0x101235b1*/
}
sub_100CF500(a1: (int)byte_109D0BB8, a2: v65); /*0x101235c0*/
v65[0] = -v65[0]; /*0x101235d5*/
sub_100CF500(a1: (int)byte_109D0B08, a2: v65); /*0x101235d9*/
v27 = 0; /*0x101235e5*/
dword_109D0758 = v60; /*0x101235e7*/
dword_109D075C = v4; /*0x101235ed*/
v60 = 0; /*0x101235f3*/
v28 = byte_109D0B08; /*0x101235f7*/
v63 = 2; /*0x101235fc*/
do /*0x1012367c*/
{
sub_1019DB10(a1: v28); /*0x10123605*/
v62 = *(_DWORD *)(dword_109CF574 + v60 + 3444); /*0x1012361f*/
v29 = dword_109CF574; /*0x10123623*/
sub_10068A00(a1: dword_109CF574, a2: v27 + 4); /*0x10123625*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x1012363f*/
sub_10137750(a1: v29, a2: v27 + 4); /*0x10123643*/
if ( (v62 & 4) != 0 ) /*0x10123650*/
v61 = sub_10122A40(a1: v27 + 4); /*0x1012365a*/
++v27; /*0x1012366c*/
v28 += 176; /*0x1012366d*/
v30 = v63 == 1; /*0x10123673*/
v60 += 472; /*0x10123674*/
--v63; /*0x10123678*/
}
while ( !v30 ); /*0x1012367c*/
sub_10120A90(this: (void *)dword_109D077C); /*0x10123684*/
sub_100FEB90(a1: 761, a2: (int)&byte_109D083C, a3: 0xCu); /*0x10123695*/
goto LABEL_110; /*0x1012369d*/
}
if ( v16 != 1 ) /*0x10123203*/
{
LABEL_110:
if ( dword_109CF530 == 0 ) /*0x10123b62*/
{
if ( dword_109D077C == 1 ) /*0x10123b6b*/
{
if ( dword_109D0760 == 0x10000 ) /*0x10123b77*/
LOWORD(v58) = 0x7FFF; /*0x10123b79*/
else
v58 = dword_109D0760 >> 1; /*0x10123b80*/
LOBYTE(v59) = BYTE1(v58); /*0x10123b87*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x10123b8b*/
HIBYTE(v59) = v58; /*0x10123b93*/
}
else
{
v59 = 0; /*0x10123b99*/
}
sub_100FEB90(a1: 674, a2: (int)&v59, a3: 4u); /*0x10123bb9*/
}
return v61; /*0x10123bc1*/
}
if ( v15 == 0 ) /*0x1012320b*/
{
LABEL_46:
v18 = byte_109D0EB1; /*0x10123398*/
v19 = (char *)(this + 27); /*0x1012339d*/
for ( n = 2; n != 0; --n ) /*0x101233a0*/
{
v21 = v19; /*0x101233a5*/
for ( ii = 23; ii != 0; --ii ) /*0x101233a7*/
{
*(v18 - 1) = v21[1]; /*0x101233b3*/
*v18 = *v21; /*0x101233b8*/
v21 += 2; /*0x101233ba*/
v18 += 2; /*0x101233bd*/
}
v19 -= 46; /*0x101233c3*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x101233c9*/
{
v24 = byte_109D0EDF[jj]; /*0x101233d6*/
byte_109D0F0C[jj] = byte_109D0EDE[jj]; /*0x101233dc*/
byte_109D0F0D[jj] = v24; /*0x101233e2*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x101233f0*/
{
v26 = byte_109D0EB1[kk]; /*0x101233f8*/
byte_109D0F3A[kk] = byte_109D0EB0[kk]; /*0x101233fe*/
byte_109D0F3B[kk] = v26; /*0x10123404*/
}
byte_109D0C68 = byte_109D0EB0[0]; /*0x10123428*/
byte_109D0C69 = byte_109D0EB1[0]; /*0x1012343c*/
byte_109D0C6A = byte_109D0EB2; /*0x10123442*/
byte_109D0C6B = word_109D0EB3[0]; /*0x10123448*/
sub_100FEB90(a1: 548, a2: (int)byte_109D0EB0, a3: 0xB8u); /*0x1012344d*/
byte_109D0EB0[0] = 0; /*0x1012346a*/
byte_109D0EB1[0] = 0; /*0x10123471*/
byte_109D0EB2 = v63 >> 4; /*0x10123478*/
word_109D0EB3[0] = 16 * v63; /*0x1012347e*/
byte_109D0EB5[0] = 16 * v63; /*0x10123489*/
byte_109D0EB6 = 0; /*0x1012348e*/
byte_109D0EB7 = 0; /*0x10123495*/
sub_100FEB90(a1: 324, a2: (int)byte_109D0EB0, a3: 8u); /*0x1012349c*/
goto LABEL_110; /*0x101234a4*/
}
sub_100FEB90(a1: 763, a2: (int)byte_109D0EB0, a3: 2u); /*0x1012321d*/
sub_100FEB90(a1: 766, a2: (int)byte_109D0EB0, a3: 2u); /*0x1012322e*/
result = sub_100FEF90(a1: 0x224u, a2: 0x27Fu); /*0x1012323d*/
if ( result >= 0 ) /*0x10123247*/
{
sub_100FEA20(a1: 548, a2: (int)&unk_104DF508, a3: 0x228u); /*0x1012325c*/
if ( dword_109D077C == 0 ) /*0x1012326b*/
sub_100FEA20(a1: 548, a2: (int)&unk_104E00C4, a3: 0xCu); /*0x10123279*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123285*/
if ( result >= 0 ) /*0x1012328f*/
{
result = sub_100FEF90(a1: 0x168u, a2: 0x16Bu); /*0x1012329f*/
if ( result >= 0 ) /*0x101232a9*/
{
sub_100FEA20(a1: 360, a2: (int)&unk_104E00A0, a3: 0x18u); /*0x101232bb*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x101232c3*/
{
byte_109D0EB0[mm] = 64; /*0x101232d0*/
byte_109D0EB1[mm] = 0; /*0x101232d7*/
}
sub_100FEB90(a1: 360, a2: (int)byte_109D0EB0, a3: 8u); /*0x101232f2*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x101232fb*/
if ( result >= 0 ) /*0x10123305*/
{
result = sub_100FEF90(a1: 0x285u, a2: 0x285u); /*0x10123315*/
if ( result >= 0 ) /*0x1012331f*/
{
sub_100FEA20(a1: 645, a2: (int)&unk_104E0094, a3: 6u); /*0x10123331*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x1012333a*/
if ( result >= 0 ) /*0x10123344*/
{
result = sub_100FEF90(a1: 0x28Cu, a2: 0x28Cu); /*0x10123354*/
if ( result >= 0 ) /*0x1012335e*/
{
sub_100FEA20(a1: 652, a2: (int)&unk_104E009A, a3: 6u); /*0x10123370*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123379*/
v61 = result; /*0x10123383*/
if ( result >= 0 ) /*0x10123387*/
{
sub_10121C10(a1: (void *)dword_109D077C); /*0x10123393*/
goto LABEL_46; /*0x10123393*/
}
}
}
}
}
}
}
}
return result; /*0x10123041*/
}
