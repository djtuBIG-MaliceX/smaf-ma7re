// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025DB20
// address: 0x1025db20
// end: 0x1025df20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1025DB20(int a1, int a2)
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

v2 = 0; /*0x1025db27*/
if ( a1 == 31 ) /*0x1025db34*/
{
switch ( *(_DWORD *)a2 ) /*0x1025db49*/
{
case 0: /*0x1025db49*/
dword_10AAB4B4 = 0; /*0x1025db5e*/
dword_10AAB4B0 = (unsigned __int8)dword_10AAB4B0; /*0x1025db66*/
result = 0; /*0x1025db64*/
break; /*0x1025db6e*/
case 1: /*0x1025db49*/
case 3: /*0x1025db49*/
return v2;
case 2: /*0x1025db49*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x1025db9b*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_10AB5422 = *(_BYTE *)(a2 + 5); /*0x1025dcec*/
byte_10AB5423 = *(_BYTE *)(a2 + 4); /*0x1025dcf5*/
byte_10AB5424 = *(_BYTE *)(a2 + 7); /*0x1025dcfe*/
byte_10AB5425 = *(_BYTE *)(a2 + 6); /*0x1025dd07*/
byte_10AB5426 = *(_BYTE *)(a2 + 9); /*0x1025dd10*/
byte_10AB5427 = *(_BYTE *)(a2 + 8); /*0x1025dd19*/
byte_10AB5428 = *(_BYTE *)(a2 + 11); /*0x1025dd22*/
byte_10AB5429 = *(_BYTE *)(a2 + 10); /*0x1025dd2b*/
byte_10AB542A = *(_BYTE *)(a2 + 13); /*0x1025dd34*/
byte_10AB542B = *(_BYTE *)(a2 + 12); /*0x1025dd3d*/
byte_10AB5436 = *(_BYTE *)(a2 + 5); /*0x1025dd46*/
byte_10AB5437 = *(_BYTE *)(a2 + 4); /*0x1025dd4f*/
byte_10AB5438 = *(_BYTE *)(a2 + 7); /*0x1025dd58*/
byte_10AB5439 = *(_BYTE *)(a2 + 6); /*0x1025dd61*/
byte_10AB543A = *(_BYTE *)(a2 + 9); /*0x1025dd6a*/
byte_10AB543B = *(_BYTE *)(a2 + 8); /*0x1025dd73*/
byte_10AB543C = *(_BYTE *)(a2 + 11); /*0x1025dd7c*/
byte_10AB543D = *(_BYTE *)(a2 + 10); /*0x1025dd85*/
byte_10AB543E = *(_BYTE *)(a2 + 13); /*0x1025dd8e*/
byte_10AB543F = *(_BYTE *)(a2 + 12); /*0x1025dd9a*/
dword_10AAB4B0 = 512; /*0x1025dda0*/
v36 = &unk_10AB5440; /*0x1025ddaa*/
v37 = (_BYTE *)(a2 + 14); /*0x1025ddaf*/
for ( i = 16; i != 0; --i ) /*0x1025ddb1*/
{
*v36 = v37[1]; /*0x1025ddb9*/
v39 = v36 + 1; /*0x1025ddbd*/
*v39 = *v37; /*0x1025ddbe*/
v36 = v39 + 1; /*0x1025ddc0*/
v37 += 2; /*0x1025ddc1*/
}
v40 = &unk_10AB54A0; /*0x1025ddc7*/
v41 = (_BYTE *)(a2 + 14); /*0x1025ddcc*/
for ( j = 16; j != 0; --j ) /*0x1025ddce*/
{
*v40 = v41[1]; /*0x1025ddd6*/
v43 = v40 + 1; /*0x1025ddda*/
*v43 = *v41; /*0x1025dddb*/
v40 = v43 + 1; /*0x1025dddd*/
v41 += 2; /*0x1025ddde*/
}
byte_10AB5418[0] = *(_BYTE *)(a2 + 69); /*0x1025dde7*/
byte_10AB5419[0] = *(_BYTE *)(a2 + 68); /*0x1025ddf0*/
byte_10AB541A = *(_BYTE *)(a2 + 71); /*0x1025ddf9*/
byte_10AB541B = *(_BYTE *)(a2 + 70); /*0x1025de02*/
byte_10AB541C = *(_BYTE *)(a2 + 73); /*0x1025de0b*/
byte_10AB541D = *(_BYTE *)(a2 + 72); /*0x1025de14*/
byte_10AB541E = *(_BYTE *)(a2 + 75); /*0x1025de1d*/
byte_10AB541F = *(_BYTE *)(a2 + 74); /*0x1025de26*/
byte_10AB5420 = *(_BYTE *)(a2 + 77); /*0x1025de2f*/
byte_10AB5421 = *(_BYTE *)(a2 + 76); /*0x1025de38*/
byte_10AB542C = *(_BYTE *)(a2 + 69); /*0x1025de41*/
byte_10AB542D = *(_BYTE *)(a2 + 68); /*0x1025de4a*/
byte_10AB542E = *(_BYTE *)(a2 + 71); /*0x1025de53*/
byte_10AB542F = *(_BYTE *)(a2 + 70); /*0x1025de5c*/
byte_10AB5430 = *(_BYTE *)(a2 + 73); /*0x1025de65*/
byte_10AB5431 = *(_BYTE *)(a2 + 72); /*0x1025de6e*/
byte_10AB5432 = *(_BYTE *)(a2 + 75); /*0x1025de77*/
byte_10AB5433 = *(_BYTE *)(a2 + 74); /*0x1025de80*/
byte_10AB5434 = *(_BYTE *)(a2 + 77); /*0x1025de89*/
byte_10AB5435 = *(_BYTE *)(a2 + 76); /*0x1025de95*/
v44 = &unk_10AB5460; /*0x1025de9b*/
v45 = (_BYTE *)(a2 + 78); /*0x1025dea0*/
for ( k = 16; k != 0; --k ) /*0x1025dea2*/
{
*v44 = v45[1]; /*0x1025deaa*/
v47 = v44 + 1; /*0x1025deae*/
*v47 = *v45; /*0x1025deaf*/
v44 = v47 + 1; /*0x1025deb1*/
v45 += 2; /*0x1025deb2*/
}
v48 = &unk_10AB5480; /*0x1025deb8*/
v49 = (_BYTE *)(a2 + 78); /*0x1025debd*/
for ( m = 16; m != 0; --m ) /*0x1025debf*/
{
*v48 = v49[1]; /*0x1025dec7*/
v51 = v48 + 1; /*0x1025decb*/
*v51 = *v49; /*0x1025decc*/
v48 = v51 + 1; /*0x1025dece*/
v49 += 2; /*0x1025decf*/
}
byte_10AB54C0 = 0; /*0x1025ded5*/
byte_10AB54C1 = 0; /*0x1025deda*/
v52 = 170; /*0x1025dedf*/
LOBYTE(v2) = -1; /*0x1025dee4*/
do /*0x1025df05*/
{
byte_10AB5418[v52] = 127; /*0x1025def0*/
byte_10AB5419[v52] = -1; /*0x1025def6*/
v52 += 2; /*0x1025defc*/
}
while ( v52 < 0xB2 ); /*0x1025df05*/
result = v2; /*0x1025df0e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x1025dba1*/
if ( v4 == 0 || v4 == -1 ) /*0x1025dbaf*/
{
v5 = *(_WORD *)(a2 + 68); /*0x1025dbbc*/
dword_10AAB4B4 = v5; /*0x1025dbc6*/
v6 = v5 == 0; /*0x1025dbcc*/
dword_10AAB4B0 = 513; /*0x1025dbcf*/
v7 = 22; /*0x1025dbd9*/
v8 = (_BYTE *)(a2 + 14); /*0x1025dbde*/
v9 = byte_10AB5418; /*0x1025dbe0*/
if ( v6 ) /*0x1025dbe5*/
{
do /*0x1025dbff*/
{
*v9 = v8[1]; /*0x1025dbf3*/
v10 = v9 + 1; /*0x1025dbf7*/
*v10 = *v8; /*0x1025dbf8*/
v9 = v10 + 1; /*0x1025dbfa*/
v8 += 2; /*0x1025dbfb*/
--v7; /*0x1025dbfe*/
}
while ( v7 != 0 ); /*0x1025dbff*/
v11 = &unk_10AB5470; /*0x1025dc01*/
v12 = (_BYTE *)(a2 + 14); /*0x1025dc06*/
for ( n = 22; n != 0; --n ) /*0x1025dc08*/
{
*v11 = v12[1]; /*0x1025dc13*/
v14 = v11 + 1; /*0x1025dc17*/
*v14 = *v12; /*0x1025dc18*/
v11 = v14 + 1; /*0x1025dc1a*/
v12 += 2; /*0x1025dc1b*/
}
v15 = &unk_10AB5444; /*0x1025dc24*/
v16 = (_BYTE *)(a2 + 78); /*0x1025dc29*/
for ( ii = 22; ii != 0; --ii ) /*0x1025dc2b*/
{
*v15 = v16[1]; /*0x1025dc33*/
v18 = v15 + 1; /*0x1025dc37*/
*v18 = *v16; /*0x1025dc38*/
v15 = v18 + 1; /*0x1025dc3a*/
v16 += 2; /*0x1025dc3b*/
}
v19 = &unk_10AB549C; /*0x1025dc41*/
v20 = (_BYTE *)(a2 + 78); /*0x1025dc46*/
for ( jj = 22; jj != 0; --jj ) /*0x1025dc48*/
{
*v19 = v20[1]; /*0x1025dc53*/
v22 = v19 + 1; /*0x1025dc57*/
*v22 = *v20; /*0x1025dc58*/
v19 = v22 + 1; /*0x1025dc5a*/
v20 += 2; /*0x1025dc5b*/
}
result = 0; /*0x1025dc64*/
}
else
{
do /*0x1025dc7f*/
{
*v9 = v8[1]; /*0x1025dc73*/
v23 = v9 + 1; /*0x1025dc77*/
*v23 = *v8; /*0x1025dc78*/
v9 = v23 + 1; /*0x1025dc7a*/
v8 += 2; /*0x1025dc7b*/
--v7; /*0x1025dc7e*/
}
while ( v7 != 0 ); /*0x1025dc7f*/
v24 = &unk_10AB549C; /*0x1025dc81*/
v25 = (_BYTE *)(a2 + 14); /*0x1025dc86*/
for ( kk = 22; kk != 0; --kk ) /*0x1025dc88*/
{
*v24 = v25[1]; /*0x1025dc93*/
v27 = v24 + 1; /*0x1025dc97*/
*v27 = *v25; /*0x1025dc98*/
v24 = v27 + 1; /*0x1025dc9a*/
v25 += 2; /*0x1025dc9b*/
}
v28 = &unk_10AB5444; /*0x1025dca4*/
v29 = (_BYTE *)(a2 + 78); /*0x1025dca9*/
for ( mm = 22; mm != 0; --mm ) /*0x1025dcab*/
{
*v28 = v29[1]; /*0x1025dcb3*/
v31 = v28 + 1; /*0x1025dcb7*/
*v31 = *v29; /*0x1025dcb8*/
v28 = v31 + 1; /*0x1025dcba*/
v29 += 2; /*0x1025dcbb*/
}
v32 = &unk_10AB5470; /*0x1025dcc1*/
v33 = (_BYTE *)(a2 + 78); /*0x1025dcc6*/
for ( nn = 22; nn != 0; --nn ) /*0x1025dcc8*/
{
*v32 = v33[1]; /*0x1025dcd3*/
v35 = v32 + 1; /*0x1025dcd7*/
*v35 = *v33; /*0x1025dcd8*/
v32 = v35 + 1; /*0x1025dcda*/
v33 += 2; /*0x1025dcdb*/
}
result = 0; /*0x1025dce4*/
}
}
else
{
result = -2; /*0x1025dbb4*/
}
}
break; /*0x1025dbbb*/
default:
return -2;
}
}
else
{
return -2; /*0x1025df18*/
}
return result; /*0x1025db56*/
}
