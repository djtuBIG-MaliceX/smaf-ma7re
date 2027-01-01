// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FA900
// address: 0x101fa900
// end: 0x101fb526
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101FA900(unsigned __int16 *this)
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

v1 = 0; /*0x101fa90b*/
v3 = 0; /*0x101fa916*/
v4 = 0; /*0x101fa918*/
v5 = *(_DWORD *)this <= 0x10000u; /*0x101fa91a*/
v61 = 0; /*0x101fa91f*/
v67[0] = 13; /*0x101fa923*/
v67[1] = 16; /*0x101fa92a*/
v67[2] = 20; /*0x101fa931*/
v67[3] = 23; /*0x101fa938*/
v67[4] = 25; /*0x101fa93f*/
v67[5] = 28; /*0x101fa946*/
v67[6] = 49; /*0x101fa94d*/
v67[7] = 52; /*0x101fa954*/
v67[8] = 56; /*0x101fa95b*/
v67[9] = 59; /*0x101fa962*/
v67[10] = 61; /*0x101fa969*/
v67[11] = 64; /*0x101fa970*/
v59 = 0; /*0x101fa977*/
v60 = 100; /*0x101fa97b*/
v64 = 0; /*0x101fa983*/
v63 = 0; /*0x101fa987*/
v66 = 0; /*0x101fa98b*/
if ( !v5 ) /*0x101fa98f*/
return -2; /*0x101fa9a6*/
if ( *(this + 2) != 0 ) /*0x101fa9ad*/
{
if ( *(this + 2) == 1 ) /*0x101fa9b4*/
{
v8 = *(this + 5); /*0x101fa9ed*/
v9 = *(this + 7); /*0x101fa9f1*/
v4 = *(this + 4); /*0x101fa9f5*/
v60 = *(this + 3); /*0x101fa9f9*/
v10 = *(this + 6); /*0x101fa9fd*/
v65[2] = v8; /*0x101faa03*/
v65[0] = v10; /*0x101faa07*/
v65[1] = v9; /*0x101faa0b*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v60 <= 0x64 && v4 <= 0x64 ) /*0x101faa3b*/
goto LABEL_22; /*0x101faa3b*/
}
else if ( *(this + 2) == 2 ) /*0x101fa9b7*/
{
v7 = *(this + 3); /*0x101fa9bf*/
v63 = (unsigned __int16)v7; /*0x101fa9c7*/
if ( v7 > 32 ) /*0x101fa9cb*/
return -2; /*0x101fa9e8*/
goto LABEL_22; /*0x101fa9cb*/
}
return -2; /*0x101faa54*/
}
v11 = *(this + 3); /*0x101faa55*/
v3 = *(this + 4); /*0x101faa5c*/
v59 = v11; /*0x101faa60*/
if ( v11 > 5 || v3 > 7 || (v12 = *(this + 5)) > 0x96u || v12 < 0x32u ) /*0x101faa79*/
{
v1 = -2; /*0x101faa7b*/
v61 = -2; /*0x101faa80*/
}
v4 = (*(this + 5) << 14) / 0x64u; /*0x101faa9a*/
if ( v1 < 0 ) /*0x101faa9e*/
return v1; /*0x101faab2*/
LABEL_22:
sub_10078850(a1: v4, a2: byte_10A6BA38, a3: 0, a4: 0xB8u); /*0x101faab3*/
v13 = *(this + 2); /*0x101faac6*/
dword_10A6B2E8 = *(_DWORD *)this; /*0x101faacd*/
v14 = dword_10A6B300; /*0x101faad3*/
v15 = 0; /*0x101faad9*/
v62 = 0; /*0x101faae0*/
if ( dword_10A6B300 != v13 || dword_10A6B354 != 0 ) /*0x101faaee*/
{
v15 = 1; /*0x101faaf0*/
v62 = 1; /*0x101faaf8*/
dword_10A6B354 = 0; /*0x101faafc*/
if ( v13 == 1 ) /*0x101fab06*/
{
sub_1020E710(a1: byte_10A6B690, a2: 4); /*0x101fab0f*/
sub_1020E710(a1: byte_10A6B740, a2: 4); /*0x101fab16*/
}
else if ( dword_10A6B300 == 1 ) /*0x101fab1b*/
{
sub_1020E710(a1: byte_10A6B690, a2: 5); /*0x101fab24*/
sub_1020E710(a1: byte_10A6B740, a2: 5); /*0x101fab30*/
}
v14 = *(this + 2); /*0x101fab38*/
dword_10A6B300 = v14; /*0x101fab3c*/
}
if ( v14 == 0 ) /*0x101fab45*/
{
if ( v15 != 0 ) /*0x101faff4*/
{
sub_101CD4C0(a1: 644, a2: (int)byte_10A6BA38, a3: 4u); /*0x101fb006*/
sub_101CD4C0(a1: 651, a2: (int)byte_10A6BA38, a3: 4u); /*0x101fb017*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x27Fu); /*0x101fb026*/
if ( result < 0 ) /*0x101fb030*/
return result; /*0x101fb030*/
sub_101CD350(a1: 548, a2: (int)&unk_10679EE0, a3: 0x228u); /*0x101fb045*/
if ( dword_10A6B304 == 0 ) /*0x101fb054*/
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101fb062*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb06e*/
if ( result < 0 ) /*0x101fb078*/
return result; /*0x101fb078*/
result = sub_101CD8C0(a1: 0x285u, a2: 0x285u); /*0x101fb088*/
if ( result < 0 ) /*0x101fb092*/
return result; /*0x101fb092*/
sub_101CD350(a1: 645, a2: (int)&unk_1067707E, a3: 6u); /*0x101fb0a4*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb0ad*/
if ( result < 0 ) /*0x101fb0b7*/
return result; /*0x101fb0b7*/
result = sub_101CD8C0(a1: 0x28Cu, a2: 0x28Cu); /*0x101fb0c7*/
if ( result < 0 ) /*0x101fb0d1*/
return result; /*0x101fb0d1*/
sub_101CD350(a1: 652, a2: (int)&unk_106770A8, a3: 6u); /*0x101fb0e3*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fb0ec*/
v61 = result; /*0x101fb0f6*/
if ( result < 0 ) /*0x101fb0fa*/
return result; /*0x101fb0fa*/
sub_101F9560(a1: (void *)dword_10A6B304); /*0x101fb106*/
}
for ( i = 0; i < 0xC; ++i ) /*0x101fb10b*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x101fb115*/
byte_10A6BA38[v32] = 127; /*0x101fb11b*/
byte_10A6BA39[v32] = -1; /*0x101fb122*/
}
if ( v59 <= 4 ) /*0x101fb131*/
{
v64 = 1; /*0x101fb142*/
}
else if ( v59 == 5 ) /*0x101fb136*/
{
v64 = 2; /*0x101fb138*/
}
v33 = 12 * v64; /*0x101fb151*/
v34 = byte_1067A348[12 * v64]; /*0x101fb15a*/
byte_10A6BA38[0] = byte_1067A349[12 * v64]; /*0x101fb160*/
byte_10A6BA3A = byte_10A6BA38[0]; /*0x101fb166*/
v35 = (char *)&unk_1067A34A + 12 * v64; /*0x101fb16c*/
byte_10A6BA39[0] = v34; /*0x101fb172*/
LOBYTE(word_10A6BA3B[0]) = v34; /*0x101fb178*/
v36 = v35; /*0x101fb17e*/
for ( j = 0; j < 8; j += 2 ) /*0x101fb180*/
{
byte_10A6BAC8[j] = v36[1]; /*0x101fb185*/
byte_10A6BAC9[j] = *v36; /*0x101fb18d*/
v36 += 2; /*0x101fb196*/
}
v38 = v35; /*0x101fb19e*/
for ( k = 0; k < 8; k += 2 ) /*0x101fb1a0*/
{
v40 = *v38; /*0x101fb1a5*/
byte_10A6BAD0[k] = v38[1]; /*0x101fb1a7*/
byte_10A6BAD1[k] = v40; /*0x101fb1ad*/
v38 += 2; /*0x101fb1b6*/
}
v41 = byte_1067A353[v33]; /*0x101fb1be*/
LOBYTE(word_10A6BADF) = byte_1067A352[v33]; /*0x101fb1ca*/
byte_10A6BAE1 = word_10A6BADF; /*0x101fb1cf*/
byte_10A6BADE = v41; /*0x101fb1db*/
HIBYTE(word_10A6BADF) = v41; /*0x101fb1e1*/
if ( v59 <= 4 ) /*0x101fb1e7*/
{
if ( word_10A6B2EC == (_WORD)v59 ) /*0x101fb2b1*/
{
v45 = v66; /*0x101fb2c0*/
}
else
{
word_10A6B2EC = v59; /*0x101fb2b3*/
v45 = 1; /*0x101fb2b9*/
}
if ( word_10A6B2EE != (_WORD)v3 ) /*0x101fb2cb*/
{
word_10A6B2EE = v3; /*0x101fb2cd*/
v45 |= 2u; /*0x101fb2d4*/
}
if ( dword_10A6B2F0 != v4 ) /*0x101fb2dd*/
{
dword_10A6B2F0 = v4; /*0x101fb2df*/
v45 |= 4u; /*0x101fb2e5*/
}
if ( v45 != 0 || v62 != 0 ) /*0x101fb2f2*/
{
if ( (v45 & 1) != 0 ) /*0x101fb2fa*/
{
sub_101CD700(a1: 0x224u, a2: 0x27Fu); /*0x101fb306*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x101fb30d*/
}
v46 = byte_1067A37D[2 * v3]; /*0x101fb31c*/
v47 = byte_1067A36C[2 * v3]; /*0x101fb323*/
byte_10A6BACA = byte_1067A36D[2 * v3]; /*0x101fb32a*/
byte_10A6BAD2 = byte_10A6BACA; /*0x101fb32f*/
byte_10A6BACC = v46; /*0x101fb334*/
v48 = v46; /*0x101fb33a*/
v49 = byte_1067A37C[2 * v3]; /*0x101fb33f*/
byte_10A6BAD4 = v48; /*0x101fb346*/
byte_10A6BACB = v47; /*0x101fb34b*/
byte_10A6BAD3 = v47; /*0x101fb351*/
byte_10A6BADE = BYTE1(v4); /*0x101fb360*/
v50 = 2 * (v3 + 8 * v59); /*0x101fb36e*/
v51 = byte_1067A3E0[v50]; /*0x101fb370*/
byte_10A6BACD = v49; /*0x101fb376*/
byte_10A6BAD5 = v49; /*0x101fb37c*/
HIBYTE(word_10A6BA3B[0]) = byte_1067A3E1[v50]; /*0x101fb388*/
v52 = byte_1067A431[v50]; /*0x101fb38e*/
byte_10A6BA3D[0] = v51; /*0x101fb394*/
v53 = byte_1067A430[v50]; /*0x101fb39a*/
byte_10A6BA3E = v52; /*0x101fb3a0*/
v54 = byte_1067A390[v50]; /*0x101fb3a6*/
byte_10A6BA3F = v53; /*0x101fb3ac*/
v55 = byte_1067A391[v50]; /*0x101fb3b2*/
word_10A6BADF = v4; /*0x101fb3ba*/
byte_10A6BAE1 = v4; /*0x101fb3c0*/
v56 = v54; /*0x101fb3c6*/
byte_10A6BA63 = v54; /*0x101fb3c8*/
v57 = byte_1067A481[v50]; /*0x101fb3ce*/
byte_10A6BA65 = byte_1067A480[v50]; /*0x101fb3da*/
byte_10A6BA84[0] = HIBYTE(word_10A6BA3B[0]); /*0x101fb3e4*/
byte_10A6BA85[0] = byte_10A6BA3D[0]; /*0x101fb3ee*/
byte_10A6BA86 = byte_10A6BA3E; /*0x101fb3f8*/
byte_10A6BA87 = byte_10A6BA3F; /*0x101fb407*/
byte_10A6BA5E = v55; /*0x101fb40e*/
byte_10A6BA62 = v55; /*0x101fb414*/
byte_10A6BA64 = v57; /*0x101fb41a*/
byte_10A6BAAA = v55; /*0x101fb420*/
byte_10A6BAAC = v57; /*0x101fb426*/
byte_10A6BA5F = v56; /*0x101fb43e*/
byte_10A6BA74 = -65; /*0x101fb444*/
byte_10A6BA75 = -1; /*0x101fb44b*/
byte_10A6BAA6 = v55; /*0x101fb452*/
byte_10A6BAA7 = v56; /*0x101fb457*/
byte_10A6BAAB = v56; /*0x101fb45d*/
byte_10A6BAAD = byte_10A6BA65; /*0x101fb463*/
byte_10A6BABC = -65; /*0x101fb469*/
byte_10A6BABD = -1; /*0x101fb470*/
sub_101CD4C0(a1: 548, a2: (int)byte_10A6BA38, a3: 0xB8u); /*0x101fb477*/
}
}
else if ( v59 == 5 && (word_10A6B2EC != 5 || v62 != 0) ) /*0x101fb205*/
{
sub_101CD700(a1: 0x224u, a2: 0x225u); /*0x101fb215*/
sub_101CD700(a1: 0x26Cu, a2: 0x278u); /*0x101fb224*/
for ( m = 0; m < 0x42; m += 2 ) /*0x101fb22c*/
{
v43 = byte_1067A4D0[m]; /*0x101fb230*/
v44 = byte_1067A4D1[m]; /*0x101fb236*/
HIBYTE(word_10A6BA3B[m / 2]) = v43; /*0x101fb23c*/
byte_10A6BA3D[m] = v44; /*0x101fb242*/
byte_10A6BA84[m] = v43; /*0x101fb248*/
byte_10A6BA85[m] = v44; /*0x101fb24e*/
}
word_10A6B2EC = 5; /*0x101fb26b*/
sub_101CD4C0(a1: 550, a2: (int)word_10A6BA3B + 1, a3: 0x8Cu); /*0x101fb274*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x101fb27b*/
sub_101CD4C0(a1: 548, a2: (int)byte_10A6BA38, a3: 4u); /*0x101fb28c*/
sub_101CD4C0(a1: 620, a2: (int)byte_10A6BAC8, a3: 0x1Au); /*0x101fb29d*/
}
byte_10A6B7F0 = byte_10A6BA38[0]; /*0x101fb490*/
byte_10A6B7F1 = byte_10A6BA39[0]; /*0x101fb49a*/
byte_10A6B7F2 = byte_10A6BA3A; /*0x101fb4a0*/
byte_10A6B7F3 = word_10A6BA3B[0]; /*0x101fb4a6*/
goto LABEL_110; /*0x101fb4a6*/
}
v16 = v14 - 1; /*0x101fab4b*/
if ( v16 == 0 ) /*0x101fab4c*/
{
if ( v15 != 0 ) /*0x101fadfb*/
{
sub_101CD4C0(a1: 763, a2: (int)byte_10A6BA38, a3: 4u); /*0x101fae0d*/
sub_101CD4C0(a1: 766, a2: (int)byte_10A6BA38, a3: 4u); /*0x101fae1e*/
result = sub_101CD8C0(a1: 0x168u, a2: 0x16Bu); /*0x101fae2d*/
if ( result < 0 ) /*0x101fae37*/
return result; /*0x101fae37*/
sub_101CD350(a1: 360, a2: (int)&unk_106769D0, a3: 0x18u); /*0x101fae49*/
sub_101CD4C0(a1: 360, a2: (int)&unk_10677630, a3: 8u); /*0x101fae5a*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fae63*/
if ( result < 0 ) /*0x101fae6d*/
return result; /*0x101fae6d*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x27Fu); /*0x101fae7d*/
if ( result < 0 ) /*0x101fae87*/
return result; /*0x101fae87*/
sub_101CD350(a1: 548, a2: (int)&unk_1067A108, a3: 0x228u); /*0x101fae9c*/
sub_101CD350(a1: 570, a2: (int)&unk_1067A330, a3: 0xCu); /*0x101faead*/
sub_101CD350(a1: 616, a2: (int)&unk_1067A33C, a3: 0xCu); /*0x101faebe*/
if ( dword_10A6B304 == 0 ) /*0x101faecd*/
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101faedb*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101faee7*/
v61 = result; /*0x101faef1*/
if ( result < 0 ) /*0x101faef5*/
return result; /*0x101faef5*/
sub_101F9560(a1: (void *)dword_10A6B304); /*0x101faf01*/
}
sub_100CF500(a1: (int)byte_10A6B740, a2: v65); /*0x101faf10*/
v65[0] = -v65[0]; /*0x101faf25*/
sub_100CF500(a1: (int)byte_10A6B690, a2: v65); /*0x101faf29*/
v27 = 0; /*0x101faf35*/
dword_10A6B2E0 = v60; /*0x101faf37*/
dword_10A6B2E4 = v4; /*0x101faf3d*/
v60 = 0; /*0x101faf43*/
v28 = byte_10A6B690; /*0x101faf47*/
v63 = 2; /*0x101faf4c*/
do /*0x101fafcc*/
{
sub_1019DB10(a1: v28); /*0x101faf55*/
v62 = *(_DWORD *)(dword_10A6A0FC + v60 + 3444); /*0x101faf6f*/
v29 = dword_10A6A0FC; /*0x101faf73*/
sub_10068A00(a1: dword_10A6A0FC, a2: v27 + 4); /*0x101faf75*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x101faf8f*/
sub_1020F230(a1: v29, a2: v27 + 4); /*0x101faf93*/
if ( (v62 & 4) != 0 ) /*0x101fafa0*/
v61 = sub_101FA390(a1: v27 + 4); /*0x101fafaa*/
++v27; /*0x101fafbc*/
v28 += 176; /*0x101fafbd*/
v30 = v63 == 1; /*0x101fafc3*/
v60 += 472; /*0x101fafc4*/
--v63; /*0x101fafc8*/
}
while ( !v30 ); /*0x101fafcc*/
sub_101F83E0(this: (void *)dword_10A6B304); /*0x101fafd4*/
sub_101CD4C0(a1: 761, a2: (int)&byte_10A6B3C4, a3: 0xCu); /*0x101fafe5*/
goto LABEL_110; /*0x101fafed*/
}
if ( v16 != 1 ) /*0x101fab53*/
{
LABEL_110:
if ( dword_10A6A0B8 == 0 ) /*0x101fb4b2*/
{
if ( dword_10A6B304 == 1 ) /*0x101fb4bb*/
{
if ( dword_10A6B2E8 == 0x10000 ) /*0x101fb4c7*/
LOWORD(v58) = 0x7FFF; /*0x101fb4c9*/
else
v58 = dword_10A6B2E8 >> 1; /*0x101fb4d0*/
LOBYTE(v59) = BYTE1(v58); /*0x101fb4d7*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x101fb4db*/
HIBYTE(v59) = v58; /*0x101fb4e3*/
}
else
{
v59 = 0; /*0x101fb4e9*/
}
sub_101CD4C0(a1: 674, a2: (int)&v59, a3: 4u); /*0x101fb509*/
}
return v61; /*0x101fb511*/
}
if ( v15 == 0 ) /*0x101fab5b*/
{
LABEL_46:
v18 = byte_10A6BA39; /*0x101face8*/
v19 = (char *)(this + 27); /*0x101faced*/
for ( n = 2; n != 0; --n ) /*0x101facf0*/
{
v21 = v19; /*0x101facf5*/
for ( ii = 23; ii != 0; --ii ) /*0x101facf7*/
{
*(v18 - 1) = v21[1]; /*0x101fad03*/
*v18 = *v21; /*0x101fad08*/
v21 += 2; /*0x101fad0a*/
v18 += 2; /*0x101fad0d*/
}
v19 -= 46; /*0x101fad13*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x101fad19*/
{
v24 = byte_10A6BA67[jj]; /*0x101fad26*/
byte_10A6BA94[jj] = byte_10A6BA66[jj]; /*0x101fad2c*/
byte_10A6BA95[jj] = v24; /*0x101fad32*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x101fad40*/
{
v26 = byte_10A6BA39[kk]; /*0x101fad48*/
byte_10A6BAC2[kk] = byte_10A6BA38[kk]; /*0x101fad4e*/
byte_10A6BAC3[kk] = v26; /*0x101fad54*/
}
byte_10A6B7F0 = byte_10A6BA38[0]; /*0x101fad78*/
byte_10A6B7F1 = byte_10A6BA39[0]; /*0x101fad8c*/
byte_10A6B7F2 = byte_10A6BA3A; /*0x101fad92*/
byte_10A6B7F3 = word_10A6BA3B[0]; /*0x101fad98*/
sub_101CD4C0(a1: 548, a2: (int)byte_10A6BA38, a3: 0xB8u); /*0x101fad9d*/
byte_10A6BA38[0] = 0; /*0x101fadba*/
byte_10A6BA39[0] = 0; /*0x101fadc1*/
byte_10A6BA3A = v63 >> 4; /*0x101fadc8*/
word_10A6BA3B[0] = 16 * v63; /*0x101fadce*/
byte_10A6BA3D[0] = 16 * v63; /*0x101fadd9*/
byte_10A6BA3E = 0; /*0x101fadde*/
byte_10A6BA3F = 0; /*0x101fade5*/
sub_101CD4C0(a1: 324, a2: (int)byte_10A6BA38, a3: 8u); /*0x101fadec*/
goto LABEL_110; /*0x101fadf4*/
}
sub_101CD4C0(a1: 763, a2: (int)byte_10A6BA38, a3: 2u); /*0x101fab6d*/
sub_101CD4C0(a1: 766, a2: (int)byte_10A6BA38, a3: 2u); /*0x101fab7e*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x27Fu); /*0x101fab8d*/
if ( result >= 0 ) /*0x101fab97*/
{
sub_101CD350(a1: 548, a2: (int)&unk_1067A108, a3: 0x228u); /*0x101fabac*/
if ( dword_10A6B304 == 0 ) /*0x101fabbb*/
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101fabc9*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fabd5*/
if ( result >= 0 ) /*0x101fabdf*/
{
result = sub_101CD8C0(a1: 0x168u, a2: 0x16Bu); /*0x101fabef*/
if ( result >= 0 ) /*0x101fabf9*/
{
sub_101CD350(a1: 360, a2: (int)&unk_1067ACA0, a3: 0x18u); /*0x101fac0b*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x101fac13*/
{
byte_10A6BA38[mm] = 64; /*0x101fac20*/
byte_10A6BA39[mm] = 0; /*0x101fac27*/
}
sub_101CD4C0(a1: 360, a2: (int)byte_10A6BA38, a3: 8u); /*0x101fac42*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fac4b*/
if ( result >= 0 ) /*0x101fac55*/
{
result = sub_101CD8C0(a1: 0x285u, a2: 0x285u); /*0x101fac65*/
if ( result >= 0 ) /*0x101fac6f*/
{
sub_101CD350(a1: 645, a2: (int)&unk_1067AC94, a3: 6u); /*0x101fac81*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101fac8a*/
if ( result >= 0 ) /*0x101fac94*/
{
result = sub_101CD8C0(a1: 0x28Cu, a2: 0x28Cu); /*0x101faca4*/
if ( result >= 0 ) /*0x101facae*/
{
sub_101CD350(a1: 652, a2: (int)&unk_1067AC9A, a3: 6u); /*0x101facc0*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101facc9*/
v61 = result; /*0x101facd3*/
if ( result >= 0 ) /*0x101facd7*/
{
sub_101F9560(a1: (void *)dword_10A6B304); /*0x101face3*/
goto LABEL_46; /*0x101face3*/
}
}
}
}
}
}
}
}
return result; /*0x101fa991*/
}
