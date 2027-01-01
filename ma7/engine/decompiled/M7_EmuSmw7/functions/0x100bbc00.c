// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BBC00
// address: 0x100bbc00
// end: 0x100bc826
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100BBC00(unsigned __int16 *this)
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

v1 = 0; /*0x100bbc0b*/
v3 = 0; /*0x100bbc16*/
v4 = 0; /*0x100bbc18*/
v5 = *(_DWORD *)this <= 0x10000u; /*0x100bbc1a*/
v61 = 0; /*0x100bbc1f*/
v67[0] = 13; /*0x100bbc23*/
v67[1] = 16; /*0x100bbc2a*/
v67[2] = 20; /*0x100bbc31*/
v67[3] = 23; /*0x100bbc38*/
v67[4] = 25; /*0x100bbc3f*/
v67[5] = 28; /*0x100bbc46*/
v67[6] = 49; /*0x100bbc4d*/
v67[7] = 52; /*0x100bbc54*/
v67[8] = 56; /*0x100bbc5b*/
v67[9] = 59; /*0x100bbc62*/
v67[10] = 61; /*0x100bbc69*/
v67[11] = 64; /*0x100bbc70*/
v59 = 0; /*0x100bbc77*/
v60 = 100; /*0x100bbc7b*/
v64 = 0; /*0x100bbc83*/
v63 = 0; /*0x100bbc87*/
v66 = 0; /*0x100bbc8b*/
if ( !v5 ) /*0x100bbc8f*/
return -2; /*0x100bbca6*/
if ( *(this + 2) != 0 ) /*0x100bbcad*/
{
if ( *(this + 2) == 1 ) /*0x100bbcb4*/
{
v8 = *(this + 5); /*0x100bbced*/
v9 = *(this + 7); /*0x100bbcf1*/
v4 = *(this + 4); /*0x100bbcf5*/
v60 = *(this + 3); /*0x100bbcf9*/
v10 = *(this + 6); /*0x100bbcfd*/
v65[2] = v8; /*0x100bbd03*/
v65[0] = v10; /*0x100bbd07*/
v65[1] = v9; /*0x100bbd0b*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v60 <= 0x64 && v4 <= 0x64 ) /*0x100bbd3b*/
goto LABEL_22; /*0x100bbd3b*/
}
else if ( *(this + 2) == 2 ) /*0x100bbcb7*/
{
v7 = *(this + 3); /*0x100bbcbf*/
v63 = (unsigned __int16)v7; /*0x100bbcc7*/
if ( v7 > 32 ) /*0x100bbccb*/
return -2; /*0x100bbce8*/
goto LABEL_22; /*0x100bbccb*/
}
return -2; /*0x100bbd54*/
}
v11 = *(this + 3); /*0x100bbd55*/
v3 = *(this + 4); /*0x100bbd5c*/
v59 = v11; /*0x100bbd60*/
if ( v11 > 5 || v3 > 7 || (v12 = *(this + 5)) > 0x96u || v12 < 0x32u ) /*0x100bbd79*/
{
v1 = -2; /*0x100bbd7b*/
v61 = -2; /*0x100bbd80*/
}
v4 = (*(this + 5) << 14) / 0x64u; /*0x100bbd9a*/
if ( v1 < 0 ) /*0x100bbd9e*/
return v1; /*0x100bbdb2*/
LABEL_22:
sub_10078850(a1: v4, a2: byte_10990C48, a3: 0, a4: 0xB8u); /*0x100bbdb3*/
v13 = *(this + 2); /*0x100bbdc6*/
dword_109904F8 = *(_DWORD *)this; /*0x100bbdcd*/
v14 = dword_10990510; /*0x100bbdd3*/
v15 = 0; /*0x100bbdd9*/
v62 = 0; /*0x100bbde0*/
if ( dword_10990510 != v13 || dword_10990564 != 0 ) /*0x100bbdee*/
{
v15 = 1; /*0x100bbdf0*/
v62 = 1; /*0x100bbdf8*/
dword_10990564 = 0; /*0x100bbdfc*/
if ( v13 == 1 ) /*0x100bbe06*/
{
sub_1020E710(a1: byte_109908A0, a2: 4); /*0x100bbe0f*/
sub_1020E710(a1: byte_10990950, a2: 4); /*0x100bbe16*/
}
else if ( dword_10990510 == 1 ) /*0x100bbe1b*/
{
sub_1020E710(a1: byte_109908A0, a2: 5); /*0x100bbe24*/
sub_1020E710(a1: byte_10990950, a2: 5); /*0x100bbe30*/
}
v14 = *(this + 2); /*0x100bbe38*/
dword_10990510 = v14; /*0x100bbe3c*/
}
if ( v14 == 0 ) /*0x100bbe45*/
{
if ( v15 != 0 ) /*0x100bc2f4*/
{
sub_100978F0(a1: 0x284u, a2: (int)byte_10990C48, a3: 4u); /*0x100bc306*/
sub_100978F0(a1: 0x28Bu, a2: (int)byte_10990C48, a3: 4u); /*0x100bc317*/
result = sub_10097CF0(a1: 0x224u, a2: 0x27Fu); /*0x100bc326*/
if ( result < 0 ) /*0x100bc330*/
return result; /*0x100bc330*/
sub_10097780(a1: 0x224u, a2: (int)&unk_10412718, a3: 0x228u); /*0x100bc345*/
if ( dword_10990514 == 0 ) /*0x100bc354*/
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100bc362*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc36e*/
if ( result < 0 ) /*0x100bc378*/
return result; /*0x100bc378*/
result = sub_10097CF0(a1: 0x285u, a2: 0x285u); /*0x100bc388*/
if ( result < 0 ) /*0x100bc392*/
return result; /*0x100bc392*/
sub_10097780(a1: 0x285u, a2: (int)&unk_1040F8B6, a3: 6u); /*0x100bc3a4*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc3ad*/
if ( result < 0 ) /*0x100bc3b7*/
return result; /*0x100bc3b7*/
result = sub_10097CF0(a1: 0x28Cu, a2: 0x28Cu); /*0x100bc3c7*/
if ( result < 0 ) /*0x100bc3d1*/
return result; /*0x100bc3d1*/
sub_10097780(a1: 0x28Cu, a2: (int)&unk_1040F8E0, a3: 6u); /*0x100bc3e3*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc3ec*/
v61 = result; /*0x100bc3f6*/
if ( result < 0 ) /*0x100bc3fa*/
return result; /*0x100bc3fa*/
sub_100BA860(a1: (void *)dword_10990514); /*0x100bc406*/
}
for ( i = 0; i < 0xC; ++i ) /*0x100bc40b*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x100bc415*/
byte_10990C48[v32] = 127; /*0x100bc41b*/
byte_10990C49[v32] = -1; /*0x100bc422*/
}
if ( v59 <= 4 ) /*0x100bc431*/
{
v64 = 1; /*0x100bc442*/
}
else if ( v59 == 5 ) /*0x100bc436*/
{
v64 = 2; /*0x100bc438*/
}
v33 = 12 * v64; /*0x100bc451*/
v34 = byte_10412B80[12 * v64]; /*0x100bc45a*/
byte_10990C48[0] = byte_10412B81[12 * v64]; /*0x100bc460*/
byte_10990C4A = byte_10990C48[0]; /*0x100bc466*/
v35 = (char *)&unk_10412B82 + 12 * v64; /*0x100bc46c*/
byte_10990C49[0] = v34; /*0x100bc472*/
LOBYTE(word_10990C4B[0]) = v34; /*0x100bc478*/
v36 = v35; /*0x100bc47e*/
for ( j = 0; j < 8; j += 2 ) /*0x100bc480*/
{
byte_10990CD8[j] = v36[1]; /*0x100bc485*/
byte_10990CD9[j] = *v36; /*0x100bc48d*/
v36 += 2; /*0x100bc496*/
}
v38 = v35; /*0x100bc49e*/
for ( k = 0; k < 8; k += 2 ) /*0x100bc4a0*/
{
v40 = *v38; /*0x100bc4a5*/
byte_10990CE0[k] = v38[1]; /*0x100bc4a7*/
byte_10990CE1[k] = v40; /*0x100bc4ad*/
v38 += 2; /*0x100bc4b6*/
}
v41 = byte_10412B8B[v33]; /*0x100bc4be*/
LOBYTE(word_10990CEF) = byte_10412B8A[v33]; /*0x100bc4ca*/
byte_10990CF1 = word_10990CEF; /*0x100bc4cf*/
byte_10990CEE = v41; /*0x100bc4db*/
HIBYTE(word_10990CEF) = v41; /*0x100bc4e1*/
if ( v59 <= 4 ) /*0x100bc4e7*/
{
if ( word_109904FC == (_WORD)v59 ) /*0x100bc5b1*/
{
v45 = v66; /*0x100bc5c0*/
}
else
{
word_109904FC = v59; /*0x100bc5b3*/
v45 = 1; /*0x100bc5b9*/
}
if ( word_109904FE != (_WORD)v3 ) /*0x100bc5cb*/
{
word_109904FE = v3; /*0x100bc5cd*/
v45 |= 2u; /*0x100bc5d4*/
}
if ( dword_10990500 != v4 ) /*0x100bc5dd*/
{
dword_10990500 = v4; /*0x100bc5df*/
v45 |= 4u; /*0x100bc5e5*/
}
if ( v45 != 0 || v62 != 0 ) /*0x100bc5f2*/
{
if ( (v45 & 1) != 0 ) /*0x100bc5fa*/
{
sub_10097B30(a1: 0x224u, a2: 0x27Fu); /*0x100bc606*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x100bc60d*/
}
v46 = byte_10412BB5[2 * v3]; /*0x100bc61c*/
v47 = byte_10412BA4[2 * v3]; /*0x100bc623*/
byte_10990CDA = byte_10412BA5[2 * v3]; /*0x100bc62a*/
byte_10990CE2 = byte_10990CDA; /*0x100bc62f*/
byte_10990CDC = v46; /*0x100bc634*/
v48 = v46; /*0x100bc63a*/
v49 = byte_10412BB4[2 * v3]; /*0x100bc63f*/
byte_10990CE4 = v48; /*0x100bc646*/
byte_10990CDB = v47; /*0x100bc64b*/
byte_10990CE3 = v47; /*0x100bc651*/
byte_10990CEE = BYTE1(v4); /*0x100bc660*/
v50 = 2 * (v3 + 8 * v59); /*0x100bc66e*/
v51 = byte_10412C18[v50]; /*0x100bc670*/
byte_10990CDD = v49; /*0x100bc676*/
byte_10990CE5 = v49; /*0x100bc67c*/
HIBYTE(word_10990C4B[0]) = byte_10412C19[v50]; /*0x100bc688*/
v52 = byte_10412C69[v50]; /*0x100bc68e*/
byte_10990C4D[0] = v51; /*0x100bc694*/
v53 = byte_10412C68[v50]; /*0x100bc69a*/
byte_10990C4E = v52; /*0x100bc6a0*/
v54 = byte_10412BC8[v50]; /*0x100bc6a6*/
byte_10990C4F = v53; /*0x100bc6ac*/
v55 = byte_10412BC9[v50]; /*0x100bc6b2*/
word_10990CEF = v4; /*0x100bc6ba*/
byte_10990CF1 = v4; /*0x100bc6c0*/
v56 = v54; /*0x100bc6c6*/
byte_10990C73 = v54; /*0x100bc6c8*/
v57 = byte_10412CB9[v50]; /*0x100bc6ce*/
byte_10990C75 = byte_10412CB8[v50]; /*0x100bc6da*/
byte_10990C94[0] = HIBYTE(word_10990C4B[0]); /*0x100bc6e4*/
byte_10990C95[0] = byte_10990C4D[0]; /*0x100bc6ee*/
byte_10990C96 = byte_10990C4E; /*0x100bc6f8*/
byte_10990C97 = byte_10990C4F; /*0x100bc707*/
byte_10990C6E = v55; /*0x100bc70e*/
byte_10990C72 = v55; /*0x100bc714*/
byte_10990C74 = v57; /*0x100bc71a*/
byte_10990CBA = v55; /*0x100bc720*/
byte_10990CBC = v57; /*0x100bc726*/
byte_10990C6F = v56; /*0x100bc73e*/
byte_10990C84 = -65; /*0x100bc744*/
byte_10990C85 = -1; /*0x100bc74b*/
byte_10990CB6 = v55; /*0x100bc752*/
byte_10990CB7 = v56; /*0x100bc757*/
byte_10990CBB = v56; /*0x100bc75d*/
byte_10990CBD = byte_10990C75; /*0x100bc763*/
byte_10990CCC = -65; /*0x100bc769*/
byte_10990CCD = -1; /*0x100bc770*/
sub_100978F0(a1: 0x224u, a2: (int)byte_10990C48, a3: 0xB8u); /*0x100bc777*/
}
}
else if ( v59 == 5 && (word_109904FC != 5 || v62 != 0) ) /*0x100bc505*/
{
sub_10097B30(a1: 0x224u, a2: 0x225u); /*0x100bc515*/
sub_10097B30(a1: 0x26Cu, a2: 0x278u); /*0x100bc524*/
for ( m = 0; m < 0x42; m += 2 ) /*0x100bc52c*/
{
v43 = byte_10412D08[m]; /*0x100bc530*/
v44 = byte_10412D09[m]; /*0x100bc536*/
HIBYTE(word_10990C4B[m / 2]) = v43; /*0x100bc53c*/
byte_10990C4D[m] = v44; /*0x100bc542*/
byte_10990C94[m] = v43; /*0x100bc548*/
byte_10990C95[m] = v44; /*0x100bc54e*/
}
word_109904FC = 5; /*0x100bc56b*/
sub_100978F0(a1: 0x226u, a2: (int)word_10990C4B + 1, a3: 0x8Cu); /*0x100bc574*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x100bc57b*/
sub_100978F0(a1: 0x224u, a2: (int)byte_10990C48, a3: 4u); /*0x100bc58c*/
sub_100978F0(a1: 0x26Cu, a2: (int)byte_10990CD8, a3: 0x1Au); /*0x100bc59d*/
}
byte_10990A00 = byte_10990C48[0]; /*0x100bc790*/
byte_10990A01 = byte_10990C49[0]; /*0x100bc79a*/
byte_10990A02 = byte_10990C4A; /*0x100bc7a0*/
byte_10990A03 = word_10990C4B[0]; /*0x100bc7a6*/
goto LABEL_110; /*0x100bc7a6*/
}
v16 = v14 - 1; /*0x100bbe4b*/
if ( v16 == 0 ) /*0x100bbe4c*/
{
if ( v15 != 0 ) /*0x100bc0fb*/
{
sub_100978F0(a1: 0x2FBu, a2: (int)byte_10990C48, a3: 4u); /*0x100bc10d*/
sub_100978F0(a1: 0x2FEu, a2: (int)byte_10990C48, a3: 4u); /*0x100bc11e*/
result = sub_10097CF0(a1: 0x168u, a2: 0x16Bu); /*0x100bc12d*/
if ( result < 0 ) /*0x100bc137*/
return result; /*0x100bc137*/
sub_10097780(a1: 0x168u, a2: (int)&unk_1040F208, a3: 0x18u); /*0x100bc149*/
sub_100978F0(a1: 0x168u, a2: (int)&unk_1040FE68, a3: 8u); /*0x100bc15a*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc163*/
if ( result < 0 ) /*0x100bc16d*/
return result; /*0x100bc16d*/
result = sub_10097CF0(a1: 0x224u, a2: 0x27Fu); /*0x100bc17d*/
if ( result < 0 ) /*0x100bc187*/
return result; /*0x100bc187*/
sub_10097780(a1: 0x224u, a2: (int)&unk_10412940, a3: 0x228u); /*0x100bc19c*/
sub_10097780(a1: 0x23Au, a2: (int)&unk_10412B68, a3: 0xCu); /*0x100bc1ad*/
sub_10097780(a1: 0x268u, a2: (int)&unk_10412B74, a3: 0xCu); /*0x100bc1be*/
if ( dword_10990514 == 0 ) /*0x100bc1cd*/
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100bc1db*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bc1e7*/
v61 = result; /*0x100bc1f1*/
if ( result < 0 ) /*0x100bc1f5*/
return result; /*0x100bc1f5*/
sub_100BA860(a1: (void *)dword_10990514); /*0x100bc201*/
}
sub_100CF500(a1: byte_10990950, a2: v65); /*0x100bc210*/
v65[0] = -v65[0]; /*0x100bc225*/
sub_100CF500(a1: byte_109908A0, a2: v65); /*0x100bc229*/
v27 = 0; /*0x100bc235*/
dword_109904F0 = v60; /*0x100bc237*/
dword_109904F4 = v4; /*0x100bc23d*/
v60 = 0; /*0x100bc243*/
v28 = byte_109908A0; /*0x100bc247*/
v63 = 2; /*0x100bc24c*/
do /*0x100bc2cc*/
{
sub_1019DB10(a1: v28); /*0x100bc255*/
v62 = *(_DWORD *)(dword_1098F30C + v60 + 3444); /*0x100bc26f*/
v29 = dword_1098F30C; /*0x100bc273*/
sub_10068A00(a1: dword_1098F30C, a2: v27 + 4); /*0x100bc275*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x100bc28f*/
sub_100CFF40(a1: v29, a2: v27 + 4); /*0x100bc293*/
if ( (v62 & 4) != 0 ) /*0x100bc2a0*/
v61 = sub_100BB690(a1: v27 + 4); /*0x100bc2aa*/
++v27; /*0x100bc2bc*/
v28 += 176; /*0x100bc2bd*/
v30 = v63 == 1; /*0x100bc2c3*/
v60 += 472; /*0x100bc2c4*/
--v63; /*0x100bc2c8*/
}
while ( !v30 ); /*0x100bc2cc*/
sub_100B96E0(this: (void *)dword_10990514); /*0x100bc2d4*/
sub_100978F0(a1: 0x2F9u, a2: (int)&byte_109905D4, a3: 0xCu); /*0x100bc2e5*/
goto LABEL_110; /*0x100bc2ed*/
}
if ( v16 != 1 ) /*0x100bbe53*/
{
LABEL_110:
if ( dword_1098F2C8 == 0 ) /*0x100bc7b2*/
{
if ( dword_10990514 == 1 ) /*0x100bc7bb*/
{
if ( dword_109904F8 == 0x10000 ) /*0x100bc7c7*/
LOWORD(v58) = 0x7FFF; /*0x100bc7c9*/
else
v58 = dword_109904F8 >> 1; /*0x100bc7d0*/
LOBYTE(v59) = BYTE1(v58); /*0x100bc7d7*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x100bc7db*/
HIBYTE(v59) = v58; /*0x100bc7e3*/
}
else
{
v59 = 0; /*0x100bc7e9*/
}
sub_100978F0(a1: 0x2A2u, a2: (int)&v59, a3: 4u); /*0x100bc809*/
}
return v61; /*0x100bc811*/
}
if ( v15 == 0 ) /*0x100bbe5b*/
{
LABEL_46:
v18 = byte_10990C49; /*0x100bbfe8*/
v19 = (char *)(this + 27); /*0x100bbfed*/
for ( n = 2; n != 0; --n ) /*0x100bbff0*/
{
v21 = v19; /*0x100bbff5*/
for ( ii = 23; ii != 0; --ii ) /*0x100bbff7*/
{
*(v18 - 1) = v21[1]; /*0x100bc003*/
*v18 = *v21; /*0x100bc008*/
v21 += 2; /*0x100bc00a*/
v18 += 2; /*0x100bc00d*/
}
v19 -= 46; /*0x100bc013*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x100bc019*/
{
v24 = byte_10990C77[jj]; /*0x100bc026*/
byte_10990CA4[jj] = byte_10990C76[jj]; /*0x100bc02c*/
byte_10990CA5[jj] = v24; /*0x100bc032*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x100bc040*/
{
v26 = byte_10990C49[kk]; /*0x100bc048*/
byte_10990CD2[kk] = byte_10990C48[kk]; /*0x100bc04e*/
byte_10990CD3[kk] = v26; /*0x100bc054*/
}
byte_10990A00 = byte_10990C48[0]; /*0x100bc078*/
byte_10990A01 = byte_10990C49[0]; /*0x100bc08c*/
byte_10990A02 = byte_10990C4A; /*0x100bc092*/
byte_10990A03 = word_10990C4B[0]; /*0x100bc098*/
sub_100978F0(a1: 0x224u, a2: (int)byte_10990C48, a3: 0xB8u); /*0x100bc09d*/
byte_10990C48[0] = 0; /*0x100bc0ba*/
byte_10990C49[0] = 0; /*0x100bc0c1*/
byte_10990C4A = v63 >> 4; /*0x100bc0c8*/
word_10990C4B[0] = 16 * v63; /*0x100bc0ce*/
byte_10990C4D[0] = 16 * v63; /*0x100bc0d9*/
byte_10990C4E = 0; /*0x100bc0de*/
byte_10990C4F = 0; /*0x100bc0e5*/
sub_100978F0(a1: 0x144u, a2: (int)byte_10990C48, a3: 8u); /*0x100bc0ec*/
goto LABEL_110; /*0x100bc0f4*/
}
sub_100978F0(a1: 0x2FBu, a2: (int)byte_10990C48, a3: 2u); /*0x100bbe6d*/
sub_100978F0(a1: 0x2FEu, a2: (int)byte_10990C48, a3: 2u); /*0x100bbe7e*/
result = sub_10097CF0(a1: 0x224u, a2: 0x27Fu); /*0x100bbe8d*/
if ( result >= 0 ) /*0x100bbe97*/
{
sub_10097780(a1: 0x224u, a2: (int)&unk_10412940, a3: 0x228u); /*0x100bbeac*/
if ( dword_10990514 == 0 ) /*0x100bbebb*/
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100bbec9*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bbed5*/
if ( result >= 0 ) /*0x100bbedf*/
{
result = sub_10097CF0(a1: 0x168u, a2: 0x16Bu); /*0x100bbeef*/
if ( result >= 0 ) /*0x100bbef9*/
{
sub_10097780(a1: 0x168u, a2: (int)&unk_104134D8, a3: 0x18u); /*0x100bbf0b*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x100bbf13*/
{
byte_10990C48[mm] = 64; /*0x100bbf20*/
byte_10990C49[mm] = 0; /*0x100bbf27*/
}
sub_100978F0(a1: 0x168u, a2: (int)byte_10990C48, a3: 8u); /*0x100bbf42*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bbf4b*/
if ( result >= 0 ) /*0x100bbf55*/
{
result = sub_10097CF0(a1: 0x285u, a2: 0x285u); /*0x100bbf65*/
if ( result >= 0 ) /*0x100bbf6f*/
{
sub_10097780(a1: 0x285u, a2: (int)&unk_104134CC, a3: 6u); /*0x100bbf81*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bbf8a*/
if ( result >= 0 ) /*0x100bbf94*/
{
result = sub_10097CF0(a1: 0x28Cu, a2: 0x28Cu); /*0x100bbfa4*/
if ( result >= 0 ) /*0x100bbfae*/
{
sub_10097780(a1: 0x28Cu, a2: (int)&unk_104134D2, a3: 6u); /*0x100bbfc0*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bbfc9*/
v61 = result; /*0x100bbfd3*/
if ( result >= 0 ) /*0x100bbfd7*/
{
sub_100BA860(a1: (void *)dword_10990514); /*0x100bbfe3*/
goto LABEL_46; /*0x100bbfe3*/
}
}
}
}
}
}
}
}
return result; /*0x100bbc91*/
}
