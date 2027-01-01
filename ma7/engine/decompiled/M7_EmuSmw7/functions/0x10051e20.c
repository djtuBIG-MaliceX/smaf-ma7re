// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051E20
// address: 0x10051e20
// end: 0x10052220
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10051E20(int a1, int a2)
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

v2 = 0; /*0x10051e27*/
if ( a1 == 31 ) /*0x10051e34*/
{
switch ( *(_DWORD *)a2 ) /*0x10051e49*/
{
case 0: /*0x10051e49*/
dword_107EA9BC = 0; /*0x10051e5e*/
dword_107EA9B8 = (unsigned __int8)dword_107EA9B8; /*0x10051e66*/
result = 0; /*0x10051e64*/
break; /*0x10051e6e*/
case 1: /*0x10051e49*/
case 3: /*0x10051e49*/
return v2;
case 2: /*0x10051e49*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x10051e9b*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_1095A262 = *(_BYTE *)(a2 + 5); /*0x10051fec*/
byte_1095A263 = *(_BYTE *)(a2 + 4); /*0x10051ff5*/
byte_1095A264 = *(_BYTE *)(a2 + 7); /*0x10051ffe*/
byte_1095A265 = *(_BYTE *)(a2 + 6); /*0x10052007*/
byte_1095A266 = *(_BYTE *)(a2 + 9); /*0x10052010*/
byte_1095A267 = *(_BYTE *)(a2 + 8); /*0x10052019*/
byte_1095A268 = *(_BYTE *)(a2 + 11); /*0x10052022*/
byte_1095A269 = *(_BYTE *)(a2 + 10); /*0x1005202b*/
byte_1095A26A = *(_BYTE *)(a2 + 13); /*0x10052034*/
byte_1095A26B = *(_BYTE *)(a2 + 12); /*0x1005203d*/
byte_1095A276 = *(_BYTE *)(a2 + 5); /*0x10052046*/
byte_1095A277 = *(_BYTE *)(a2 + 4); /*0x1005204f*/
byte_1095A278 = *(_BYTE *)(a2 + 7); /*0x10052058*/
byte_1095A279 = *(_BYTE *)(a2 + 6); /*0x10052061*/
byte_1095A27A = *(_BYTE *)(a2 + 9); /*0x1005206a*/
byte_1095A27B = *(_BYTE *)(a2 + 8); /*0x10052073*/
byte_1095A27C = *(_BYTE *)(a2 + 11); /*0x1005207c*/
byte_1095A27D = *(_BYTE *)(a2 + 10); /*0x10052085*/
byte_1095A27E = *(_BYTE *)(a2 + 13); /*0x1005208e*/
byte_1095A27F = *(_BYTE *)(a2 + 12); /*0x1005209a*/
dword_107EA9B8 = 512; /*0x100520a0*/
v36 = &unk_1095A280; /*0x100520aa*/
v37 = (_BYTE *)(a2 + 14); /*0x100520af*/
for ( i = 16; i != 0; --i ) /*0x100520b1*/
{
*v36 = v37[1]; /*0x100520b9*/
v39 = v36 + 1; /*0x100520bd*/
*v39 = *v37; /*0x100520be*/
v36 = v39 + 1; /*0x100520c0*/
v37 += 2; /*0x100520c1*/
}
v40 = &unk_1095A2E0; /*0x100520c7*/
v41 = (_BYTE *)(a2 + 14); /*0x100520cc*/
for ( j = 16; j != 0; --j ) /*0x100520ce*/
{
*v40 = v41[1]; /*0x100520d6*/
v43 = v40 + 1; /*0x100520da*/
*v43 = *v41; /*0x100520db*/
v40 = v43 + 1; /*0x100520dd*/
v41 += 2; /*0x100520de*/
}
byte_1095A258[0] = *(_BYTE *)(a2 + 69); /*0x100520e7*/
byte_1095A259[0] = *(_BYTE *)(a2 + 68); /*0x100520f0*/
byte_1095A25A = *(_BYTE *)(a2 + 71); /*0x100520f9*/
byte_1095A25B = *(_BYTE *)(a2 + 70); /*0x10052102*/
byte_1095A25C = *(_BYTE *)(a2 + 73); /*0x1005210b*/
byte_1095A25D = *(_BYTE *)(a2 + 72); /*0x10052114*/
byte_1095A25E = *(_BYTE *)(a2 + 75); /*0x1005211d*/
byte_1095A25F = *(_BYTE *)(a2 + 74); /*0x10052126*/
byte_1095A260 = *(_BYTE *)(a2 + 77); /*0x1005212f*/
byte_1095A261 = *(_BYTE *)(a2 + 76); /*0x10052138*/
byte_1095A26C = *(_BYTE *)(a2 + 69); /*0x10052141*/
byte_1095A26D = *(_BYTE *)(a2 + 68); /*0x1005214a*/
byte_1095A26E = *(_BYTE *)(a2 + 71); /*0x10052153*/
byte_1095A26F = *(_BYTE *)(a2 + 70); /*0x1005215c*/
byte_1095A270 = *(_BYTE *)(a2 + 73); /*0x10052165*/
byte_1095A271 = *(_BYTE *)(a2 + 72); /*0x1005216e*/
byte_1095A272 = *(_BYTE *)(a2 + 75); /*0x10052177*/
byte_1095A273 = *(_BYTE *)(a2 + 74); /*0x10052180*/
byte_1095A274 = *(_BYTE *)(a2 + 77); /*0x10052189*/
byte_1095A275 = *(_BYTE *)(a2 + 76); /*0x10052195*/
v44 = &unk_1095A2A0; /*0x1005219b*/
v45 = (_BYTE *)(a2 + 78); /*0x100521a0*/
for ( k = 16; k != 0; --k ) /*0x100521a2*/
{
*v44 = v45[1]; /*0x100521aa*/
v47 = v44 + 1; /*0x100521ae*/
*v47 = *v45; /*0x100521af*/
v44 = v47 + 1; /*0x100521b1*/
v45 += 2; /*0x100521b2*/
}
v48 = &unk_1095A2C0; /*0x100521b8*/
v49 = (_BYTE *)(a2 + 78); /*0x100521bd*/
for ( m = 16; m != 0; --m ) /*0x100521bf*/
{
*v48 = v49[1]; /*0x100521c7*/
v51 = v48 + 1; /*0x100521cb*/
*v51 = *v49; /*0x100521cc*/
v48 = v51 + 1; /*0x100521ce*/
v49 += 2; /*0x100521cf*/
}
byte_1095A300 = 0; /*0x100521d5*/
byte_1095A301 = 0; /*0x100521da*/
v52 = 170; /*0x100521df*/
LOBYTE(v2) = -1; /*0x100521e4*/
do /*0x10052205*/
{
byte_1095A258[v52] = 127; /*0x100521f0*/
byte_1095A259[v52] = -1; /*0x100521f6*/
v52 += 2; /*0x100521fc*/
}
while ( v52 < 0xB2 ); /*0x10052205*/
result = v2; /*0x1005220e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x10051ea1*/
if ( v4 == 0 || v4 == -1 ) /*0x10051eaf*/
{
v5 = *(_WORD *)(a2 + 68); /*0x10051ebc*/
dword_107EA9BC = v5; /*0x10051ec6*/
v6 = v5 == 0; /*0x10051ecc*/
dword_107EA9B8 = 513; /*0x10051ecf*/
v7 = 22; /*0x10051ed9*/
v8 = (_BYTE *)(a2 + 14); /*0x10051ede*/
v9 = byte_1095A258; /*0x10051ee0*/
if ( v6 ) /*0x10051ee5*/
{
do /*0x10051eff*/
{
*v9 = v8[1]; /*0x10051ef3*/
v10 = v9 + 1; /*0x10051ef7*/
*v10 = *v8; /*0x10051ef8*/
v9 = v10 + 1; /*0x10051efa*/
v8 += 2; /*0x10051efb*/
--v7; /*0x10051efe*/
}
while ( v7 != 0 ); /*0x10051eff*/
v11 = &unk_1095A2B0; /*0x10051f01*/
v12 = (_BYTE *)(a2 + 14); /*0x10051f06*/
for ( n = 22; n != 0; --n ) /*0x10051f08*/
{
*v11 = v12[1]; /*0x10051f13*/
v14 = v11 + 1; /*0x10051f17*/
*v14 = *v12; /*0x10051f18*/
v11 = v14 + 1; /*0x10051f1a*/
v12 += 2; /*0x10051f1b*/
}
v15 = &unk_1095A284; /*0x10051f24*/
v16 = (_BYTE *)(a2 + 78); /*0x10051f29*/
for ( ii = 22; ii != 0; --ii ) /*0x10051f2b*/
{
*v15 = v16[1]; /*0x10051f33*/
v18 = v15 + 1; /*0x10051f37*/
*v18 = *v16; /*0x10051f38*/
v15 = v18 + 1; /*0x10051f3a*/
v16 += 2; /*0x10051f3b*/
}
v19 = &unk_1095A2DC; /*0x10051f41*/
v20 = (_BYTE *)(a2 + 78); /*0x10051f46*/
for ( jj = 22; jj != 0; --jj ) /*0x10051f48*/
{
*v19 = v20[1]; /*0x10051f53*/
v22 = v19 + 1; /*0x10051f57*/
*v22 = *v20; /*0x10051f58*/
v19 = v22 + 1; /*0x10051f5a*/
v20 += 2; /*0x10051f5b*/
}
result = 0; /*0x10051f64*/
}
else
{
do /*0x10051f7f*/
{
*v9 = v8[1]; /*0x10051f73*/
v23 = v9 + 1; /*0x10051f77*/
*v23 = *v8; /*0x10051f78*/
v9 = v23 + 1; /*0x10051f7a*/
v8 += 2; /*0x10051f7b*/
--v7; /*0x10051f7e*/
}
while ( v7 != 0 ); /*0x10051f7f*/
v24 = &unk_1095A2DC; /*0x10051f81*/
v25 = (_BYTE *)(a2 + 14); /*0x10051f86*/
for ( kk = 22; kk != 0; --kk ) /*0x10051f88*/
{
*v24 = v25[1]; /*0x10051f93*/
v27 = v24 + 1; /*0x10051f97*/
*v27 = *v25; /*0x10051f98*/
v24 = v27 + 1; /*0x10051f9a*/
v25 += 2; /*0x10051f9b*/
}
v28 = &unk_1095A284; /*0x10051fa4*/
v29 = (_BYTE *)(a2 + 78); /*0x10051fa9*/
for ( mm = 22; mm != 0; --mm ) /*0x10051fab*/
{
*v28 = v29[1]; /*0x10051fb3*/
v31 = v28 + 1; /*0x10051fb7*/
*v31 = *v29; /*0x10051fb8*/
v28 = v31 + 1; /*0x10051fba*/
v29 += 2; /*0x10051fbb*/
}
v32 = &unk_1095A2B0; /*0x10051fc1*/
v33 = (_BYTE *)(a2 + 78); /*0x10051fc6*/
for ( nn = 22; nn != 0; --nn ) /*0x10051fc8*/
{
*v32 = v33[1]; /*0x10051fd3*/
v35 = v32 + 1; /*0x10051fd7*/
*v35 = *v33; /*0x10051fd8*/
v32 = v35 + 1; /*0x10051fda*/
v33 += 2; /*0x10051fdb*/
}
result = 0; /*0x10051fe4*/
}
}
else
{
result = -2; /*0x10051eb4*/
}
}
break; /*0x10051ebb*/
default:
return -2;
}
}
else
{
return -2; /*0x10052218*/
}
return result; /*0x10051e56*/
}
