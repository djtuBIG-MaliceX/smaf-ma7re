// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114630
// address: 0x10114630
// end: 0x101148b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10114630(
char a1,
unsigned int a2,
int a3,
unsigned __int8 a4,
unsigned __int8 a5,
unsigned __int8 *a6)
{
char v6; // cl
unsigned __int8 *v7; // esi
unsigned __int8 *v8; // eax
unsigned int v9; // ebp
unsigned int v10; // ecx
unsigned __int8 v12; // cl
unsigned __int8 v13; // dl
char v14; // bl
char v15; // dl
unsigned __int8 v16; // dl
char v17; // cl
unsigned __int8 v18; // dl
unsigned __int8 v19; // cl
unsigned __int8 v20; // dl
unsigned __int8 v21; // cl
unsigned __int8 v22; // dl
char v23; // dl
unsigned __int8 v24; // cl
char v25; // dl
unsigned __int8 v26; // cl
char v27; // dl
unsigned __int8 v28; // cl
char v29; // dl
unsigned __int8 v30; // cl
char v31; // dl
unsigned __int8 v32; // cl
char v33; // dl
char v34; // cl
unsigned __int8 v35; // dl
unsigned __int8 v36; // cl
unsigned __int8 v37; // dl
bool v38; // zf
unsigned __int8 v39; // cl
char v40; // cl
char v41; // dl
__int16 v42; // di
char v43; // al
int v44; // esi
char v45; // [esp+Bh] [ebp-25h]
int v46; // [esp+Ch] [ebp-24h] BYREF
int v47; // [esp+10h] [ebp-20h]
int v48; // [esp+14h] [ebp-1Ch]
int v49; // [esp+18h] [ebp-18h]
int v50; // [esp+1Ch] [ebp-14h]
int v51; // [esp+20h] [ebp-10h]
int v52; // [esp+24h] [ebp-Ch]
__int16 v53; // [esp+28h] [ebp-8h]

v46 = 0; /*0x1011463e*/
v47 = 0; /*0x10114642*/
v48 = 0; /*0x10114646*/
v49 = 0; /*0x1011464a*/
v50 = 0; /*0x1011464e*/
v51 = 0; /*0x10114652*/
v52 = 0; /*0x10114657*/
v6 = a1 & 2; /*0x1011465b*/
v7 = a6; /*0x1011465f*/
v53 = 0; /*0x10114663*/
v45 = v6; /*0x10114668*/
if ( v6 != 0 ) /*0x1011466c*/
{
v8 = a6; /*0x1011466e*/
v7 = a6 + 27; /*0x10114670*/
}
else
{
v8 = nullptr; /*0x10114675*/
}
if ( v6 != 0 ) /*0x10114679*/
{
v9 = 30; /*0x1011467b*/
v10 = 43; /*0x10114680*/
}
else
{
v9 = 14; /*0x10114687*/
v10 = 16; /*0x1011468c*/
}
if ( a2 < v10 ) /*0x10114693*/
return 1; /*0x10114696*/
v12 = v7[3]; /*0x101146a9*/
v13 = v7[2]; /*0x101146af*/
if ( (v12 & 4) != 0 ) /*0x101146b4*/
{
v14 = 48; /*0x101146b6*/
v15 = v13 & 0xF8; /*0x101146b8*/
}
else if ( (v13 & 1) != 0 ) /*0x101146c0*/
{
v14 = 32; /*0x101146c2*/
v15 = v13 & 0xF8; /*0x101146c4*/
}
else
{
v14 = 0; /*0x101146c9*/
v15 = 0x80; /*0x101146cb*/
}
LOBYTE(v46) = v15; /*0x101146d0*/
v16 = v7[5]; /*0x101146dd*/
BYTE1(v46) = v14 | (4 * v45) | v12 & 0xC3; /*0x101146e2*/
BYTE2(v46) = v7[4] & 0xFA; /*0x101146ec*/
LOBYTE(v47) = v7[6]; /*0x101146f3*/
v17 = v7[8] & 0x77; /*0x101146fa*/
HIBYTE(v46) = v16; /*0x101146fd*/
v18 = v7[7]; /*0x10114701*/
BYTE2(v47) = v17; /*0x10114704*/
BYTE1(v48) = v7[10]; /*0x1011470e*/
v19 = v7[12]; /*0x10114712*/
BYTE1(v47) = v18 & 0xFC; /*0x10114715*/
v20 = v7[9]; /*0x10114719*/
HIBYTE(v48) = v19; /*0x1011471c*/
v21 = v7[14]; /*0x10114720*/
LOBYTE(v48) = v20; /*0x10114723*/
v22 = v7[11]; /*0x10114727*/
BYTE1(v49) = v21; /*0x1011472a*/
BYTE2(v48) = v22; /*0x10114734*/
LOBYTE(v49) = v7[13]; /*0x1011473b*/
if ( v45 != 0 ) /*0x1011473f*/
{
v23 = (v8[25] >> 3) & 8; /*0x10114758*/
BYTE1(v46) |= 2 * (*v8 & 2); /*0x1011475b*/
BYTE2(v49) = v8[1] & 0x1F; /*0x10114765*/
v24 = v8[2]; /*0x1011477a*/
HIBYTE(v49) = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | v23; /*0x1011477d*/
LOBYTE(v50) = (v24 >> 1) & 0x1F; /*0x10114788*/
v25 = (v24 << 7) | v8[3] & 0x7F; /*0x10114795*/
v26 = v8[4]; /*0x10114797*/
BYTE1(v50) = v25; /*0x1011479a*/
BYTE2(v50) = (v26 >> 1) & 0x1F; /*0x101147a5*/
v27 = (v26 << 7) | v8[5] & 0x7F; /*0x101147b2*/
v28 = v8[6]; /*0x101147b4*/
HIBYTE(v50) = v27; /*0x101147b7*/
LOBYTE(v51) = (v28 >> 1) & 0x1F; /*0x101147c2*/
v29 = (v28 << 7) | v8[7] & 0x7F; /*0x101147cf*/
v30 = v8[8]; /*0x101147d1*/
BYTE1(v51) = v29; /*0x101147d4*/
BYTE2(v51) = (v30 >> 1) & 0x1F; /*0x101147df*/
v31 = (v30 << 7) | v8[9] & 0x7F; /*0x101147ec*/
v32 = v8[10]; /*0x101147ee*/
HIBYTE(v51) = v31; /*0x101147f1*/
LOBYTE(v52) = (v32 >> 1) & 0x1F; /*0x101147fc*/
v33 = (v32 << 7) | v8[11] & 0x7F; /*0x10114809*/
v34 = v8[12] & 0x1F; /*0x1011480e*/
BYTE1(v52) = v33; /*0x10114811*/
v35 = v8[13]; /*0x10114815*/
BYTE2(v52) = v34; /*0x10114818*/
v36 = v8[26]; /*0x1011481c*/
HIBYTE(v52) = v35 & 0x1F; /*0x10114822*/
v37 = v8[15]; /*0x10114826*/
v38 = (v36 & 1) == 0; /*0x10114829*/
v39 = v8[14]; /*0x1011482c*/
if ( v38 ) /*0x1011482f*/
{
v40 = v39 & 0x1F; /*0x1011483f*/
v41 = v37 & 0x1F; /*0x10114842*/
}
else
{
v40 = v39 & 0x1F | 0x80; /*0x10114837*/
v41 = v37 & 0x1F | 0x80; /*0x1011483a*/
}
LOBYTE(v53) = v40; /*0x10114845*/
HIBYTE(v53) = v41; /*0x10114849*/
}
v42 = v7[1] + (*v7 << 8); /*0x10114857*/
v43 = v7[15]; /*0x10114859*/
v44 = v43 & 0x7F; /*0x10114865*/
if ( v43 >= 0 ) /*0x10114867*/
{
sub_10114500(a1: a3, a2: v44); /*0x1011486f*/
v44 += 128; /*0x10114877*/
}
sub_100F2A70(a1: a3, a2: a4, a3: a5, a4: 1, a5: v42, a6: v44, a7: 0, a8: 0x7Fu, a9: (int)&v46, a10: v9); /*0x1011489c*/
return 0; /*0x10114695*/
}
