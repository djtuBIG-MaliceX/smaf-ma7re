// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018A460
// address: 0x1018a460
// end: 0x1018b04d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1018A460@<eax>(int a1@<eax>)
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

v1 = 0; /*0x1018a466*/
v3 = *(_DWORD *)a1; /*0x1018a46b*/
v4 = 0; /*0x1018a46d*/
v5 = 0; /*0x1018a46f*/
v60 = 0; /*0x1018a476*/
v67[0] = 13; /*0x1018a47a*/
v67[1] = 16; /*0x1018a481*/
v67[2] = 20; /*0x1018a488*/
v67[3] = 23; /*0x1018a48f*/
v67[4] = 25; /*0x1018a496*/
v67[5] = 28; /*0x1018a49d*/
v67[6] = 49; /*0x1018a4a4*/
v67[7] = 52; /*0x1018a4ab*/
v67[8] = 56; /*0x1018a4b2*/
v67[9] = 59; /*0x1018a4b9*/
v67[10] = 61; /*0x1018a4c0*/
v67[11] = 64; /*0x1018a4c7*/
v59 = 0; /*0x1018a4ce*/
v61 = 100; /*0x1018a4d2*/
v62 = 0; /*0x1018a4da*/
v64 = 0; /*0x1018a4de*/
v65 = 0; /*0x1018a4e2*/
if ( v3 > 0x10000 ) /*0x1018a4e6*/
return -2; /*0x1018a4f4*/
if ( *(_WORD *)(a1 + 4) != 0 ) /*0x1018a4fb*/
{
if ( *(_WORD *)(a1 + 4) == 1 ) /*0x1018a502*/
{
v8 = *(unsigned __int16 *)(a1 + 10); /*0x1018a52e*/
v9 = *(unsigned __int16 *)(a1 + 14); /*0x1018a532*/
v5 = *(unsigned __int16 *)(a1 + 8); /*0x1018a536*/
v61 = *(unsigned __int16 *)(a1 + 6); /*0x1018a53a*/
v10 = *(unsigned __int16 *)(a1 + 12); /*0x1018a53e*/
v66[2] = v8; /*0x1018a544*/
v66[0] = v10; /*0x1018a548*/
v66[1] = v9; /*0x1018a54c*/
if ( v10 <= 180 && v9 <= 90 && v8 >= 256 && v8 <= 1000 && v61 <= 0x64 && v5 <= 0x64 ) /*0x1018a57c*/
goto LABEL_22; /*0x1018a57c*/
}
else if ( *(_WORD *)(a1 + 4) == 2 ) /*0x1018a505*/
{
v7 = *(_WORD *)(a1 + 6); /*0x1018a509*/
v64 = (unsigned __int16)v7; /*0x1018a511*/
if ( v7 > 32 ) /*0x1018a515*/
return -2; /*0x1018a529*/
goto LABEL_22; /*0x1018a515*/
}
return -2; /*0x1018a58c*/
}
v11 = *(unsigned __int16 *)(a1 + 6); /*0x1018a58d*/
v4 = *(unsigned __int16 *)(a1 + 8); /*0x1018a594*/
v59 = v11; /*0x1018a598*/
if ( v11 > 5 || v4 > 7 || (v12 = *(_WORD *)(a1 + 10)) > 0x96u || v12 < 0x32u ) /*0x1018a5b1*/
{
v1 = -2; /*0x1018a5b3*/
v60 = -2; /*0x1018a5b8*/
}
v5 = (*(unsigned __int16 *)(a1 + 10) << 14) / 0x64u; /*0x1018a5d2*/
if ( v1 < 0 ) /*0x1018a5d6*/
return v1; /*0x1018a5e1*/
LABEL_22:
sub_10078850(a1: v5, a2: byte_10A11118, a3: 0, a4: 0xB8u); /*0x1018a5e2*/
v13 = *(_WORD *)(a1 + 4); /*0x1018a5f5*/
dword_10A109C8 = *(_DWORD *)a1; /*0x1018a5fc*/
v14 = dword_10A109E0; /*0x1018a602*/
v15 = 0; /*0x1018a608*/
v63 = 0; /*0x1018a60f*/
if ( dword_10A109E0 != v13 || dword_10A10A34 != 0 ) /*0x1018a61d*/
{
v15 = 1; /*0x1018a61f*/
v63 = 1; /*0x1018a627*/
dword_10A10A34 = 0; /*0x1018a62b*/
if ( v13 == 1 ) /*0x1018a635*/
{
sub_1020E710(a1: byte_10A10D70, a2: 4); /*0x1018a63e*/
sub_1020E710(a1: byte_10A10E20, a2: 4); /*0x1018a645*/
}
else if ( dword_10A109E0 == 1 ) /*0x1018a64a*/
{
sub_1020E710(a1: byte_10A10D70, a2: 5); /*0x1018a653*/
sub_1020E710(a1: byte_10A10E20, a2: 5); /*0x1018a65f*/
}
v14 = *(unsigned __int16 *)(a1 + 4); /*0x1018a667*/
dword_10A109E0 = v14; /*0x1018a66b*/
}
if ( v14 == 0 ) /*0x1018a674*/
{
if ( v15 != 0 ) /*0x1018ab24*/
{
sub_10165C60(a1: 644, a2: (int)byte_10A11118, a3: 4u); /*0x1018ab36*/
sub_10165C60(a1: 651, a2: (int)byte_10A11118, a3: 4u); /*0x1018ab47*/
result = sub_10166060(a1: 0x224u, a2: 0x27Fu); /*0x1018ab56*/
if ( result < 0 ) /*0x1018ab60*/
return result; /*0x1018ab60*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ABEA8, a3: 0x228u); /*0x1018ab75*/
if ( dword_10A109E4 == 0 ) /*0x1018ab84*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x1018ab92*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018ab9e*/
if ( result < 0 ) /*0x1018aba8*/
return result; /*0x1018aba8*/
result = sub_10166060(a1: 0x285u, a2: 0x285u); /*0x1018abb8*/
if ( result < 0 ) /*0x1018abc2*/
return result; /*0x1018abc2*/
sub_10165AF0(a1: 645, a2: (int)&unk_105A9046, a3: 6u); /*0x1018abd4*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018abdd*/
if ( result < 0 ) /*0x1018abe7*/
return result; /*0x1018abe7*/
result = sub_10166060(a1: 0x28Cu, a2: 0x28Cu); /*0x1018abf7*/
if ( result < 0 ) /*0x1018ac01*/
return result; /*0x1018ac01*/
sub_10165AF0(a1: 652, a2: (int)&unk_105A9070, a3: 6u); /*0x1018ac13*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018ac1c*/
v60 = result; /*0x1018ac26*/
if ( result < 0 ) /*0x1018ac2a*/
return result; /*0x1018ac2a*/
sub_101890C0(a1: (void *)dword_10A109E4); /*0x1018ac36*/
}
for ( i = 0; i < 0xC; ++i ) /*0x1018ac3b*/
{
v32 = 2 * (unsigned __int16)v67[i]; /*0x1018ac45*/
byte_10A11118[v32] = 127; /*0x1018ac4b*/
byte_10A11119[v32] = -1; /*0x1018ac52*/
}
if ( v59 <= 4 ) /*0x1018ac61*/
{
v62 = 1; /*0x1018ac72*/
}
else if ( v59 == 5 ) /*0x1018ac66*/
{
v62 = 2; /*0x1018ac68*/
}
v33 = 12 * v62; /*0x1018ac81*/
v34 = byte_105AC310[12 * v62]; /*0x1018ac8a*/
byte_10A11118[0] = byte_105AC311[12 * v62]; /*0x1018ac90*/
byte_10A1111A = byte_10A11118[0]; /*0x1018ac96*/
v35 = (char *)&unk_105AC312 + 12 * v62; /*0x1018ac9c*/
byte_10A11119[0] = v34; /*0x1018aca2*/
LOBYTE(word_10A1111B[0]) = v34; /*0x1018aca8*/
v36 = v35; /*0x1018acae*/
for ( j = 0; j < 8; j += 2 ) /*0x1018acb0*/
{
byte_10A111A8[j] = v36[1]; /*0x1018acb5*/
byte_10A111A9[j] = *v36; /*0x1018acbd*/
v36 += 2; /*0x1018acc6*/
}
v38 = v35; /*0x1018acce*/
for ( k = 0; k < 8; k += 2 ) /*0x1018acd0*/
{
v40 = *v38; /*0x1018acd5*/
byte_10A111B0[k] = v38[1]; /*0x1018acd7*/
byte_10A111B1[k] = v40; /*0x1018acdd*/
v38 += 2; /*0x1018ace6*/
}
v41 = byte_105AC31B[v33]; /*0x1018acee*/
LOBYTE(word_10A111BF) = byte_105AC31A[v33]; /*0x1018acfa*/
byte_10A111C1 = word_10A111BF; /*0x1018acff*/
byte_10A111BE = v41; /*0x1018ad0b*/
HIBYTE(word_10A111BF) = v41; /*0x1018ad11*/
if ( v59 <= 4 ) /*0x1018ad17*/
{
if ( word_10A109CC == (_WORD)v59 ) /*0x1018ade1*/
{
v45 = v65; /*0x1018adf0*/
}
else
{
word_10A109CC = v59; /*0x1018ade3*/
v45 = 1; /*0x1018ade9*/
}
if ( word_10A109CE != (_WORD)v4 ) /*0x1018adfb*/
{
word_10A109CE = v4; /*0x1018adfd*/
v45 |= 2u; /*0x1018ae04*/
}
if ( dword_10A109D0 != v5 ) /*0x1018ae0d*/
{
dword_10A109D0 = v5; /*0x1018ae0f*/
v45 |= 4u; /*0x1018ae15*/
}
if ( v45 != 0 || v63 != 0 ) /*0x1018ae22*/
{
if ( (v45 & 1) != 0 ) /*0x1018ae2a*/
{
sub_10165EA0(a1: 0x224u, a2: 0x27Fu); /*0x1018ae36*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1018ae3d*/
}
v46 = byte_105AC345[2 * v4]; /*0x1018ae4c*/
v47 = byte_105AC334[2 * v4]; /*0x1018ae53*/
byte_10A111AA = byte_105AC335[2 * v4]; /*0x1018ae5a*/
byte_10A111B2 = byte_10A111AA; /*0x1018ae5f*/
byte_10A111AC = v46; /*0x1018ae64*/
v48 = v46; /*0x1018ae6a*/
v49 = byte_105AC344[2 * v4]; /*0x1018ae6f*/
byte_10A111B4 = v48; /*0x1018ae76*/
byte_10A111AB = v47; /*0x1018ae7b*/
byte_10A111B3 = v47; /*0x1018ae81*/
byte_10A111BE = BYTE1(v5); /*0x1018ae90*/
v50 = 2 * (v4 + 8 * v59); /*0x1018ae9e*/
v51 = byte_105AC3A8[v50]; /*0x1018aea0*/
byte_10A111AD = v49; /*0x1018aea6*/
byte_10A111B5 = v49; /*0x1018aeac*/
HIBYTE(word_10A1111B[0]) = byte_105AC3A9[v50]; /*0x1018aeb8*/
v52 = byte_105AC3F9[v50]; /*0x1018aebe*/
byte_10A1111D[0] = v51; /*0x1018aec4*/
v53 = byte_105AC3F8[v50]; /*0x1018aeca*/
byte_10A1111E = v52; /*0x1018aed0*/
v54 = byte_105AC358[v50]; /*0x1018aed6*/
byte_10A1111F = v53; /*0x1018aedc*/
v55 = byte_105AC359[v50]; /*0x1018aee2*/
word_10A111BF = v5; /*0x1018aeea*/
byte_10A111C1 = v5; /*0x1018aef0*/
v56 = v54; /*0x1018aef6*/
byte_10A11143 = v54; /*0x1018aef8*/
v57 = byte_105AC449[v50]; /*0x1018aefe*/
byte_10A11145 = byte_105AC448[v50]; /*0x1018af0a*/
byte_10A11164[0] = HIBYTE(word_10A1111B[0]); /*0x1018af14*/
byte_10A11165[0] = byte_10A1111D[0]; /*0x1018af1e*/
byte_10A11166 = byte_10A1111E; /*0x1018af28*/
byte_10A11167 = byte_10A1111F; /*0x1018af37*/
byte_10A1113E = v55; /*0x1018af3e*/
byte_10A11142 = v55; /*0x1018af44*/
byte_10A11144 = v57; /*0x1018af4a*/
byte_10A1118A = v55; /*0x1018af50*/
byte_10A1118C = v57; /*0x1018af56*/
byte_10A1113F = v56; /*0x1018af6e*/
byte_10A11154 = -65; /*0x1018af74*/
byte_10A11155 = -1; /*0x1018af7b*/
byte_10A11186 = v55; /*0x1018af82*/
byte_10A11187 = v56; /*0x1018af87*/
byte_10A1118B = v56; /*0x1018af8d*/
byte_10A1118D = byte_10A11145; /*0x1018af93*/
byte_10A1119C = -65; /*0x1018af99*/
byte_10A1119D = -1; /*0x1018afa0*/
sub_10165C60(a1: 548, a2: (int)byte_10A11118, a3: 0xB8u); /*0x1018afa7*/
}
}
else if ( v59 == 5 && (word_10A109CC != 5 || v63 != 0) ) /*0x1018ad35*/
{
sub_10165EA0(a1: 0x224u, a2: 0x225u); /*0x1018ad45*/
sub_10165EA0(a1: 0x26Cu, a2: 0x278u); /*0x1018ad54*/
for ( m = 0; m < 0x42; m += 2 ) /*0x1018ad5c*/
{
v43 = byte_105AC498[m]; /*0x1018ad60*/
v44 = byte_105AC499[m]; /*0x1018ad66*/
HIBYTE(word_10A1111B[m / 2]) = v43; /*0x1018ad6c*/
byte_10A1111D[m] = v44; /*0x1018ad72*/
byte_10A11164[m] = v43; /*0x1018ad78*/
byte_10A11165[m] = v44; /*0x1018ad7e*/
}
word_10A109CC = 5; /*0x1018ad9b*/
sub_10165C60(a1: 550, a2: (int)word_10A1111B + 1, a3: 0x8Cu); /*0x1018ada4*/
sub_100062D0(dwMilliseconds: 0xAu); /*0x1018adab*/
sub_10165C60(a1: 548, a2: (int)byte_10A11118, a3: 4u); /*0x1018adbc*/
sub_10165C60(a1: 620, a2: (int)byte_10A111A8, a3: 0x1Au); /*0x1018adcd*/
}
byte_10A10ED0 = byte_10A11118[0]; /*0x1018afc0*/
byte_10A10ED1 = byte_10A11119[0]; /*0x1018afca*/
byte_10A10ED2 = byte_10A1111A; /*0x1018afd0*/
byte_10A10ED3 = word_10A1111B[0]; /*0x1018afd6*/
goto LABEL_110; /*0x1018afd6*/
}
v16 = v14 - 1; /*0x1018a67a*/
if ( v16 == 0 ) /*0x1018a67b*/
{
if ( v15 != 0 ) /*0x1018a92b*/
{
sub_10165C60(a1: 763, a2: (int)byte_10A11118, a3: 4u); /*0x1018a93d*/
sub_10165C60(a1: 766, a2: (int)byte_10A11118, a3: 4u); /*0x1018a94e*/
result = sub_10166060(a1: 0x168u, a2: 0x16Bu); /*0x1018a95d*/
if ( result < 0 ) /*0x1018a967*/
return result; /*0x1018a967*/
sub_10165AF0(a1: 360, a2: (int)&unk_105A8998, a3: 0x18u); /*0x1018a979*/
sub_10165C60(a1: 360, a2: (int)&unk_105A95F8, a3: 8u); /*0x1018a98a*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018a993*/
if ( result < 0 ) /*0x1018a99d*/
return result; /*0x1018a99d*/
result = sub_10166060(a1: 0x224u, a2: 0x27Fu); /*0x1018a9ad*/
if ( result < 0 ) /*0x1018a9b7*/
return result; /*0x1018a9b7*/
sub_10165AF0(a1: 548, a2: (int)&unk_105AC0D0, a3: 0x228u); /*0x1018a9cc*/
sub_10165AF0(a1: 570, a2: (int)&unk_105AC2F8, a3: 0xCu); /*0x1018a9dd*/
sub_10165AF0(a1: 616, a2: (int)&unk_105AC304, a3: 0xCu); /*0x1018a9ee*/
if ( dword_10A109E4 == 0 ) /*0x1018a9fd*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x1018aa0b*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018aa17*/
v60 = result; /*0x1018aa21*/
if ( result < 0 ) /*0x1018aa25*/
return result; /*0x1018aa25*/
sub_101890C0(a1: (void *)dword_10A109E4); /*0x1018aa31*/
}
sub_100CF500(a1: (int)byte_10A10E20, a2: v66); /*0x1018aa40*/
v66[0] = -v66[0]; /*0x1018aa55*/
sub_100CF500(a1: (int)byte_10A10D70, a2: v66); /*0x1018aa59*/
v27 = 0; /*0x1018aa65*/
dword_10A109C0 = v61; /*0x1018aa67*/
dword_10A109C4 = v5; /*0x1018aa6d*/
v61 = 0; /*0x1018aa73*/
v28 = byte_10A10D70; /*0x1018aa77*/
v64 = 2; /*0x1018aa7c*/
do /*0x1018aafc*/
{
sub_1019DB10(a1: v28); /*0x1018aa85*/
v63 = *(_DWORD *)(dword_10A0F7DC + v61 + 3444); /*0x1018aa9f*/
v29 = dword_10A0F7DC; /*0x1018aaa3*/
sub_10068A00(a1: dword_10A0F7DC, a2: v27 + 4); /*0x1018aaa5*/
if ( *(_WORD *)(472 * (__int16)(v27 + 4) + v29 + 1634) == 4 ) /*0x1018aabf*/
sub_1019E7F0(a1: v29, a2: v27 + 4); /*0x1018aac3*/
if ( (v63 & 4) != 0 ) /*0x1018aad0*/
v60 = sub_10189EF0(a1: v27 + 4); /*0x1018aada*/
++v27; /*0x1018aaec*/
v28 += 176; /*0x1018aaed*/
v30 = v64 == 1; /*0x1018aaf3*/
v61 += 472; /*0x1018aaf4*/
--v64; /*0x1018aaf8*/
}
while ( !v30 ); /*0x1018aafc*/
sub_10187FA0(this: (void *)dword_10A109E4); /*0x1018ab04*/
sub_10165C60(a1: 761, a2: (int)&byte_10A10AA4, a3: 0xCu); /*0x1018ab15*/
goto LABEL_110; /*0x1018ab1d*/
}
if ( v16 != 1 ) /*0x1018a682*/
{
LABEL_110:
if ( dword_10A0F798 == 0 ) /*0x1018afe2*/
{
if ( dword_10A109E4 == 1 ) /*0x1018afeb*/
{
if ( dword_10A109C8 == 0x10000 ) /*0x1018aff7*/
LOWORD(v58) = 0x7FFF; /*0x1018aff9*/
else
v58 = dword_10A109C8 >> 1; /*0x1018b000*/
LOBYTE(v59) = BYTE1(v58); /*0x1018b007*/
*(_WORD *)((char *)&v59 + 1) = v58; /*0x1018b00b*/
HIBYTE(v59) = v58; /*0x1018b013*/
}
else
{
v59 = 0; /*0x1018b019*/
}
sub_10165C60(a1: 674, a2: (int)&v59, a3: 4u); /*0x1018b039*/
}
return v60; /*0x1018b041*/
}
if ( v15 == 0 ) /*0x1018a68a*/
{
LABEL_46:
v18 = byte_10A11119; /*0x1018a818*/
v19 = (char *)(a1 + 54); /*0x1018a81d*/
for ( n = 2; n != 0; --n ) /*0x1018a820*/
{
v21 = v19; /*0x1018a825*/
for ( ii = 23; ii != 0; --ii ) /*0x1018a827*/
{
*(v18 - 1) = v21[1]; /*0x1018a833*/
*v18 = *v21; /*0x1018a838*/
v21 += 2; /*0x1018a83a*/
v18 += 2; /*0x1018a83d*/
}
v19 -= 46; /*0x1018a843*/
}
for ( jj = 0; jj < 0x2E; jj += 2 ) /*0x1018a849*/
{
v24 = byte_10A11147[jj]; /*0x1018a856*/
byte_10A11174[jj] = byte_10A11146[jj]; /*0x1018a85c*/
byte_10A11175[jj] = v24; /*0x1018a862*/
}
for ( kk = 0; kk < 0x2E; kk += 2 ) /*0x1018a870*/
{
v26 = byte_10A11119[kk]; /*0x1018a878*/
byte_10A111A2[kk] = byte_10A11118[kk]; /*0x1018a87e*/
byte_10A111A3[kk] = v26; /*0x1018a884*/
}
byte_10A10ED0 = byte_10A11118[0]; /*0x1018a8a8*/
byte_10A10ED1 = byte_10A11119[0]; /*0x1018a8bc*/
byte_10A10ED2 = byte_10A1111A; /*0x1018a8c2*/
byte_10A10ED3 = word_10A1111B[0]; /*0x1018a8c8*/
sub_10165C60(a1: 548, a2: (int)byte_10A11118, a3: 0xB8u); /*0x1018a8cd*/
byte_10A11118[0] = 0; /*0x1018a8ea*/
byte_10A11119[0] = 0; /*0x1018a8f1*/
byte_10A1111A = v64 >> 4; /*0x1018a8f8*/
word_10A1111B[0] = 16 * v64; /*0x1018a8fe*/
byte_10A1111D[0] = 16 * v64; /*0x1018a909*/
byte_10A1111E = 0; /*0x1018a90e*/
byte_10A1111F = 0; /*0x1018a915*/
sub_10165C60(a1: 324, a2: (int)byte_10A11118, a3: 8u); /*0x1018a91c*/
goto LABEL_110; /*0x1018a924*/
}
sub_10165C60(a1: 763, a2: (int)byte_10A11118, a3: 2u); /*0x1018a69c*/
sub_10165C60(a1: 766, a2: (int)byte_10A11118, a3: 2u); /*0x1018a6ad*/
result = sub_10166060(a1: 0x224u, a2: 0x27Fu); /*0x1018a6bc*/
if ( result >= 0 ) /*0x1018a6c6*/
{
sub_10165AF0(a1: 548, a2: (int)&unk_105AC0D0, a3: 0x228u); /*0x1018a6db*/
if ( dword_10A109E4 == 0 ) /*0x1018a6ea*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x1018a6f8*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018a704*/
if ( result >= 0 ) /*0x1018a70e*/
{
result = sub_10166060(a1: 0x168u, a2: 0x16Bu); /*0x1018a71e*/
if ( result >= 0 ) /*0x1018a728*/
{
sub_10165AF0(a1: 360, a2: (int)&unk_105ACC68, a3: 0x18u); /*0x1018a73a*/
for ( mm = 0; mm < 8; mm += 2 ) /*0x1018a742*/
{
byte_10A11118[mm] = 64; /*0x1018a750*/
byte_10A11119[mm] = 0; /*0x1018a757*/
}
sub_10165C60(a1: 360, a2: (int)byte_10A11118, a3: 8u); /*0x1018a772*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018a77b*/
if ( result >= 0 ) /*0x1018a785*/
{
result = sub_10166060(a1: 0x285u, a2: 0x285u); /*0x1018a795*/
if ( result >= 0 ) /*0x1018a79f*/
{
sub_10165AF0(a1: 645, a2: (int)&unk_105ACC5C, a3: 6u); /*0x1018a7b1*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018a7ba*/
if ( result >= 0 ) /*0x1018a7c4*/
{
result = sub_10166060(a1: 0x28Cu, a2: 0x28Cu); /*0x1018a7d4*/
if ( result >= 0 ) /*0x1018a7de*/
{
sub_10165AF0(a1: 652, a2: (int)&unk_105ACC62, a3: 6u); /*0x1018a7f0*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018a7f9*/
v60 = result; /*0x1018a803*/
if ( result >= 0 ) /*0x1018a807*/
{
sub_101890C0(a1: (void *)dword_10A109E4); /*0x1018a813*/
goto LABEL_46; /*0x1018a813*/
}
}
}
}
}
}
}
}
return result; /*0x1018a4e8*/
}
