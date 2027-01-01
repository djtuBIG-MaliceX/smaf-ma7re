// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B9970
// address: 0x100b9970
// end: 0x100b9d70
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B9970(int a1, int a2)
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

v2 = 0; /*0x100b9977*/
if ( a1 == 31 ) /*0x100b9984*/
{
switch ( *(_DWORD *)a2 ) /*0x100b9999*/
{
case 0: /*0x100b9999*/
dword_1099050C = 0; /*0x100b99ae*/
dword_10990508 = (unsigned __int8)dword_10990508; /*0x100b99b6*/
result = 0; /*0x100b99b4*/
break; /*0x100b99be*/
case 1: /*0x100b9999*/
case 3: /*0x100b9999*/
return v2;
case 2: /*0x100b9999*/
if ( *(_WORD *)(a2 + 4) != 0 /*0x100b99eb*/
|| *(_WORD *)(a2 + 6) != 0
|| *(_WORD *)(a2 + 8) != 0
|| *(_WORD *)(a2 + 10) != 0
|| *(_WORD *)(a2 + 12) != 0 )
{
byte_1099A4CA = *(_BYTE *)(a2 + 5); /*0x100b9b3c*/
byte_1099A4CB = *(_BYTE *)(a2 + 4); /*0x100b9b45*/
byte_1099A4CC = *(_BYTE *)(a2 + 7); /*0x100b9b4e*/
byte_1099A4CD = *(_BYTE *)(a2 + 6); /*0x100b9b57*/
byte_1099A4CE = *(_BYTE *)(a2 + 9); /*0x100b9b60*/
byte_1099A4CF = *(_BYTE *)(a2 + 8); /*0x100b9b69*/
byte_1099A4D0 = *(_BYTE *)(a2 + 11); /*0x100b9b72*/
byte_1099A4D1 = *(_BYTE *)(a2 + 10); /*0x100b9b7b*/
byte_1099A4D2 = *(_BYTE *)(a2 + 13); /*0x100b9b84*/
byte_1099A4D3 = *(_BYTE *)(a2 + 12); /*0x100b9b8d*/
byte_1099A4DE = *(_BYTE *)(a2 + 5); /*0x100b9b96*/
byte_1099A4DF = *(_BYTE *)(a2 + 4); /*0x100b9b9f*/
byte_1099A4E0 = *(_BYTE *)(a2 + 7); /*0x100b9ba8*/
byte_1099A4E1 = *(_BYTE *)(a2 + 6); /*0x100b9bb1*/
byte_1099A4E2 = *(_BYTE *)(a2 + 9); /*0x100b9bba*/
byte_1099A4E3 = *(_BYTE *)(a2 + 8); /*0x100b9bc3*/
byte_1099A4E4 = *(_BYTE *)(a2 + 11); /*0x100b9bcc*/
byte_1099A4E5 = *(_BYTE *)(a2 + 10); /*0x100b9bd5*/
byte_1099A4E6 = *(_BYTE *)(a2 + 13); /*0x100b9bde*/
byte_1099A4E7 = *(_BYTE *)(a2 + 12); /*0x100b9bea*/
dword_10990508 = 512; /*0x100b9bf0*/
v36 = &unk_1099A4E8; /*0x100b9bfa*/
v37 = (_BYTE *)(a2 + 14); /*0x100b9bff*/
for ( i = 16; i != 0; --i ) /*0x100b9c01*/
{
*v36 = v37[1]; /*0x100b9c09*/
v39 = v36 + 1; /*0x100b9c0d*/
*v39 = *v37; /*0x100b9c0e*/
v36 = v39 + 1; /*0x100b9c10*/
v37 += 2; /*0x100b9c11*/
}
v40 = &unk_1099A548; /*0x100b9c17*/
v41 = (_BYTE *)(a2 + 14); /*0x100b9c1c*/
for ( j = 16; j != 0; --j ) /*0x100b9c1e*/
{
*v40 = v41[1]; /*0x100b9c26*/
v43 = v40 + 1; /*0x100b9c2a*/
*v43 = *v41; /*0x100b9c2b*/
v40 = v43 + 1; /*0x100b9c2d*/
v41 += 2; /*0x100b9c2e*/
}
byte_1099A4C0[0] = *(_BYTE *)(a2 + 69); /*0x100b9c37*/
byte_1099A4C1[0] = *(_BYTE *)(a2 + 68); /*0x100b9c40*/
byte_1099A4C2 = *(_BYTE *)(a2 + 71); /*0x100b9c49*/
byte_1099A4C3 = *(_BYTE *)(a2 + 70); /*0x100b9c52*/
byte_1099A4C4 = *(_BYTE *)(a2 + 73); /*0x100b9c5b*/
byte_1099A4C5 = *(_BYTE *)(a2 + 72); /*0x100b9c64*/
byte_1099A4C6 = *(_BYTE *)(a2 + 75); /*0x100b9c6d*/
byte_1099A4C7 = *(_BYTE *)(a2 + 74); /*0x100b9c76*/
byte_1099A4C8 = *(_BYTE *)(a2 + 77); /*0x100b9c7f*/
byte_1099A4C9 = *(_BYTE *)(a2 + 76); /*0x100b9c88*/
byte_1099A4D4 = *(_BYTE *)(a2 + 69); /*0x100b9c91*/
byte_1099A4D5 = *(_BYTE *)(a2 + 68); /*0x100b9c9a*/
byte_1099A4D6 = *(_BYTE *)(a2 + 71); /*0x100b9ca3*/
byte_1099A4D7 = *(_BYTE *)(a2 + 70); /*0x100b9cac*/
byte_1099A4D8 = *(_BYTE *)(a2 + 73); /*0x100b9cb5*/
byte_1099A4D9 = *(_BYTE *)(a2 + 72); /*0x100b9cbe*/
byte_1099A4DA = *(_BYTE *)(a2 + 75); /*0x100b9cc7*/
byte_1099A4DB = *(_BYTE *)(a2 + 74); /*0x100b9cd0*/
byte_1099A4DC = *(_BYTE *)(a2 + 77); /*0x100b9cd9*/
byte_1099A4DD = *(_BYTE *)(a2 + 76); /*0x100b9ce5*/
v44 = &unk_1099A508; /*0x100b9ceb*/
v45 = (_BYTE *)(a2 + 78); /*0x100b9cf0*/
for ( k = 16; k != 0; --k ) /*0x100b9cf2*/
{
*v44 = v45[1]; /*0x100b9cfa*/
v47 = v44 + 1; /*0x100b9cfe*/
*v47 = *v45; /*0x100b9cff*/
v44 = v47 + 1; /*0x100b9d01*/
v45 += 2; /*0x100b9d02*/
}
v48 = &unk_1099A528; /*0x100b9d08*/
v49 = (_BYTE *)(a2 + 78); /*0x100b9d0d*/
for ( m = 16; m != 0; --m ) /*0x100b9d0f*/
{
*v48 = v49[1]; /*0x100b9d17*/
v51 = v48 + 1; /*0x100b9d1b*/
*v51 = *v49; /*0x100b9d1c*/
v48 = v51 + 1; /*0x100b9d1e*/
v49 += 2; /*0x100b9d1f*/
}
byte_1099A568 = 0; /*0x100b9d25*/
byte_1099A569 = 0; /*0x100b9d2a*/
v52 = 170; /*0x100b9d2f*/
LOBYTE(v2) = -1; /*0x100b9d34*/
do /*0x100b9d55*/
{
byte_1099A4C0[v52] = 127; /*0x100b9d40*/
byte_1099A4C1[v52] = -1; /*0x100b9d46*/
v52 += 2; /*0x100b9d4c*/
}
while ( v52 < 0xB2 ); /*0x100b9d55*/
result = v2; /*0x100b9d5e*/
}
else
{
v4 = *(_WORD *)(a2 + 68); /*0x100b99f1*/
if ( v4 == 0 || v4 == -1 ) /*0x100b99ff*/
{
v5 = *(_WORD *)(a2 + 68); /*0x100b9a0c*/
dword_1099050C = v5; /*0x100b9a16*/
v6 = v5 == 0; /*0x100b9a1c*/
dword_10990508 = 513; /*0x100b9a1f*/
v7 = 22; /*0x100b9a29*/
v8 = (_BYTE *)(a2 + 14); /*0x100b9a2e*/
v9 = byte_1099A4C0; /*0x100b9a30*/
if ( v6 ) /*0x100b9a35*/
{
do /*0x100b9a4f*/
{
*v9 = v8[1]; /*0x100b9a43*/
v10 = v9 + 1; /*0x100b9a47*/
*v10 = *v8; /*0x100b9a48*/
v9 = v10 + 1; /*0x100b9a4a*/
v8 += 2; /*0x100b9a4b*/
--v7; /*0x100b9a4e*/
}
while ( v7 != 0 ); /*0x100b9a4f*/
v11 = &unk_1099A518; /*0x100b9a51*/
v12 = (_BYTE *)(a2 + 14); /*0x100b9a56*/
for ( n = 22; n != 0; --n ) /*0x100b9a58*/
{
*v11 = v12[1]; /*0x100b9a63*/
v14 = v11 + 1; /*0x100b9a67*/
*v14 = *v12; /*0x100b9a68*/
v11 = v14 + 1; /*0x100b9a6a*/
v12 += 2; /*0x100b9a6b*/
}
v15 = &unk_1099A4EC; /*0x100b9a74*/
v16 = (_BYTE *)(a2 + 78); /*0x100b9a79*/
for ( ii = 22; ii != 0; --ii ) /*0x100b9a7b*/
{
*v15 = v16[1]; /*0x100b9a83*/
v18 = v15 + 1; /*0x100b9a87*/
*v18 = *v16; /*0x100b9a88*/
v15 = v18 + 1; /*0x100b9a8a*/
v16 += 2; /*0x100b9a8b*/
}
v19 = &unk_1099A544; /*0x100b9a91*/
v20 = (_BYTE *)(a2 + 78); /*0x100b9a96*/
for ( jj = 22; jj != 0; --jj ) /*0x100b9a98*/
{
*v19 = v20[1]; /*0x100b9aa3*/
v22 = v19 + 1; /*0x100b9aa7*/
*v22 = *v20; /*0x100b9aa8*/
v19 = v22 + 1; /*0x100b9aaa*/
v20 += 2; /*0x100b9aab*/
}
result = 0; /*0x100b9ab4*/
}
else
{
do /*0x100b9acf*/
{
*v9 = v8[1]; /*0x100b9ac3*/
v23 = v9 + 1; /*0x100b9ac7*/
*v23 = *v8; /*0x100b9ac8*/
v9 = v23 + 1; /*0x100b9aca*/
v8 += 2; /*0x100b9acb*/
--v7; /*0x100b9ace*/
}
while ( v7 != 0 ); /*0x100b9acf*/
v24 = &unk_1099A544; /*0x100b9ad1*/
v25 = (_BYTE *)(a2 + 14); /*0x100b9ad6*/
for ( kk = 22; kk != 0; --kk ) /*0x100b9ad8*/
{
*v24 = v25[1]; /*0x100b9ae3*/
v27 = v24 + 1; /*0x100b9ae7*/
*v27 = *v25; /*0x100b9ae8*/
v24 = v27 + 1; /*0x100b9aea*/
v25 += 2; /*0x100b9aeb*/
}
v28 = &unk_1099A4EC; /*0x100b9af4*/
v29 = (_BYTE *)(a2 + 78); /*0x100b9af9*/
for ( mm = 22; mm != 0; --mm ) /*0x100b9afb*/
{
*v28 = v29[1]; /*0x100b9b03*/
v31 = v28 + 1; /*0x100b9b07*/
*v31 = *v29; /*0x100b9b08*/
v28 = v31 + 1; /*0x100b9b0a*/
v29 += 2; /*0x100b9b0b*/
}
v32 = &unk_1099A518; /*0x100b9b11*/
v33 = (_BYTE *)(a2 + 78); /*0x100b9b16*/
for ( nn = 22; nn != 0; --nn ) /*0x100b9b18*/
{
*v32 = v33[1]; /*0x100b9b23*/
v35 = v32 + 1; /*0x100b9b27*/
*v35 = *v33; /*0x100b9b28*/
v32 = v35 + 1; /*0x100b9b2a*/
v33 += 2; /*0x100b9b2b*/
}
result = 0; /*0x100b9b34*/
}
}
else
{
result = -2; /*0x100b9a04*/
}
}
break; /*0x100b9a0b*/
default:
return -2;
}
}
else
{
return -2; /*0x100b9d68*/
}
return result; /*0x100b99a6*/
}
