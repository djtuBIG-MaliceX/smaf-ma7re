// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025FDB0
// address: 0x1025fdb0
// end: 0x102609d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1025FDB0(unsigned __int16 *this)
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

v1 = 0; /*0x1025fdbb*/
v3 = 0; /*0x1025fdc6*/
v4 = 0; /*0x1025fdc8*/
v5 = *(_DWORD *)this <= 0x10000u; /*0x1025fdca*/
v61 = 0; /*0x1025fdcf*/
v67[0] = 13; /*0x1025fdd3*/
v67[1] = 16; /*0x1025fdda*/
v67[2] = 20; /*0x1025fde1*/
v67[3] = 23; /*0x1025fde8*/
v67[4] = 25; /*0x1025fdef*/
v67[5] = 28; /*0x1025fdf6*/
v67[6] = 49; /*0x1025fdfd*/
v67[7] = 52; /*0x1025fe04*/
v67[8] = 56; /*0x1025fe0b*/
v67[9] = 59; /*0x1025fe12*/
v67[10] = 61; /*0x1025fe19*/
v67[11] = 64; /*0x1025fe20*/
v59 = 0; /*0x1025fe27*/
v60 = 100; /*0x1025fe2b*/
v64 = 0; /*0x1025fe33*/
v63 = 0; /*0x1025fe37*/
v66 = 0; /*0x1025fe3b*/
if ( !v5 ) /*0x1025fe3f*/
return -2; /*0x1025fe56*/
if ( *(this + 2) != 0 ) /*0x1025fe5d*/
{
if ( *(this + 2) == 1 ) /*0x1025fe64*/
{
v8 = *(this + 5); /*0x1025fe9d*/
v9 = *(this + 7); /*0x1025fea1*/
v4 = *(this + 4); /*0x1025fea5*/
v60 = *(this + 3); /*0x1025fea9*/
v10 = *(this + 6); /*0x1025fead*/
v65[2] = v8; /*0x1025feb3*/
v65[0] = v10; /*0x1025feb7*/
v65[1] = v9; /*0x1025febb*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v60 <= 0x64 && v4 <= 0x64 ) /*0x1025feeb*/
goto LABEL_22; /*0x1025feeb*/
}
else if ( *(this + 2) == 2 ) /*0x1025fe67*/
{
v7 = *(this + 3); /*0x1025fe6f*/
v63 = (unsigned __int16)v7; /*0x1025fe77*/
if ( v7 > 32 ) /*0x1025fe7b*/
return -2; /*0x1025fe98*/
goto LABEL_22; /*0x1025fe7b*/
}
return -2; /*0x1025ff04*/
}
v11 = *(this + 3); /*0x1025ff05*/
v3 = *(this + 4); /*0x1025ff0c*/
v59 = v11; /*0x1025ff10*/
if ( v11 > 5 || v3 > 7 || (v12 = *(this + 5)) > 0x96u || v12 < 0x32u ) /*0x1025ff29*/
{
v1 = -2; /*0x1025ff2b*/
v61 = -2; /*0x1025ff30*/
}
v4 = (*(this + 5) << 14) / 0x64u; /*0x1025ff4a*/
if ( v1 < 0 ) /*0x1025ff4e*/
return v1; /*0x1025ff62*/
LABEL_22:
sub_10078850(a1: v4, a2: byte_10AABBF0, a3: 0, a4: 0xB8u); /*0x1025ff63*/
v13 = *(this + 2); /*0x1025ff76*/
dword_10AAB4A0 = *(_DWORD *)this; /*0x1025ff7d*/
v14 = dword_10AAB4B8; /*0x1025ff83*/
v15 = 0; /*0x1025ff89*/
v62 = 0; /*0x1025ff90*/
if ( dword_10AAB4B8 != v13 || dword_10AAB50C != 0 ) /*0x1025ff9e*/
{
v15 = 1; /*0x1025ffa0*/
v62 = 1; /*0x1025ffa8*/
dword_10AAB50C = 0; /*0x1025ffac*/
if ( v13 == 1 ) /*0x1025ffb6*/
{
sub_1020E710(a1: (int)byte_10AAB848, a2: 4); /*0x1025ffbf*/
sub_1020E710(a1: (int)byte_10AAB8F8, a2: 4); /*0x1025ffc6*/
}
else if ( dword_10AAB4B8 == 1 ) /*0x1025ffcb*/
{
sub_1020E710(a1: (int)byte_10AAB848, a2: 5); /*0x1025ffd4*/
sub_1020E710(a1: (int)byte_10AAB8F8, a2: 5); /*0x1025ffe0*/
}
v14 = *(this + 2); /*0x1025ffe8*/
dword_10AAB4B8 = v14; /*0x1025ffec*/
}
if ( v14 == 0 ) /*0x1025fff5*/
{
if ( v15 != 0 ) /*0x102604a4*/
{
sub_1023C4F0(a1: 644, a2: (int)byte_10AABBF0, a3: 4u); /*0x102604b6*/
sub_1023C4F0(a1: 651, a2: (int)byte_10AABBF0, a3: 4u); /*0x102604c7*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x27Fu); /*0x102604d6*/
if ( result < 0 ) /*0x102604e0*/
return result; /*0x102604e0*/
sub_1023C380(a1: 548, a2: (int)&unk_10742AA8, a3: 0x228u); /*0x102604f5*/
if ( dword_10AAB4BC == 0 ) /*0x10260504*/
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x10260512*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1026051e*/
if ( result < 0 ) /*0x10260528*/
return result; /*0x10260528*/
result = sub_1023C8F0(a1: 0x285u, a2: 0x285u); /*0x10260538*/
if ( result < 0 ) /*0x10260542*/
return result; /*0x10260542*/
sub_1023C380(a1: 645, a2: (int)&unk_1073FC46, a3: 6u); /*0x10260554*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1026055d*/
if ( result < 0 ) /*0x10260567*/
return result; /*0x10260567*/
result = sub_1023C8F0(a1: 0x28Cu, a2: 0x28Cu); /*0x10260577*/
if ( result < 0 ) /*0x10260581*/
return result; /*0x10260581*/
sub_1023C380(a1: 652, a2: (int)&unk_1073FC70, a3: 6u); /*0x10260593*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1026059c*/
v61 = result; /*0x102605a6*/
if ( result < 0 ) /*0x102605aa*/
return result; /*0x102605aa*/
sub_1025EA10(a1: (void *)dword_10AAB4BC); /*0x102605b6*/
}
for ( i = 0; i < 0xC; ++i ) /*0x102605bb*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x102605c5*/
byte_10AABBF0[v32] = 127; /*0x102605cb*/
byte_10AABBF1[v32] = -1; /*0x102605d2*/
}
if ( v59 <= 4 ) /*0x102605e1*/
{
v64 = 1; /*0x102605f2*/
}
else if ( v59 == 5 ) /*0x102605e6*/
{
v64 = 2; /*0x102605e8*/
}
v33 = 12 * v64; /*0x10260601*/
v34 = byte_10742F10[12 * v64]; /*0x1026060a*/
byte_10AABBF0[0] = byte_10742F11[12 * v64]; /*0x10260610*/
byte_10AABBF2 = byte_10AABBF0[0]; /*0x10260616*/
v35 = (char *)&unk_10742F12 + 12 * v64; /*0x1026061c*/
byte_10AABBF1[0] = v34; /*0x10260622*/
LOBYTE(word_10AABBF3[0]) = v34; /*0x10260628*/
v36 = v35; /*0x1026062e*/
for ( j = 0; j < 8; j += 2 ) /*0x10260630*/
{
byte_10AABC80[j] = v36[1]; /*0x10260635*/
byte_10AABC81[j] = *v36; /*0x1026063d*/
v36 += 2; /*0x10260646*/
}
v38 = v35; /*0x1026064e*/
for ( k = 0; k < 8; k += 2 ) /*0x10260650*/
{
v40 = *v38; /*0x10260655*/
byte_10AABC88[k] = v38[1]; /*0x10260657*/
byte_10AABC89[k] = v40; /*0x1026065d*/
v38 += 2; /*0x10260666*/
}
v41 = byte_10742F1B[v33]; /*0x1026066e*/
LOBYTE(word_10AABC97) = byte_10742F1A[v33]; /*0x1026067a*/
byte_10AABC99 = word_10AABC97; /*0x1026067f*/
byte_10AABC96 = v41; /*0x1026068b*/
HIBYTE(word_10AABC97) = v41; /*0x10260691*/
if ( v59 <= 4 ) /*0x10260697*/
{
if ( word_10AAB4A4 == (_WORD)v59 ) /*0x10260761*/
{
v45 = v66; /*0x10260770*/
}
else
{
word_10AAB4A4 = v59; /*0x10260763*/
v45 = 1; /*0x10260769*/
}
if ( word_10AAB4A6 != (_WORD)v3 ) /*0x1026077b*/
{
word_10AAB4A6 = v3; /*0x1026077d*/
v45 |= 2u; /*0x10260784*/
}
if ( dword_10AAB4A8 != v4 ) /*0x1026078d*/
{
dword_10AAB4A8 = v4; /*0x1026078f*/
v45 |= 4u; /*0x10260795*/
}
if ( v45 != 0 || v62 != 0 ) /*0x102607a2*/
{
if ( (v45 & 1) != 0 ) /*0x102607aa*/
{
sub_1023C730(a1: 0x224u, a2: 0x27Fu); /*0x102607b6*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x102607bd*/
}
v46 = byte_10742F45[2 * v3]; /*0x102607cc*/
v47 = byte_10742F34[2 * v3]; /*0x102607d3*/
byte_10AABC82 = byte_10742F35[2 * v3]; /*0x102607da*/
byte_10AABC8A = byte_10AABC82; /*0x102607df*/
byte_10AABC84 = v46; /*0x102607e4*/
v48 = v46; /*0x102607ea*/
v49 = byte_10742F44[2 * v3]; /*0x102607ef*/
byte_10AABC8C = v48; /*0x102607f6*/
byte_10AABC83 = v47; /*0x102607fb*/
byte_10AABC8B = v47; /*0x10260801*/
byte_10AABC96 = BYTE1(v4); /*0x10260810*/
v50 = 2 * (v3 + 8 * v59); /*0x1026081e*/
v51 = byte_10742FA8[v50]; /*0x10260820*/
byte_10AABC85 = v49; /*0x10260826*/
byte_10AABC8D = v49; /*0x1026082c*/
HIBYTE(word_10AABBF3[0]) = byte_10742FA9[v50]; /*0x10260838*/
v52 = byte_10742FF9[v50]; /*0x1026083e*/
byte_10AABBF5[0] = v51; /*0x10260844*/
v53 = byte_10742FF8[v50]; /*0x1026084a*/
byte_10AABBF6 = v52; /*0x10260850*/
v54 = byte_10742F58[v50]; /*0x10260856*/
byte_10AABBF7 = v53; /*0x1026085c*/
v55 = byte_10742F59[v50]; /*0x10260862*/
word_10AABC97 = v4; /*0x1026086a*/
byte_10AABC99 = v4; /*0x10260870*/
v56 = v54; /*0x10260876*/
byte_10AABC1B = v54; /*0x10260878*/
v57 = byte_10743049[v50]; /*0x1026087e*/
byte_10AABC1D = byte_10743048[v50]; /*0x1026088a*/
byte_10AABC3C[0] = HIBYTE(word_10AABBF3[0]); /*0x10260894*/
byte_10AABC3D[0] = byte_10AABBF5[0]; /*0x1026089e*/
byte_10AABC3E = byte_10AABBF6; /*0x102608a8*/
byte_10AABC3F = byte_10AABBF7; /*0x102608b7*/
byte_10AABC16 = v55; /*0x102608be*/
byte_10AABC1A = v55; /*0x102608c4*/
byte_10AABC1C = v57; /*0x102608ca*/
byte_10AABC62 = v55; /*0x102608d0*/
byte_10AABC64 = v57; /*0x102608d6*/
byte_10AABC17 = v56; /*0x102608ee*/
byte_10AABC2C = -65; /*0x102608f4*/
byte_10AABC2D = -1; /*0x102608fb*/
byte_10AABC5E = v55; /*0x10260902*/
byte_10AABC5F = v56; /*0x10260907*/
byte_10AABC63 = v56; /*0x1026090d*/
byte_10AABC65 = byte_10AABC1D; /*0x10260913*/
byte_10AABC74 = -65; /*0x10260919*/
byte_10AABC75 = -1; /*0x10260920*/
sub_1023C4F0(a1: 548, a2: (int)byte_10AABBF0, a3: 0xB8u); /*0x10260927*/
}
}
else if ( v59 == 5 && (word_10AAB4A4 != 5 || v62 != 0) ) /*0x102606b5*/
{
sub_1023C730(a1: 0x224u, a2: 0x225u); /*0x102606c5*/
sub_1023C730(a1: 0x26Cu, a2: 0x278u); /*0x102606d4*/
for ( m = 0; m < 0x42; m += 2 ) /*0x102606dc*/
{
v43 = byte_10743098[m]; /*0x102606e0*/
v44 = byte_10743099[m]; /*0x102606e6*/
HIBYTE(word_10AABBF3[m / 2]) = v43; /*0x102606ec*/
byte_10AABBF5[m] = v44; /*0x102606f2*/
byte_10AABC3C[m] = v43; /*0x102606f8*/
byte_10AABC3D[m] = v44; /*0x102606fe*/
}
word_10AAB4A4 = 5; /*0x1026071b*/
sub_1023C4F0(a1: 550, a2: (int)word_10AABBF3 + 1, a3: 0x8Cu); /*0x10260724*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1026072b*/
sub_1023C4F0(a1: 548, a2: (int)byte_10AABBF0, a3: 4u); /*0x1026073c*/
sub_1023C4F0(a1: 620, a2: (int)byte_10AABC80, a3: 0x1Au); /*0x1026074d*/
}
byte_10AAB9A8 = byte_10AABBF0[0]; /*0x10260940*/
byte_10AAB9A9 = byte_10AABBF1[0]; /*0x1026094a*/
byte_10AAB9AA = byte_10AABBF2; /*0x10260950*/
byte_10AAB9AB = word_10AABBF3[0]; /*0x10260956*/
goto LABEL_110; /*0x10260956*/
}
v16 = v14 - 1; /*0x1025fffb*/
if ( v16 == 0 ) /*0x1025fffc*/
{
if ( v15 != 0 ) /*0x102602ab*/
{
sub_1023C4F0(a1: 763, a2: (int)byte_10AABBF0, a3: 4u); /*0x102602bd*/
sub_1023C4F0(a1: 766, a2: (int)byte_10AABBF0, a3: 4u); /*0x102602ce*/
result = sub_1023C8F0(a1: 0x168u, a2: 0x16Bu); /*0x102602dd*/
if ( result < 0 ) /*0x102602e7*/
return result; /*0x102602e7*/
sub_1023C380(a1: 360, a2: (int)&unk_1073F598, a3: 0x18u); /*0x102602f9*/
sub_1023C4F0(a1: 360, a2: (int)&unk_107401F8, a3: 8u); /*0x1026030a*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260313*/
if ( result < 0 ) /*0x1026031d*/
return result; /*0x1026031d*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x27Fu); /*0x1026032d*/
if ( result < 0 ) /*0x10260337*/
return result; /*0x10260337*/
sub_1023C380(a1: 548, a2: (int)&unk_10742CD0, a3: 0x228u); /*0x1026034c*/
sub_1023C380(a1: 570, a2: (int)&unk_10742EF8, a3: 0xCu); /*0x1026035d*/
sub_1023C380(a1: 616, a2: (int)&unk_10742F04, a3: 0xCu); /*0x1026036e*/
if ( dword_10AAB4BC == 0 ) /*0x1026037d*/
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x1026038b*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260397*/
v61 = result; /*0x102603a1*/
if ( result < 0 ) /*0x102603a5*/
return result; /*0x102603a5*/
sub_1025EA10(a1: (void *)dword_10AAB4BC); /*0x102603b1*/
}
sub_100CF500(a1: (int)byte_10AAB8F8, a2: v65); /*0x102603c0*/
v65[0] = -v65[0]; /*0x102603d5*/
sub_100CF500(a1: (int)byte_10AAB848, a2: v65); /*0x102603d9*/
v27 = 0; /*0x102603e5*/
dword_10AAB498 = v60; /*0x102603e7*/
dword_10AAB49C = v4; /*0x102603ed*/
v60 = 0; /*0x102603f3*/
v28 = byte_10AAB848; /*0x102603f7*/
v63 = 2; /*0x102603fc*/
do /*0x1026047c*/
{
sub_1019DB10(a1: v28); /*0x10260405*/
v62 = *(_DWORD *)(dword_10AAA2B4 + v60 + 3444); /*0x1026041f*/
v29 = dword_10AAA2B4; /*0x10260423*/
sub_10068A00(a1: dword_10AAA2B4, a2: v27 + 4); /*0x10260425*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x1026043f*/
sub_10273CB0(a1: v29, a2: v27 + 4); /*0x10260443*/
if ( (v62 & 4) != 0 ) /*0x10260450*/
v61 = sub_1025F840(a1: v27 + 4); /*0x1026045a*/
++v27; /*0x1026046c*/
v28 += 176; /*0x1026046d*/
v30 = v63 == 1; /*0x10260473*/
v60 += 472; /*0x10260474*/
--v63; /*0x10260478*/
}
while ( !v30 ); /*0x1026047c*/
sub_1025D890(this: (void *)dword_10AAB4BC); /*0x10260484*/
sub_1023C4F0(a1: 761, a2: (int)&byte_10AAB57C, a3: 0xCu); /*0x10260495*/
goto LABEL_110; /*0x1026049d*/
}
if ( v16 != 1 ) /*0x10260003*/
{
LABEL_110:
if ( dword_10AAA270 == 0 ) /*0x10260962*/
{
if ( dword_10AAB4BC == 1 ) /*0x1026096b*/
{
if ( dword_10AAB4A0 == 0x10000 ) /*0x10260977*/
LOWORD(v58) = 0x7FFF; /*0x10260979*/
else
v58 = dword_10AAB4A0 >> 1; /*0x10260980*/
LOBYTE(v59) = BYTE1(v58); /*0x10260987*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x1026098b*/
HIBYTE(v59) = v58; /*0x10260993*/
}
else
{
v59 = 0; /*0x10260999*/
}
sub_1023C4F0(a1: 674, a2: (int)&v59, a3: 4u); /*0x102609b9*/
}
return v61; /*0x102609c1*/
}
if ( v15 == 0 ) /*0x1026000b*/
{
LABEL_46:
v18 = byte_10AABBF1; /*0x10260198*/
v19 = (char *)(this + 27); /*0x1026019d*/
for ( n = 2; n != 0; --n ) /*0x102601a0*/
{
v21 = v19; /*0x102601a5*/
for ( ii = 23; ii != 0; --ii ) /*0x102601a7*/
{
*(v18 - 1) = v21[1]; /*0x102601b3*/
*v18 = *v21; /*0x102601b8*/
v21 += 2; /*0x102601ba*/
v18 += 2; /*0x102601bd*/
}
v19 -= 46; /*0x102601c3*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x102601c9*/
{
v24 = byte_10AABC1F[jj]; /*0x102601d6*/
byte_10AABC4C[jj] = byte_10AABC1E[jj]; /*0x102601dc*/
byte_10AABC4D[jj] = v24; /*0x102601e2*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x102601f0*/
{
v26 = byte_10AABBF1[kk]; /*0x102601f8*/
byte_10AABC7A[kk] = byte_10AABBF0[kk]; /*0x102601fe*/
byte_10AABC7B[kk] = v26; /*0x10260204*/
}
byte_10AAB9A8 = byte_10AABBF0[0]; /*0x10260228*/
byte_10AAB9A9 = byte_10AABBF1[0]; /*0x1026023c*/
byte_10AAB9AA = byte_10AABBF2; /*0x10260242*/
byte_10AAB9AB = word_10AABBF3[0]; /*0x10260248*/
sub_1023C4F0(a1: 548, a2: (int)byte_10AABBF0, a3: 0xB8u); /*0x1026024d*/
byte_10AABBF0[0] = 0; /*0x1026026a*/
byte_10AABBF1[0] = 0; /*0x10260271*/
byte_10AABBF2 = v63 >> 4; /*0x10260278*/
word_10AABBF3[0] = 16 * v63; /*0x1026027e*/
byte_10AABBF5[0] = 16 * v63; /*0x10260289*/
byte_10AABBF6 = 0; /*0x1026028e*/
byte_10AABBF7 = 0; /*0x10260295*/
sub_1023C4F0(a1: 324, a2: (int)byte_10AABBF0, a3: 8u); /*0x1026029c*/
goto LABEL_110; /*0x102602a4*/
}
sub_1023C4F0(a1: 763, a2: (int)byte_10AABBF0, a3: 2u); /*0x1026001d*/
sub_1023C4F0(a1: 766, a2: (int)byte_10AABBF0, a3: 2u); /*0x1026002e*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x27Fu); /*0x1026003d*/
if ( result >= 0 ) /*0x10260047*/
{
sub_1023C380(a1: 548, a2: (int)&unk_10742CD0, a3: 0x228u); /*0x1026005c*/
if ( dword_10AAB4BC == 0 ) /*0x1026006b*/
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x10260079*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260085*/
if ( result >= 0 ) /*0x1026008f*/
{
result = sub_1023C8F0(a1: 0x168u, a2: 0x16Bu); /*0x1026009f*/
if ( result >= 0 ) /*0x102600a9*/
{
sub_1023C380(a1: 360, a2: (int)&unk_10743868, a3: 0x18u); /*0x102600bb*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x102600c3*/
{
byte_10AABBF0[mm] = 64; /*0x102600d0*/
byte_10AABBF1[mm] = 0; /*0x102600d7*/
}
sub_1023C4F0(a1: 360, a2: (int)byte_10AABBF0, a3: 8u); /*0x102600f2*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x102600fb*/
if ( result >= 0 ) /*0x10260105*/
{
result = sub_1023C8F0(a1: 0x285u, a2: 0x285u); /*0x10260115*/
if ( result >= 0 ) /*0x1026011f*/
{
sub_1023C380(a1: 645, a2: (int)&unk_1074385C, a3: 6u); /*0x10260131*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1026013a*/
if ( result >= 0 ) /*0x10260144*/
{
result = sub_1023C8F0(a1: 0x28Cu, a2: 0x28Cu); /*0x10260154*/
if ( result >= 0 ) /*0x1026015e*/
{
sub_1023C380(a1: 652, a2: (int)&unk_10743862, a3: 6u); /*0x10260170*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x10260179*/
v61 = result; /*0x10260183*/
if ( result >= 0 ) /*0x10260187*/
{
sub_1025EA10(a1: (void *)dword_10AAB4BC); /*0x10260193*/
goto LABEL_46; /*0x10260193*/
}
}
}
}
}
}
}
}
return result; /*0x1025fe41*/
}
