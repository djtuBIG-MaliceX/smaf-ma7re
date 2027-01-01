// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120D20
// address: 0x10120d20
// end: 0x10121120
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10120D20(int a1, int a2)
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

v2 = 0; /*0x10120d27*/
if ( a1 == 31 ) /*0x10120d34*/
{
switch ( *(_DWORD *)a2 ) /*0x10120d49*/
{
case 0: /*0x10120d49*/
dword_109D0774 = 0; /*0x10120d5e*/
dword_109D0770 = (unsigned __int8)dword_109D0770; /*0x10120d66*/
result = 0; /*0x10120d64*/
break; /*0x10120d6e*/
case 1: /*0x10120d49*/
case 3: /*0x10120d49*/
return v2;
case 2: /*0x10120d49*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x10120d9b*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_109DA732 = *(_BYTE *)(a2 + 5); /*0x10120eec*/
byte_109DA733 = *(_BYTE *)(a2 + 4); /*0x10120ef5*/
byte_109DA734 = *(_BYTE *)(a2 + 7); /*0x10120efe*/
byte_109DA735 = *(_BYTE *)(a2 + 6); /*0x10120f07*/
byte_109DA736 = *(_BYTE *)(a2 + 9); /*0x10120f10*/
byte_109DA737 = *(_BYTE *)(a2 + 8); /*0x10120f19*/
byte_109DA738 = *(_BYTE *)(a2 + 11); /*0x10120f22*/
byte_109DA739 = *(_BYTE *)(a2 + 10); /*0x10120f2b*/
byte_109DA73A = *(_BYTE *)(a2 + 13); /*0x10120f34*/
byte_109DA73B = *(_BYTE *)(a2 + 12); /*0x10120f3d*/
byte_109DA746 = *(_BYTE *)(a2 + 5); /*0x10120f46*/
byte_109DA747 = *(_BYTE *)(a2 + 4); /*0x10120f4f*/
byte_109DA748 = *(_BYTE *)(a2 + 7); /*0x10120f58*/
byte_109DA749 = *(_BYTE *)(a2 + 6); /*0x10120f61*/
byte_109DA74A = *(_BYTE *)(a2 + 9); /*0x10120f6a*/
byte_109DA74B = *(_BYTE *)(a2 + 8); /*0x10120f73*/
byte_109DA74C = *(_BYTE *)(a2 + 11); /*0x10120f7c*/
byte_109DA74D = *(_BYTE *)(a2 + 10); /*0x10120f85*/
byte_109DA74E = *(_BYTE *)(a2 + 13); /*0x10120f8e*/
byte_109DA74F = *(_BYTE *)(a2 + 12); /*0x10120f9a*/
dword_109D0770 = 512; /*0x10120fa0*/
v36 = &unk_109DA750; /*0x10120faa*/
v37 = (_BYTE *)(a2 + 14); /*0x10120faf*/
for ( i = 16; i != 0; --i ) /*0x10120fb1*/
{
*v36 = v37[1]; /*0x10120fb9*/
v39 = v36 + 1; /*0x10120fbd*/
*v39 = *v37; /*0x10120fbe*/
v36 = v39 + 1; /*0x10120fc0*/
v37 += 2; /*0x10120fc1*/
}
v40 = &unk_109DA7B0; /*0x10120fc7*/
v41 = (_BYTE *)(a2 + 14); /*0x10120fcc*/
for ( j = 16; j != 0; --j ) /*0x10120fce*/
{
*v40 = v41[1]; /*0x10120fd6*/
v43 = v40 + 1; /*0x10120fda*/
*v43 = *v41; /*0x10120fdb*/
v40 = v43 + 1; /*0x10120fdd*/
v41 += 2; /*0x10120fde*/
}
byte_109DA728[0] = *(_BYTE *)(a2 + 69); /*0x10120fe7*/
byte_109DA729[0] = *(_BYTE *)(a2 + 68); /*0x10120ff0*/
byte_109DA72A = *(_BYTE *)(a2 + 71); /*0x10120ff9*/
byte_109DA72B = *(_BYTE *)(a2 + 70); /*0x10121002*/
byte_109DA72C = *(_BYTE *)(a2 + 73); /*0x1012100b*/
byte_109DA72D = *(_BYTE *)(a2 + 72); /*0x10121014*/
byte_109DA72E = *(_BYTE *)(a2 + 75); /*0x1012101d*/
byte_109DA72F = *(_BYTE *)(a2 + 74); /*0x10121026*/
byte_109DA730 = *(_BYTE *)(a2 + 77); /*0x1012102f*/
byte_109DA731 = *(_BYTE *)(a2 + 76); /*0x10121038*/
byte_109DA73C = *(_BYTE *)(a2 + 69); /*0x10121041*/
byte_109DA73D = *(_BYTE *)(a2 + 68); /*0x1012104a*/
byte_109DA73E = *(_BYTE *)(a2 + 71); /*0x10121053*/
byte_109DA73F = *(_BYTE *)(a2 + 70); /*0x1012105c*/
byte_109DA740 = *(_BYTE *)(a2 + 73); /*0x10121065*/
byte_109DA741 = *(_BYTE *)(a2 + 72); /*0x1012106e*/
byte_109DA742 = *(_BYTE *)(a2 + 75); /*0x10121077*/
byte_109DA743 = *(_BYTE *)(a2 + 74); /*0x10121080*/
byte_109DA744 = *(_BYTE *)(a2 + 77); /*0x10121089*/
byte_109DA745 = *(_BYTE *)(a2 + 76); /*0x10121095*/
v44 = &unk_109DA770; /*0x1012109b*/
v45 = (_BYTE *)(a2 + 78); /*0x101210a0*/
for ( k = 16; k != 0; --k ) /*0x101210a2*/
{
*v44 = v45[1]; /*0x101210aa*/
v47 = v44 + 1; /*0x101210ae*/
*v47 = *v45; /*0x101210af*/
v44 = v47 + 1; /*0x101210b1*/
v45 += 2; /*0x101210b2*/
}
v48 = &unk_109DA790; /*0x101210b8*/
v49 = (_BYTE *)(a2 + 78); /*0x101210bd*/
for ( m = 16; m != 0; --m ) /*0x101210bf*/
{
*v48 = v49[1]; /*0x101210c7*/
v51 = v48 + 1; /*0x101210cb*/
*v51 = *v49; /*0x101210cc*/
v48 = v51 + 1; /*0x101210ce*/
v49 += 2; /*0x101210cf*/
}
byte_109DA7D0 = 0; /*0x101210d5*/
byte_109DA7D1 = 0; /*0x101210da*/
v52 = 170; /*0x101210df*/
LOBYTE(v2) = -1; /*0x101210e4*/
do /*0x10121105*/
{
byte_109DA728[v52] = 127; /*0x101210f0*/
byte_109DA729[v52] = -1; /*0x101210f6*/
v52 += 2; /*0x101210fc*/
}
while ( v52 < 0xB2 ); /*0x10121105*/
result = v2; /*0x1012110e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x10120da1*/
if ( v4 == 0 || v4 == -1 ) /*0x10120daf*/
{
v5 = *(_WORD *)(a2 + 68); /*0x10120dbc*/
dword_109D0774 = v5; /*0x10120dc6*/
v6 = v5 == 0; /*0x10120dcc*/
dword_109D0770 = 513; /*0x10120dcf*/
v7 = 22; /*0x10120dd9*/
v8 = (_BYTE *)(a2 + 14); /*0x10120dde*/
v9 = byte_109DA728; /*0x10120de0*/
if ( v6 ) /*0x10120de5*/
{
do /*0x10120dff*/
{
*v9 = v8[1]; /*0x10120df3*/
v10 = v9 + 1; /*0x10120df7*/
*v10 = *v8; /*0x10120df8*/
v9 = v10 + 1; /*0x10120dfa*/
v8 += 2; /*0x10120dfb*/
--v7; /*0x10120dfe*/
}
while ( v7 != 0 ); /*0x10120dff*/
v11 = &unk_109DA780; /*0x10120e01*/
v12 = (_BYTE *)(a2 + 14); /*0x10120e06*/
for ( n = 22; n != 0; --n ) /*0x10120e08*/
{
*v11 = v12[1]; /*0x10120e13*/
v14 = v11 + 1; /*0x10120e17*/
*v14 = *v12; /*0x10120e18*/
v11 = v14 + 1; /*0x10120e1a*/
v12 += 2; /*0x10120e1b*/
}
v15 = &unk_109DA754; /*0x10120e24*/
v16 = (_BYTE *)(a2 + 78); /*0x10120e29*/
for ( ii = 22; ii != 0; --ii ) /*0x10120e2b*/
{
*v15 = v16[1]; /*0x10120e33*/
v18 = v15 + 1; /*0x10120e37*/
*v18 = *v16; /*0x10120e38*/
v15 = v18 + 1; /*0x10120e3a*/
v16 += 2; /*0x10120e3b*/
}
v19 = &unk_109DA7AC; /*0x10120e41*/
v20 = (_BYTE *)(a2 + 78); /*0x10120e46*/
for ( jj = 22; jj != 0; --jj ) /*0x10120e48*/
{
*v19 = v20[1]; /*0x10120e53*/
v22 = v19 + 1; /*0x10120e57*/
*v22 = *v20; /*0x10120e58*/
v19 = v22 + 1; /*0x10120e5a*/
v20 += 2; /*0x10120e5b*/
}
result = 0; /*0x10120e64*/
}
else
{
do /*0x10120e7f*/
{
*v9 = v8[1]; /*0x10120e73*/
v23 = v9 + 1; /*0x10120e77*/
*v23 = *v8; /*0x10120e78*/
v9 = v23 + 1; /*0x10120e7a*/
v8 += 2; /*0x10120e7b*/
--v7; /*0x10120e7e*/
}
while ( v7 != 0 ); /*0x10120e7f*/
v24 = &unk_109DA7AC; /*0x10120e81*/
v25 = (_BYTE *)(a2 + 14); /*0x10120e86*/
for ( kk = 22; kk != 0; --kk ) /*0x10120e88*/
{
*v24 = v25[1]; /*0x10120e93*/
v27 = v24 + 1; /*0x10120e97*/
*v27 = *v25; /*0x10120e98*/
v24 = v27 + 1; /*0x10120e9a*/
v25 += 2; /*0x10120e9b*/
}
v28 = &unk_109DA754; /*0x10120ea4*/
v29 = (_BYTE *)(a2 + 78); /*0x10120ea9*/
for ( mm = 22; mm != 0; --mm ) /*0x10120eab*/
{
*v28 = v29[1]; /*0x10120eb3*/
v31 = v28 + 1; /*0x10120eb7*/
*v31 = *v29; /*0x10120eb8*/
v28 = v31 + 1; /*0x10120eba*/
v29 += 2; /*0x10120ebb*/
}
v32 = &unk_109DA780; /*0x10120ec1*/
v33 = (_BYTE *)(a2 + 78); /*0x10120ec6*/
for ( nn = 22; nn != 0; --nn ) /*0x10120ec8*/
{
*v32 = v33[1]; /*0x10120ed3*/
v35 = v32 + 1; /*0x10120ed7*/
*v35 = *v33; /*0x10120ed8*/
v32 = v35 + 1; /*0x10120eda*/
v33 += 2; /*0x10120edb*/
}
result = 0; /*0x10120ee4*/
}
}
else
{
result = -2; /*0x10120db4*/
}
}
break; /*0x10120dbb*/
default:
return -2;
}
}
else
{
return -2; /*0x10121118*/
}
return result; /*0x10120d56*/
}
