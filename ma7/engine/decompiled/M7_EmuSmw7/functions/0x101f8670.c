// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F8670
// address: 0x101f8670
// end: 0x101f8a70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F8670(int a1, int a2)
{
int v2; // ebx
int result; // eax
__int16 v4; // dx
unsigned __int16 v5; // dx
bool v6; // zf
int v7; // edi
_BYTE *v8; // esi
char *v9; // edx
_BYTE *v10; // edx
_BYTE *v11; // edx
_BYTE *v12; // esi
int n; // edi
_BYTE *v14; // edx
_BYTE *v15; // edx
_BYTE *v16; // ecx
int ii; // esi
_BYTE *v18; // edx
_BYTE *v19; // ecx
_BYTE *v20; // edx
int jj; // esi
_BYTE *v22; // ecx
_BYTE *v23; // edx
_BYTE *v24; // edx
_BYTE *v25; // esi
int kk; // edi
_BYTE *v27; // edx
_BYTE *v28; // edx
_BYTE *v29; // ecx
int mm; // esi
_BYTE *v31; // edx
_BYTE *v32; // ecx
_BYTE *v33; // edx
int nn; // esi
_BYTE *v35; // ecx
_BYTE *v36; // edx
_BYTE *v37; // esi
int i; // edi
_BYTE *v39; // edx
_BYTE *v40; // edx
_BYTE *v41; // esi
int j; // edi
_BYTE *v43; // edx
_BYTE *v44; // edx
_BYTE *v45; // ecx
int k; // esi
_BYTE *v47; // edx
_BYTE *v48; // ecx
_BYTE *v49; // edx
int m; // esi
_BYTE *v51; // ecx
unsigned int v52; // ecx

v2 = 0; /*0x101f8677*/
if ( a1 == 31 ) /*0x101f8684*/
{
switch ( *(_DWORD *)a2 ) /*0x101f8699*/
{
case 0: /*0x101f8699*/
dword_10A6B2FC = 0; /*0x101f86ae*/
dword_10A6B2F8 = (unsigned __int8)dword_10A6B2F8; /*0x101f86b6*/
result = 0; /*0x101f86b4*/
break; /*0x101f86be*/
case 1: /*0x101f8699*/
case 3: /*0x101f8699*/
return v2;
case 2: /*0x101f8699*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x101f86eb*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_10A752BA = *(_BYTE *)(a2 + 5); /*0x101f883c*/
byte_10A752BB = *(_BYTE *)(a2 + 4); /*0x101f8845*/
byte_10A752BC = *(_BYTE *)(a2 + 7); /*0x101f884e*/
byte_10A752BD = *(_BYTE *)(a2 + 6); /*0x101f8857*/
byte_10A752BE = *(_BYTE *)(a2 + 9); /*0x101f8860*/
byte_10A752BF = *(_BYTE *)(a2 + 8); /*0x101f8869*/
byte_10A752C0 = *(_BYTE *)(a2 + 11); /*0x101f8872*/
byte_10A752C1 = *(_BYTE *)(a2 + 10); /*0x101f887b*/
byte_10A752C2 = *(_BYTE *)(a2 + 13); /*0x101f8884*/
byte_10A752C3 = *(_BYTE *)(a2 + 12); /*0x101f888d*/
byte_10A752CE = *(_BYTE *)(a2 + 5); /*0x101f8896*/
byte_10A752CF = *(_BYTE *)(a2 + 4); /*0x101f889f*/
byte_10A752D0 = *(_BYTE *)(a2 + 7); /*0x101f88a8*/
byte_10A752D1 = *(_BYTE *)(a2 + 6); /*0x101f88b1*/
byte_10A752D2 = *(_BYTE *)(a2 + 9); /*0x101f88ba*/
byte_10A752D3 = *(_BYTE *)(a2 + 8); /*0x101f88c3*/
byte_10A752D4 = *(_BYTE *)(a2 + 11); /*0x101f88cc*/
byte_10A752D5 = *(_BYTE *)(a2 + 10); /*0x101f88d5*/
byte_10A752D6 = *(_BYTE *)(a2 + 13); /*0x101f88de*/
byte_10A752D7 = *(_BYTE *)(a2 + 12); /*0x101f88ea*/
dword_10A6B2F8 = 512; /*0x101f88f0*/
v36 = &unk_10A752D8; /*0x101f88fa*/
v37 = (_BYTE *)(a2 + 14); /*0x101f88ff*/
for ( i = 16; i != 0; --i ) /*0x101f8901*/
{
*v36 = v37[1]; /*0x101f8909*/
v39 = v36 + 1; /*0x101f890d*/
*v39 = *v37; /*0x101f890e*/
v36 = v39 + 1; /*0x101f8910*/
v37 += 2; /*0x101f8911*/
}
v40 = &unk_10A75338; /*0x101f8917*/
v41 = (_BYTE *)(a2 + 14); /*0x101f891c*/
for ( j = 16; j != 0; --j ) /*0x101f891e*/
{
*v40 = v41[1]; /*0x101f8926*/
v43 = v40 + 1; /*0x101f892a*/
*v43 = *v41; /*0x101f892b*/
v40 = v43 + 1; /*0x101f892d*/
v41 += 2; /*0x101f892e*/
}
byte_10A752B0[0] = *(_BYTE *)(a2 + 69); /*0x101f8937*/
byte_10A752B1[0] = *(_BYTE *)(a2 + 68); /*0x101f8940*/
byte_10A752B2 = *(_BYTE *)(a2 + 71); /*0x101f8949*/
byte_10A752B3 = *(_BYTE *)(a2 + 70); /*0x101f8952*/
byte_10A752B4 = *(_BYTE *)(a2 + 73); /*0x101f895b*/
byte_10A752B5 = *(_BYTE *)(a2 + 72); /*0x101f8964*/
byte_10A752B6 = *(_BYTE *)(a2 + 75); /*0x101f896d*/
byte_10A752B7 = *(_BYTE *)(a2 + 74); /*0x101f8976*/
byte_10A752B8 = *(_BYTE *)(a2 + 77); /*0x101f897f*/
byte_10A752B9 = *(_BYTE *)(a2 + 76); /*0x101f8988*/
byte_10A752C4 = *(_BYTE *)(a2 + 69); /*0x101f8991*/
byte_10A752C5 = *(_BYTE *)(a2 + 68); /*0x101f899a*/
byte_10A752C6 = *(_BYTE *)(a2 + 71); /*0x101f89a3*/
byte_10A752C7 = *(_BYTE *)(a2 + 70); /*0x101f89ac*/
byte_10A752C8 = *(_BYTE *)(a2 + 73); /*0x101f89b5*/
byte_10A752C9 = *(_BYTE *)(a2 + 72); /*0x101f89be*/
byte_10A752CA = *(_BYTE *)(a2 + 75); /*0x101f89c7*/
byte_10A752CB = *(_BYTE *)(a2 + 74); /*0x101f89d0*/
byte_10A752CC = *(_BYTE *)(a2 + 77); /*0x101f89d9*/
byte_10A752CD = *(_BYTE *)(a2 + 76); /*0x101f89e5*/
v44 = &unk_10A752F8; /*0x101f89eb*/
v45 = (_BYTE *)(a2 + 78); /*0x101f89f0*/
for ( k = 16; k != 0; --k ) /*0x101f89f2*/
{
*v44 = v45[1]; /*0x101f89fa*/
v47 = v44 + 1; /*0x101f89fe*/
*v47 = *v45; /*0x101f89ff*/
v44 = v47 + 1; /*0x101f8a01*/
v45 += 2; /*0x101f8a02*/
}
v48 = &unk_10A75318; /*0x101f8a08*/
v49 = (_BYTE *)(a2 + 78); /*0x101f8a0d*/
for ( m = 16; m != 0; --m ) /*0x101f8a0f*/
{
*v48 = v49[1]; /*0x101f8a17*/
v51 = v48 + 1; /*0x101f8a1b*/
*v51 = *v49; /*0x101f8a1c*/
v48 = v51 + 1; /*0x101f8a1e*/
v49 += 2; /*0x101f8a1f*/
}
byte_10A75358 = 0; /*0x101f8a25*/
byte_10A75359 = 0; /*0x101f8a2a*/
v52 = 170; /*0x101f8a2f*/
LOBYTE(v2) = -1; /*0x101f8a34*/
do /*0x101f8a55*/
{
byte_10A752B0[v52] = 127; /*0x101f8a40*/
byte_10A752B1[v52] = -1; /*0x101f8a46*/
v52 += 2; /*0x101f8a4c*/
}
while ( v52 < 0xB2 ); /*0x101f8a55*/
result = v2; /*0x101f8a5e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x101f86f1*/
if ( v4 == 0 || v4 == -1 ) /*0x101f86ff*/
{
v5 = *(_WORD *)(a2 + 68); /*0x101f870c*/
dword_10A6B2FC = v5; /*0x101f8716*/
v6 = v5 == 0; /*0x101f871c*/
dword_10A6B2F8 = 513; /*0x101f871f*/
v7 = 22; /*0x101f8729*/
v8 = (_BYTE *)(a2 + 14); /*0x101f872e*/
v9 = byte_10A752B0; /*0x101f8730*/
if ( v6 ) /*0x101f8735*/
{
do /*0x101f874f*/
{
*v9 = v8[1]; /*0x101f8743*/
v10 = v9 + 1; /*0x101f8747*/
*v10 = *v8; /*0x101f8748*/
v9 = v10 + 1; /*0x101f874a*/
v8 += 2; /*0x101f874b*/
--v7; /*0x101f874e*/
}
while ( v7 != 0 ); /*0x101f874f*/
v11 = &unk_10A75308; /*0x101f8751*/
v12 = (_BYTE *)(a2 + 14); /*0x101f8756*/
for ( n = 22; n != 0; --n ) /*0x101f8758*/
{
*v11 = v12[1]; /*0x101f8763*/
v14 = v11 + 1; /*0x101f8767*/
*v14 = *v12; /*0x101f8768*/
v11 = v14 + 1; /*0x101f876a*/
v12 += 2; /*0x101f876b*/
}
v15 = &unk_10A752DC; /*0x101f8774*/
v16 = (_BYTE *)(a2 + 78); /*0x101f8779*/
for ( ii = 22; ii != 0; --ii ) /*0x101f877b*/
{
*v15 = v16[1]; /*0x101f8783*/
v18 = v15 + 1; /*0x101f8787*/
*v18 = *v16; /*0x101f8788*/
v15 = v18 + 1; /*0x101f878a*/
v16 += 2; /*0x101f878b*/
}
v19 = &unk_10A75334; /*0x101f8791*/
v20 = (_BYTE *)(a2 + 78); /*0x101f8796*/
for ( jj = 22; jj != 0; --jj ) /*0x101f8798*/
{
*v19 = v20[1]; /*0x101f87a3*/
v22 = v19 + 1; /*0x101f87a7*/
*v22 = *v20; /*0x101f87a8*/
v19 = v22 + 1; /*0x101f87aa*/
v20 += 2; /*0x101f87ab*/
}
result = 0; /*0x101f87b4*/
}
else
{
do /*0x101f87cf*/
{
*v9 = v8[1]; /*0x101f87c3*/
v23 = v9 + 1; /*0x101f87c7*/
*v23 = *v8; /*0x101f87c8*/
v9 = v23 + 1; /*0x101f87ca*/
v8 += 2; /*0x101f87cb*/
--v7; /*0x101f87ce*/
}
while ( v7 != 0 ); /*0x101f87cf*/
v24 = &unk_10A75334; /*0x101f87d1*/
v25 = (_BYTE *)(a2 + 14); /*0x101f87d6*/
for ( kk = 22; kk != 0; --kk ) /*0x101f87d8*/
{
*v24 = v25[1]; /*0x101f87e3*/
v27 = v24 + 1; /*0x101f87e7*/
*v27 = *v25; /*0x101f87e8*/
v24 = v27 + 1; /*0x101f87ea*/
v25 += 2; /*0x101f87eb*/
}
v28 = &unk_10A752DC; /*0x101f87f4*/
v29 = (_BYTE *)(a2 + 78); /*0x101f87f9*/
for ( mm = 22; mm != 0; --mm ) /*0x101f87fb*/
{
*v28 = v29[1]; /*0x101f8803*/
v31 = v28 + 1; /*0x101f8807*/
*v31 = *v29; /*0x101f8808*/
v28 = v31 + 1; /*0x101f880a*/
v29 += 2; /*0x101f880b*/
}
v32 = &unk_10A75308; /*0x101f8811*/
v33 = (_BYTE *)(a2 + 78); /*0x101f8816*/
for ( nn = 22; nn != 0; --nn ) /*0x101f8818*/
{
*v32 = v33[1]; /*0x101f8823*/
v35 = v32 + 1; /*0x101f8827*/
*v35 = *v33; /*0x101f8828*/
v32 = v35 + 1; /*0x101f882a*/
v33 += 2; /*0x101f882b*/
}
result = 0; /*0x101f8834*/
}
}
else
{
result = -2; /*0x101f8704*/
}
}
break; /*0x101f870b*/
default:
return -2;
}
}
else
{
return -2; /*0x101f8a68*/
}
return result; /*0x101f86a6*/
}
