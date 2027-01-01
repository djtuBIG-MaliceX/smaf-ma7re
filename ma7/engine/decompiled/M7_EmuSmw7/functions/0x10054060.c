// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10054060
// address: 0x10054060
// end: 0x10054c4d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10054060@<eax>(int a1@<eax>)
{
int v1; // esi
unsigned int v3; // eax
unsigned int v4; // ebp
unsigned int v5; // ebx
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
unsigned int v59; // [esp+10h] [ebp-40h] BYREF
int v60; // [esp+14h] [ebp-3Ch]
unsigned int v61; // [esp+18h] [ebp-38h]
int v62; // [esp+1Ch] [ebp-34h]
int v63; // [esp+20h] [ebp-30h]
int v64; // [esp+24h] [ebp-2Ch]
int v65; // [esp+28h] [ebp-28h]
_DWORD v66[3]; // [esp+2Ch] [ebp-24h] BYREF
_WORD v67[12]; // [esp+38h] [ebp-18h]

v1 = 0; /*0x10054066*/
v3 = *(_DWORD *)a1; /*0x1005406b*/
v4 = 0; /*0x1005406d*/
v5 = 0; /*0x1005406f*/
v60 = 0; /*0x10054076*/
v67[0] = 13; /*0x1005407a*/
v67[1] = 16; /*0x10054081*/
v67[2] = 20; /*0x10054088*/
v67[3] = 23; /*0x1005408f*/
v67[4] = 25; /*0x10054096*/
v67[5] = 28; /*0x1005409d*/
v67[6] = 49; /*0x100540a4*/
v67[7] = 52; /*0x100540ab*/
v67[8] = 56; /*0x100540b2*/
v67[9] = 59; /*0x100540b9*/
v67[10] = 61; /*0x100540c0*/
v67[11] = 64; /*0x100540c7*/
v59 = 0; /*0x100540ce*/
v61 = 100; /*0x100540d2*/
v62 = 0; /*0x100540da*/
v64 = 0; /*0x100540de*/
v65 = 0; /*0x100540e2*/
if ( v3 > 0x10000 ) /*0x100540e6*/
return -2; /*0x100540f4*/
if ( *(_WORD *)(a1 + 4) != 0 ) /*0x100540fb*/
{
if ( *(_WORD *)(a1 + 4) == 1 ) /*0x10054102*/
{
v8 = *(unsigned __int16 *)(a1 + 10); /*0x1005412e*/
v9 = *(unsigned __int16 *)(a1 + 14); /*0x10054132*/
v5 = *(unsigned __int16 *)(a1 + 8); /*0x10054136*/
v61 = *(unsigned __int16 *)(a1 + 6); /*0x1005413a*/
v10 = *(unsigned __int16 *)(a1 + 12); /*0x1005413e*/
v66[2] = v8; /*0x10054144*/
v66[0] = v10; /*0x10054148*/
v66[1] = v9; /*0x1005414c*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v61 <= 0x64 && v5 <= 0x64 ) /*0x1005417c*/
goto LABEL_22; /*0x1005417c*/
}
else if ( *(_WORD *)(a1 + 4) == 2 ) /*0x10054105*/
{
v7 = *(_WORD *)(a1 + 6); /*0x10054109*/
v64 = (unsigned __int16)v7; /*0x10054111*/
if ( v7 > 32 ) /*0x10054115*/
return -2; /*0x10054129*/
goto LABEL_22; /*0x10054115*/
}
return -2; /*0x1005418c*/
}
v11 = *(unsigned __int16 *)(a1 + 6); /*0x1005418d*/
v4 = *(unsigned __int16 *)(a1 + 8); /*0x10054194*/
v59 = v11; /*0x10054198*/
if ( v11 > 5 || v4 > 7 || (v12 = *(_WORD *)(a1 + 10)) > 0x96u || v12 < 0x32u ) /*0x100541b1*/
{
v1 = -2; /*0x100541b3*/
v60 = -2; /*0x100541b8*/
}
v5 = (*(unsigned __int16 *)(a1 + 10) << 14) / 0x64u; /*0x100541d2*/
if ( v1 < 0 ) /*0x100541d6*/
return v1; /*0x100541e1*/
LABEL_22:
sub_10078850(a1: byte_107EB0F8, a2: 0, a3: 184); /*0x100541e2*/
v13 = *(_WORD *)(a1 + 4); /*0x100541f5*/
dword_107EA9A8 = *(_DWORD *)a1; /*0x100541fc*/
v14 = dword_107EA9C0; /*0x10054202*/
v15 = 0; /*0x10054208*/
v63 = 0; /*0x1005420f*/
if ( dword_107EA9C0 != v13 || dword_107EAA14 != 0 ) /*0x1005421d*/
{
v15 = 1; /*0x1005421f*/
v63 = 1; /*0x10054227*/
dword_107EAA14 = 0; /*0x1005422b*/
if ( v13 == 1 ) /*0x10054235*/
{
sub_1020E710(a1: byte_107EAD50, a2: 4); /*0x1005423e*/
sub_1020E710(a1: byte_107EAE00, a2: 4); /*0x10054245*/
}
else if ( dword_107EA9C0 == 1 ) /*0x1005424a*/
{
sub_1020E710(a1: byte_107EAD50, a2: 5); /*0x10054253*/
sub_1020E710(a1: byte_107EAE00, a2: 5); /*0x1005425f*/
}
v14 = *(unsigned __int16 *)(a1 + 4); /*0x10054267*/
dword_107EA9C0 = v14; /*0x1005426b*/
}
if ( v14 == 0 ) /*0x10054274*/
{
if ( v15 != 0 ) /*0x10054724*/
{
sub_10025010(a1: 0x284u, a2: (int)byte_107EB0F8, a3: 4u); /*0x10054736*/
sub_10025010(a1: 0x28Bu, a2: (int)byte_107EB0F8, a3: 4u); /*0x10054747*/
result = sub_10025410(a1: 0x224u, a2: 0x27Fu); /*0x10054756*/
if ( result < 0 ) /*0x10054760*/
return result; /*0x10054760*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345B50, a3: 0x228u); /*0x10054775*/
if ( dword_107EA9C4 == 0 ) /*0x10054784*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x10054792*/
result = sub_10025410(a1: 0, a2: 0); /*0x1005479e*/
if ( result < 0 ) /*0x100547a8*/
return result; /*0x100547a8*/
result = sub_10025410(a1: 0x285u, a2: 0x285u); /*0x100547b8*/
if ( result < 0 ) /*0x100547c2*/
return result; /*0x100547c2*/
sub_10024EA0(a1: 0x285u, a2: (int)&unk_10342CEE, a3: 6u); /*0x100547d4*/
result = sub_10025410(a1: 0, a2: 0); /*0x100547dd*/
if ( result < 0 ) /*0x100547e7*/
return result; /*0x100547e7*/
result = sub_10025410(a1: 0x28Cu, a2: 0x28Cu); /*0x100547f7*/
if ( result < 0 ) /*0x10054801*/
return result; /*0x10054801*/
sub_10024EA0(a1: 0x28Cu, a2: (int)&unk_10342D18, a3: 6u); /*0x10054813*/
result = sub_10025410(a1: 0, a2: 0); /*0x1005481c*/
v60 = result; /*0x10054826*/
if ( result < 0 ) /*0x1005482a*/
return result; /*0x1005482a*/
sub_10052CC0(a1: (void *)dword_107EA9C4); /*0x10054836*/
}
for ( i = 0; i < 0xC; ++i ) /*0x1005483b*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x10054845*/
byte_107EB0F8[v32] = 127; /*0x1005484b*/
byte_107EB0F9[v32] = -1; /*0x10054852*/
}
if ( v59 <= 4 ) /*0x10054861*/
{
v62 = 1; /*0x10054872*/
}
else if ( v59 == 5 ) /*0x10054866*/
{
v62 = 2; /*0x10054868*/
}
v33 = 12 * v62; /*0x10054881*/
v34 = byte_10345FB8[12 * v62]; /*0x1005488a*/
byte_107EB0F8[0] = byte_10345FB9[12 * v62]; /*0x10054890*/
byte_107EB0FA = byte_107EB0F8[0]; /*0x10054896*/
v35 = (char *)&unk_10345FBA + 12 * v62; /*0x1005489c*/
byte_107EB0F9[0] = v34; /*0x100548a2*/
LOBYTE(word_107EB0FB[0]) = v34; /*0x100548a8*/
v36 = v35; /*0x100548ae*/
for ( j = 0; j < 8; j += 2 ) /*0x100548b0*/
{
byte_107EB188[j] = v36[1]; /*0x100548b5*/
byte_107EB189[j] = *v36; /*0x100548bd*/
v36 += 2; /*0x100548c6*/
}
v38 = v35; /*0x100548ce*/
for ( k = 0; k < 8; k += 2 ) /*0x100548d0*/
{
v40 = *v38; /*0x100548d5*/
byte_107EB190[k] = v38[1]; /*0x100548d7*/
byte_107EB191[k] = v40; /*0x100548dd*/
v38 += 2; /*0x100548e6*/
}
v41 = byte_10345FC3[v33]; /*0x100548ee*/
LOBYTE(word_107EB19F) = byte_10345FC2[v33]; /*0x100548fa*/
byte_107EB1A1 = word_107EB19F; /*0x100548ff*/
byte_107EB19E = v41; /*0x1005490b*/
HIBYTE(word_107EB19F) = v41; /*0x10054911*/
if ( v59 <= 4 ) /*0x10054917*/
{
if ( word_107EA9AC == (_WORD)v59 ) /*0x100549e1*/
{
v45 = v65; /*0x100549f0*/
}
else
{
word_107EA9AC = v59; /*0x100549e3*/
v45 = 1; /*0x100549e9*/
}
if ( word_107EA9AE != (_WORD)v4 ) /*0x100549fb*/
{
word_107EA9AE = v4; /*0x100549fd*/
v45 |= 2u; /*0x10054a04*/
}
if ( dword_107EA9B0 != v5 ) /*0x10054a0d*/
{
dword_107EA9B0 = v5; /*0x10054a0f*/
v45 |= 4u; /*0x10054a15*/
}
if ( v45 != 0 || v63 != 0 ) /*0x10054a22*/
{
if ( (v45 & 1) != 0 ) /*0x10054a2a*/
{
sub_10025250(a1: 0x224u, a2: 0x27Fu); /*0x10054a36*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x10054a3d*/
}
v46 = byte_10345FED[2 * v4]; /*0x10054a4c*/
v47 = byte_10345FDC[2 * v4]; /*0x10054a53*/
byte_107EB18A = byte_10345FDD[2 * v4]; /*0x10054a5a*/
byte_107EB192 = byte_107EB18A; /*0x10054a5f*/
byte_107EB18C = v46; /*0x10054a64*/
v48 = v46; /*0x10054a6a*/
v49 = byte_10345FEC[2 * v4]; /*0x10054a6f*/
byte_107EB194 = v48; /*0x10054a76*/
byte_107EB18B = v47; /*0x10054a7b*/
byte_107EB193 = v47; /*0x10054a81*/
byte_107EB19E = BYTE1(v5); /*0x10054a90*/
v50 = 2 * (v4 + 8 * v59); /*0x10054a9e*/
v51 = byte_10346050[v50]; /*0x10054aa0*/
byte_107EB18D = v49; /*0x10054aa6*/
byte_107EB195 = v49; /*0x10054aac*/
HIBYTE(word_107EB0FB[0]) = byte_10346051[v50]; /*0x10054ab8*/
v52 = byte_103460A1[v50]; /*0x10054abe*/
byte_107EB0FD[0] = v51; /*0x10054ac4*/
v53 = byte_103460A0[v50]; /*0x10054aca*/
byte_107EB0FE = v52; /*0x10054ad0*/
v54 = byte_10346000[v50]; /*0x10054ad6*/
byte_107EB0FF = v53; /*0x10054adc*/
v55 = byte_10346001[v50]; /*0x10054ae2*/
word_107EB19F = v5; /*0x10054aea*/
byte_107EB1A1 = v5; /*0x10054af0*/
v56 = v54; /*0x10054af6*/
byte_107EB123 = v54; /*0x10054af8*/
v57 = byte_103460F1[v50]; /*0x10054afe*/
byte_107EB125 = byte_103460F0[v50]; /*0x10054b0a*/
byte_107EB144[0] = HIBYTE(word_107EB0FB[0]); /*0x10054b14*/
byte_107EB145[0] = byte_107EB0FD[0]; /*0x10054b1e*/
byte_107EB146 = byte_107EB0FE; /*0x10054b28*/
byte_107EB147 = byte_107EB0FF; /*0x10054b37*/
byte_107EB11E = v55; /*0x10054b3e*/
byte_107EB122 = v55; /*0x10054b44*/
byte_107EB124 = v57; /*0x10054b4a*/
byte_107EB16A = v55; /*0x10054b50*/
byte_107EB16C = v57; /*0x10054b56*/
byte_107EB11F = v56; /*0x10054b6e*/
byte_107EB134 = -65; /*0x10054b74*/
byte_107EB135 = -1; /*0x10054b7b*/
byte_107EB166 = v55; /*0x10054b82*/
byte_107EB167 = v56; /*0x10054b87*/
byte_107EB16B = v56; /*0x10054b8d*/
byte_107EB16D = byte_107EB125; /*0x10054b93*/
byte_107EB17C = -65; /*0x10054b99*/
byte_107EB17D = -1; /*0x10054ba0*/
sub_10025010(a1: 0x224u, a2: (int)byte_107EB0F8, a3: 0xB8u); /*0x10054ba7*/
}
}
else if ( v59 == 5 && (word_107EA9AC != 5 || v63 != 0) ) /*0x10054935*/
{
sub_10025250(a1: 0x224u, a2: 0x225u); /*0x10054945*/
sub_10025250(a1: 0x26Cu, a2: 0x278u); /*0x10054954*/
for ( m = 0; m < 0x42; m += 2 ) /*0x1005495c*/
{
v43 = byte_10346140[m]; /*0x10054960*/
v44 = byte_10346141[m]; /*0x10054966*/
HIBYTE(word_107EB0FB[m / 2]) = v43; /*0x1005496c*/
byte_107EB0FD[m] = v44; /*0x10054972*/
byte_107EB144[m] = v43; /*0x10054978*/
byte_107EB145[m] = v44; /*0x1005497e*/
}
word_107EA9AC = 5; /*0x1005499b*/
sub_10025010(a1: 0x226u, a2: (int)word_107EB0FB + 1, a3: 0x8Cu); /*0x100549a4*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x100549ab*/
sub_10025010(a1: 0x224u, a2: (int)byte_107EB0F8, a3: 4u); /*0x100549bc*/
sub_10025010(a1: 0x26Cu, a2: (int)byte_107EB188, a3: 0x1Au); /*0x100549cd*/
}
byte_107EAEB0 = byte_107EB0F8[0]; /*0x10054bc0*/
byte_107EAEB1 = byte_107EB0F9[0]; /*0x10054bca*/
byte_107EAEB2 = byte_107EB0FA; /*0x10054bd0*/
byte_107EAEB3 = word_107EB0FB[0]; /*0x10054bd6*/
goto LABEL_110; /*0x10054bd6*/
}
v16 = v14 - 1; /*0x1005427a*/
if ( v16 == 0 ) /*0x1005427b*/
{
if ( v15 != 0 ) /*0x1005452b*/
{
sub_10025010(a1: 0x2FBu, a2: (int)byte_107EB0F8, a3: 4u); /*0x1005453d*/
sub_10025010(a1: 0x2FEu, a2: (int)byte_107EB0F8, a3: 4u); /*0x1005454e*/
result = sub_10025410(a1: 0x168u, a2: 0x16Bu); /*0x1005455d*/
if ( result < 0 ) /*0x10054567*/
return result; /*0x10054567*/
sub_10024EA0(a1: 0x168u, a2: (int)&unk_10342640, a3: 0x18u); /*0x10054579*/
sub_10025010(a1: 0x168u, a2: (int)&unk_103432A0, a3: 8u); /*0x1005458a*/
result = sub_10025410(a1: 0, a2: 0); /*0x10054593*/
if ( result < 0 ) /*0x1005459d*/
return result; /*0x1005459d*/
result = sub_10025410(a1: 0x224u, a2: 0x27Fu); /*0x100545ad*/
if ( result < 0 ) /*0x100545b7*/
return result; /*0x100545b7*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345D78, a3: 0x228u); /*0x100545cc*/
sub_10024EA0(a1: 0x23Au, a2: (int)&unk_10345FA0, a3: 0xCu); /*0x100545dd*/
sub_10024EA0(a1: 0x268u, a2: (int)&unk_10345FAC, a3: 0xCu); /*0x100545ee*/
if ( dword_107EA9C4 == 0 ) /*0x100545fd*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x1005460b*/
result = sub_10025410(a1: 0, a2: 0); /*0x10054617*/
v60 = result; /*0x10054621*/
if ( result < 0 ) /*0x10054625*/
return result; /*0x10054625*/
sub_10052CC0(a1: (void *)dword_107EA9C4); /*0x10054631*/
}
sub_100CF500(a1: byte_107EAE00, a2: v66); /*0x10054640*/
v66[0] = -v66[0]; /*0x10054655*/
sub_100CF500(a1: byte_107EAD50, a2: v66); /*0x10054659*/
v27 = 0; /*0x10054665*/
dword_107EA9A0 = v61; /*0x10054667*/
dword_107EA9A4 = v5; /*0x1005466d*/
v61 = 0; /*0x10054673*/
v28 = byte_107EAD50; /*0x10054677*/
v64 = 2; /*0x1005467c*/
do /*0x100546fc*/
{
sub_1019DB10(a1: v28); /*0x10054685*/
v63 = *(_DWORD *)(dword_107E97BC + v61 + 3444); /*0x1005469f*/
v29 = dword_107E97BC; /*0x100546a3*/
sub_10068A00(); /*0x100546a5*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x100546bf*/
sub_100692B0(a1: v29, a2: v27 + 4); /*0x100546c3*/
if ( (v63 & 4) != 0 ) /*0x100546d0*/
v60 = sub_10053AF0(a1: v27 + 4); /*0x100546da*/
++v27; /*0x100546ec*/
v28 += 176; /*0x100546ed*/
v30 = v64 == 1; /*0x100546f3*/
v61 += 472; /*0x100546f4*/
--v64; /*0x100546f8*/
}
while ( !v30 ); /*0x100546fc*/
sub_10051BA0(this: (void *)dword_107EA9C4); /*0x10054704*/
sub_10025010(a1: 0x2F9u, a2: (int)&byte_107EAA84, a3: 0xCu); /*0x10054715*/
goto LABEL_110; /*0x1005471d*/
}
if ( v16 != 1 ) /*0x10054282*/
{
LABEL_110:
if ( dword_107E9778 == 0 ) /*0x10054be2*/
{
if ( dword_107EA9C4 == 1 ) /*0x10054beb*/
{
if ( dword_107EA9A8 == 0x10000 ) /*0x10054bf7*/
LOWORD(v58) = 0x7FFF; /*0x10054bf9*/
else
v58 = dword_107EA9A8 >> 1; /*0x10054c00*/
LOBYTE(v59) = BYTE1(v58); /*0x10054c07*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x10054c0b*/
HIBYTE(v59) = v58; /*0x10054c13*/
}
else
{
v59 = 0; /*0x10054c19*/
}
sub_10025010(a1: 0x2A2u, a2: (int)&v59, a3: 4u); /*0x10054c39*/
}
return v60; /*0x10054c41*/
}
if ( v15 == 0 ) /*0x1005428a*/
{
LABEL_46:
v18 = byte_107EB0F9; /*0x10054418*/
v19 = (char *)(a1 + 54); /*0x1005441d*/
for ( n = 2; n != 0; --n ) /*0x10054420*/
{
v21 = v19; /*0x10054425*/
for ( ii = 23; ii != 0; --ii ) /*0x10054427*/
{
*(v18 - 1) = v21[1]; /*0x10054433*/
*v18 = *v21; /*0x10054438*/
v21 += 2; /*0x1005443a*/
v18 += 2; /*0x1005443d*/
}
v19 -= 46; /*0x10054443*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x10054449*/
{
v24 = byte_107EB127[jj]; /*0x10054456*/
byte_107EB154[jj] = byte_107EB126[jj]; /*0x1005445c*/
byte_107EB155[jj] = v24; /*0x10054462*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x10054470*/
{
v26 = byte_107EB0F9[kk]; /*0x10054478*/
byte_107EB182[kk] = byte_107EB0F8[kk]; /*0x1005447e*/
byte_107EB183[kk] = v26; /*0x10054484*/
}
byte_107EAEB0 = byte_107EB0F8[0]; /*0x100544a8*/
byte_107EAEB1 = byte_107EB0F9[0]; /*0x100544bc*/
byte_107EAEB2 = byte_107EB0FA; /*0x100544c2*/
byte_107EAEB3 = word_107EB0FB[0]; /*0x100544c8*/
sub_10025010(a1: 0x224u, a2: (int)byte_107EB0F8, a3: 0xB8u); /*0x100544cd*/
byte_107EB0F8[0] = 0; /*0x100544ea*/
byte_107EB0F9[0] = 0; /*0x100544f1*/
byte_107EB0FA = v64 >> 4; /*0x100544f8*/
word_107EB0FB[0] = 16 * v64; /*0x100544fe*/
byte_107EB0FD[0] = 16 * v64; /*0x10054509*/
byte_107EB0FE = 0; /*0x1005450e*/
byte_107EB0FF = 0; /*0x10054515*/
sub_10025010(a1: 0x144u, a2: (int)byte_107EB0F8, a3: 8u); /*0x1005451c*/
goto LABEL_110; /*0x10054524*/
}
sub_10025010(a1: 0x2FBu, a2: (int)byte_107EB0F8, a3: 2u); /*0x1005429c*/
sub_10025010(a1: 0x2FEu, a2: (int)byte_107EB0F8, a3: 2u); /*0x100542ad*/
result = sub_10025410(a1: 0x224u, a2: 0x27Fu); /*0x100542bc*/
if ( result >= 0 ) /*0x100542c6*/
{
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10345D78, a3: 0x228u); /*0x100542db*/
if ( dword_107EA9C4 == 0 ) /*0x100542ea*/
sub_10024EA0(a1: 0x224u, a2: (int)&unk_10346934, a3: 0xCu); /*0x100542f8*/
result = sub_10025410(a1: 0, a2: 0); /*0x10054304*/
if ( result >= 0 ) /*0x1005430e*/
{
result = sub_10025410(a1: 0x168u, a2: 0x16Bu); /*0x1005431e*/
if ( result >= 0 ) /*0x10054328*/
{
sub_10024EA0(a1: 0x168u, a2: (int)&unk_10346910, a3: 0x18u); /*0x1005433a*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x10054342*/
{
byte_107EB0F8[mm] = 64; /*0x10054350*/
byte_107EB0F9[mm] = 0; /*0x10054357*/
}
sub_10025010(a1: 0x168u, a2: (int)byte_107EB0F8, a3: 8u); /*0x10054372*/
result = sub_10025410(a1: 0, a2: 0); /*0x1005437b*/
if ( result >= 0 ) /*0x10054385*/
{
result = sub_10025410(a1: 0x285u, a2: 0x285u); /*0x10054395*/
if ( result >= 0 ) /*0x1005439f*/
{
sub_10024EA0(a1: 0x285u, a2: (int)&unk_10346904, a3: 6u); /*0x100543b1*/
result = sub_10025410(a1: 0, a2: 0); /*0x100543ba*/
if ( result >= 0 ) /*0x100543c4*/
{
result = sub_10025410(a1: 0x28Cu, a2: 0x28Cu); /*0x100543d4*/
if ( result >= 0 ) /*0x100543de*/
{
sub_10024EA0(a1: 0x28Cu, a2: (int)&unk_1034690A, a3: 6u); /*0x100543f0*/
result = sub_10025410(a1: 0, a2: 0); /*0x100543f9*/
v60 = result; /*0x10054403*/
if ( result >= 0 ) /*0x10054407*/
{
sub_10052CC0(a1: (void *)dword_107EA9C4); /*0x10054413*/
goto LABEL_46; /*0x10054413*/
}
}
}
}
}
}
}
}
return result; /*0x100540e8*/
}
