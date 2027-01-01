// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10188220
// address: 0x10188220
// end: 0x10188620
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10188220(int a1, int a2)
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

v2 = 0; /*0x10188227*/
if ( a1 == 31 ) /*0x10188234*/
{
switch ( *(_DWORD *)a2 ) /*0x10188249*/
{
case 0: /*0x10188249*/
dword_10A109DC = 0; /*0x1018825e*/
dword_10A109D8 = (unsigned __int8)dword_10A109D8; /*0x10188266*/
result = 0; /*0x10188264*/
break; /*0x1018826e*/
case 1: /*0x10188249*/
case 3: /*0x10188249*/
return v2;
case 2: /*0x10188249*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x1018829b*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_10A1A99A = *(_BYTE *)(a2 + 5); /*0x101883ec*/
byte_10A1A99B = *(_BYTE *)(a2 + 4); /*0x101883f5*/
byte_10A1A99C = *(_BYTE *)(a2 + 7); /*0x101883fe*/
byte_10A1A99D = *(_BYTE *)(a2 + 6); /*0x10188407*/
byte_10A1A99E = *(_BYTE *)(a2 + 9); /*0x10188410*/
byte_10A1A99F = *(_BYTE *)(a2 + 8); /*0x10188419*/
byte_10A1A9A0 = *(_BYTE *)(a2 + 11); /*0x10188422*/
byte_10A1A9A1 = *(_BYTE *)(a2 + 10); /*0x1018842b*/
byte_10A1A9A2 = *(_BYTE *)(a2 + 13); /*0x10188434*/
byte_10A1A9A3 = *(_BYTE *)(a2 + 12); /*0x1018843d*/
byte_10A1A9AE = *(_BYTE *)(a2 + 5); /*0x10188446*/
byte_10A1A9AF = *(_BYTE *)(a2 + 4); /*0x1018844f*/
byte_10A1A9B0 = *(_BYTE *)(a2 + 7); /*0x10188458*/
byte_10A1A9B1 = *(_BYTE *)(a2 + 6); /*0x10188461*/
byte_10A1A9B2 = *(_BYTE *)(a2 + 9); /*0x1018846a*/
byte_10A1A9B3 = *(_BYTE *)(a2 + 8); /*0x10188473*/
byte_10A1A9B4 = *(_BYTE *)(a2 + 11); /*0x1018847c*/
byte_10A1A9B5 = *(_BYTE *)(a2 + 10); /*0x10188485*/
byte_10A1A9B6 = *(_BYTE *)(a2 + 13); /*0x1018848e*/
byte_10A1A9B7 = *(_BYTE *)(a2 + 12); /*0x1018849a*/
dword_10A109D8 = 512; /*0x101884a0*/
v36 = &unk_10A1A9B8; /*0x101884aa*/
v37 = (_BYTE *)(a2 + 14); /*0x101884af*/
for ( i = 16; i != 0; --i ) /*0x101884b1*/
{
*v36 = v37[1]; /*0x101884b9*/
v39 = v36 + 1; /*0x101884bd*/
*v39 = *v37; /*0x101884be*/
v36 = v39 + 1; /*0x101884c0*/
v37 += 2; /*0x101884c1*/
}
v40 = &unk_10A1AA18; /*0x101884c7*/
v41 = (_BYTE *)(a2 + 14); /*0x101884cc*/
for ( j = 16; j != 0; --j ) /*0x101884ce*/
{
*v40 = v41[1]; /*0x101884d6*/
v43 = v40 + 1; /*0x101884da*/
*v43 = *v41; /*0x101884db*/
v40 = v43 + 1; /*0x101884dd*/
v41 += 2; /*0x101884de*/
}
byte_10A1A990[0] = *(_BYTE *)(a2 + 69); /*0x101884e7*/
byte_10A1A991[0] = *(_BYTE *)(a2 + 68); /*0x101884f0*/
byte_10A1A992 = *(_BYTE *)(a2 + 71); /*0x101884f9*/
byte_10A1A993 = *(_BYTE *)(a2 + 70); /*0x10188502*/
byte_10A1A994 = *(_BYTE *)(a2 + 73); /*0x1018850b*/
byte_10A1A995 = *(_BYTE *)(a2 + 72); /*0x10188514*/
byte_10A1A996 = *(_BYTE *)(a2 + 75); /*0x1018851d*/
byte_10A1A997 = *(_BYTE *)(a2 + 74); /*0x10188526*/
byte_10A1A998 = *(_BYTE *)(a2 + 77); /*0x1018852f*/
byte_10A1A999 = *(_BYTE *)(a2 + 76); /*0x10188538*/
byte_10A1A9A4 = *(_BYTE *)(a2 + 69); /*0x10188541*/
byte_10A1A9A5 = *(_BYTE *)(a2 + 68); /*0x1018854a*/
byte_10A1A9A6 = *(_BYTE *)(a2 + 71); /*0x10188553*/
byte_10A1A9A7 = *(_BYTE *)(a2 + 70); /*0x1018855c*/
byte_10A1A9A8 = *(_BYTE *)(a2 + 73); /*0x10188565*/
byte_10A1A9A9 = *(_BYTE *)(a2 + 72); /*0x1018856e*/
byte_10A1A9AA = *(_BYTE *)(a2 + 75); /*0x10188577*/
byte_10A1A9AB = *(_BYTE *)(a2 + 74); /*0x10188580*/
byte_10A1A9AC = *(_BYTE *)(a2 + 77); /*0x10188589*/
byte_10A1A9AD = *(_BYTE *)(a2 + 76); /*0x10188595*/
v44 = &unk_10A1A9D8; /*0x1018859b*/
v45 = (_BYTE *)(a2 + 78); /*0x101885a0*/
for ( k = 16; k != 0; --k ) /*0x101885a2*/
{
*v44 = v45[1]; /*0x101885aa*/
v47 = v44 + 1; /*0x101885ae*/
*v47 = *v45; /*0x101885af*/
v44 = v47 + 1; /*0x101885b1*/
v45 += 2; /*0x101885b2*/
}
v48 = &unk_10A1A9F8; /*0x101885b8*/
v49 = (_BYTE *)(a2 + 78); /*0x101885bd*/
for ( m = 16; m != 0; --m ) /*0x101885bf*/
{
*v48 = v49[1]; /*0x101885c7*/
v51 = v48 + 1; /*0x101885cb*/
*v51 = *v49; /*0x101885cc*/
v48 = v51 + 1; /*0x101885ce*/
v49 += 2; /*0x101885cf*/
}
byte_10A1AA38 = 0; /*0x101885d5*/
byte_10A1AA39 = 0; /*0x101885da*/
v52 = 170; /*0x101885df*/
LOBYTE(v2) = -1; /*0x101885e4*/
do /*0x10188605*/
{
byte_10A1A990[v52] = 127; /*0x101885f0*/
byte_10A1A991[v52] = -1; /*0x101885f6*/
v52 += 2; /*0x101885fc*/
}
while ( v52 < 0xB2 ); /*0x10188605*/
result = v2; /*0x1018860e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x101882a1*/
if ( v4 == 0 || v4 == -1 ) /*0x101882af*/
{
v5 = *(_WORD *)(a2 + 68); /*0x101882bc*/
dword_10A109DC = v5; /*0x101882c6*/
v6 = v5 == 0; /*0x101882cc*/
dword_10A109D8 = 513; /*0x101882cf*/
v7 = 22; /*0x101882d9*/
v8 = (_BYTE *)(a2 + 14); /*0x101882de*/
v9 = byte_10A1A990; /*0x101882e0*/
if ( v6 ) /*0x101882e5*/
{
do /*0x101882ff*/
{
*v9 = v8[1]; /*0x101882f3*/
v10 = v9 + 1; /*0x101882f7*/
*v10 = *v8; /*0x101882f8*/
v9 = v10 + 1; /*0x101882fa*/
v8 += 2; /*0x101882fb*/
--v7; /*0x101882fe*/
}
while ( v7 != 0 ); /*0x101882ff*/
v11 = &unk_10A1A9E8; /*0x10188301*/
v12 = (_BYTE *)(a2 + 14); /*0x10188306*/
for ( n = 22; n != 0; --n ) /*0x10188308*/
{
*v11 = v12[1]; /*0x10188313*/
v14 = v11 + 1; /*0x10188317*/
*v14 = *v12; /*0x10188318*/
v11 = v14 + 1; /*0x1018831a*/
v12 += 2; /*0x1018831b*/
}
v15 = &unk_10A1A9BC; /*0x10188324*/
v16 = (_BYTE *)(a2 + 78); /*0x10188329*/
for ( ii = 22; ii != 0; --ii ) /*0x1018832b*/
{
*v15 = v16[1]; /*0x10188333*/
v18 = v15 + 1; /*0x10188337*/
*v18 = *v16; /*0x10188338*/
v15 = v18 + 1; /*0x1018833a*/
v16 += 2; /*0x1018833b*/
}
v19 = &unk_10A1AA14; /*0x10188341*/
v20 = (_BYTE *)(a2 + 78); /*0x10188346*/
for ( jj = 22; jj != 0; --jj ) /*0x10188348*/
{
*v19 = v20[1]; /*0x10188353*/
v22 = v19 + 1; /*0x10188357*/
*v22 = *v20; /*0x10188358*/
v19 = v22 + 1; /*0x1018835a*/
v20 += 2; /*0x1018835b*/
}
result = 0; /*0x10188364*/
}
else
{
do /*0x1018837f*/
{
*v9 = v8[1]; /*0x10188373*/
v23 = v9 + 1; /*0x10188377*/
*v23 = *v8; /*0x10188378*/
v9 = v23 + 1; /*0x1018837a*/
v8 += 2; /*0x1018837b*/
--v7; /*0x1018837e*/
}
while ( v7 != 0 ); /*0x1018837f*/
v24 = &unk_10A1AA14; /*0x10188381*/
v25 = (_BYTE *)(a2 + 14); /*0x10188386*/
for ( kk = 22; kk != 0; --kk ) /*0x10188388*/
{
*v24 = v25[1]; /*0x10188393*/
v27 = v24 + 1; /*0x10188397*/
*v27 = *v25; /*0x10188398*/
v24 = v27 + 1; /*0x1018839a*/
v25 += 2; /*0x1018839b*/
}
v28 = &unk_10A1A9BC; /*0x101883a4*/
v29 = (_BYTE *)(a2 + 78); /*0x101883a9*/
for ( mm = 22; mm != 0; --mm ) /*0x101883ab*/
{
*v28 = v29[1]; /*0x101883b3*/
v31 = v28 + 1; /*0x101883b7*/
*v31 = *v29; /*0x101883b8*/
v28 = v31 + 1; /*0x101883ba*/
v29 += 2; /*0x101883bb*/
}
v32 = &unk_10A1A9E8; /*0x101883c1*/
v33 = (_BYTE *)(a2 + 78); /*0x101883c6*/
for ( nn = 22; nn != 0; --nn ) /*0x101883c8*/
{
*v32 = v33[1]; /*0x101883d3*/
v35 = v32 + 1; /*0x101883d7*/
*v35 = *v33; /*0x101883d8*/
v32 = v35 + 1; /*0x101883da*/
v33 += 2; /*0x101883db*/
}
result = 0; /*0x101883e4*/
}
}
else
{
result = -2; /*0x101882b4*/
}
}
break; /*0x101882bb*/
default:
return -2;
}
}
else
{
return -2; /*0x10188618*/
}
return result; /*0x10188256*/
}
