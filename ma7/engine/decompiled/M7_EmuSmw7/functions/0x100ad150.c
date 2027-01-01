// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD150
// address: 0x100ad150
// end: 0x100ad3d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100AD150(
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

v46 = 0; /*0x100ad15e*/
v47 = 0; /*0x100ad162*/
v48 = 0; /*0x100ad166*/
v49 = 0; /*0x100ad16a*/
v50 = 0; /*0x100ad16e*/
v51 = 0; /*0x100ad172*/
v52 = 0; /*0x100ad177*/
v6 = a1 & 2; /*0x100ad17b*/
v7 = a6; /*0x100ad17f*/
v53 = 0; /*0x100ad183*/
v45 = v6; /*0x100ad188*/
if ( v6 != 0 ) /*0x100ad18c*/
{
v8 = a6; /*0x100ad18e*/
v7 = a6 + 27; /*0x100ad190*/
}
else
{
v8 = nullptr; /*0x100ad195*/
}
if ( v6 != 0 ) /*0x100ad199*/
{
v9 = 30; /*0x100ad19b*/
v10 = 43; /*0x100ad1a0*/
}
else
{
v9 = 14; /*0x100ad1a7*/
v10 = 16; /*0x100ad1ac*/
}
if ( a2 < v10 ) /*0x100ad1b3*/
return 1; /*0x100ad1b6*/
v12 = v7[3]; /*0x100ad1c9*/
v13 = v7[2]; /*0x100ad1cf*/
if ( (v12 & 4) != 0 ) /*0x100ad1d4*/
{
v14 = 48; /*0x100ad1d6*/
v15 = v13 & 0xF8; /*0x100ad1d8*/
}
else if ( (v13 & 1) != 0 ) /*0x100ad1e0*/
{
v14 = 32; /*0x100ad1e2*/
v15 = v13 & 0xF8; /*0x100ad1e4*/
}
else
{
v14 = 0; /*0x100ad1e9*/
v15 = 0x80; /*0x100ad1eb*/
}
LOBYTE(v46) = v15; /*0x100ad1f0*/
v16 = v7[5]; /*0x100ad1fd*/
BYTE1(v46) = v14 | (4 * v45) | v12 & 0xC3; /*0x100ad202*/
BYTE2(v46) = v7[4] & 0xFA; /*0x100ad20c*/
LOBYTE(v47) = v7[6]; /*0x100ad213*/
v17 = v7[8] & 0x77; /*0x100ad21a*/
HIBYTE(v46) = v16; /*0x100ad21d*/
v18 = v7[7]; /*0x100ad221*/
BYTE2(v47) = v17; /*0x100ad224*/
BYTE1(v48) = v7[10]; /*0x100ad22e*/
v19 = v7[12]; /*0x100ad232*/
BYTE1(v47) = v18 & 0xFC; /*0x100ad235*/
v20 = v7[9]; /*0x100ad239*/
HIBYTE(v48) = v19; /*0x100ad23c*/
v21 = v7[14]; /*0x100ad240*/
LOBYTE(v48) = v20; /*0x100ad243*/
v22 = v7[11]; /*0x100ad247*/
BYTE1(v49) = v21; /*0x100ad24a*/
BYTE2(v48) = v22; /*0x100ad254*/
LOBYTE(v49) = v7[13]; /*0x100ad25b*/
if ( v45 != 0 ) /*0x100ad25f*/
{
v23 = (v8[25] >> 3) & 8; /*0x100ad278*/
BYTE1(v46) |= 2 * (*v8 & 2); /*0x100ad27b*/
BYTE2(v49) = v8[1] & 0x1F; /*0x100ad285*/
v24 = v8[2]; /*0x100ad29a*/
HIBYTE(v49) = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | v23; /*0x100ad29d*/
LOBYTE(v50) = (v24 >> 1) & 0x1F; /*0x100ad2a8*/
v25 = (v24 << 7) | v8[3] & 0x7F; /*0x100ad2b5*/
v26 = v8[4]; /*0x100ad2b7*/
BYTE1(v50) = v25; /*0x100ad2ba*/
BYTE2(v50) = (v26 >> 1) & 0x1F; /*0x100ad2c5*/
v27 = (v26 << 7) | v8[5] & 0x7F; /*0x100ad2d2*/
v28 = v8[6]; /*0x100ad2d4*/
HIBYTE(v50) = v27; /*0x100ad2d7*/
LOBYTE(v51) = (v28 >> 1) & 0x1F; /*0x100ad2e2*/
v29 = (v28 << 7) | v8[7] & 0x7F; /*0x100ad2ef*/
v30 = v8[8]; /*0x100ad2f1*/
BYTE1(v51) = v29; /*0x100ad2f4*/
BYTE2(v51) = (v30 >> 1) & 0x1F; /*0x100ad2ff*/
v31 = (v30 << 7) | v8[9] & 0x7F; /*0x100ad30c*/
v32 = v8[10]; /*0x100ad30e*/
HIBYTE(v51) = v31; /*0x100ad311*/
LOBYTE(v52) = (v32 >> 1) & 0x1F; /*0x100ad31c*/
v33 = (v32 << 7) | v8[11] & 0x7F; /*0x100ad329*/
v34 = v8[12] & 0x1F; /*0x100ad32e*/
BYTE1(v52) = v33; /*0x100ad331*/
v35 = v8[13]; /*0x100ad335*/
BYTE2(v52) = v34; /*0x100ad338*/
v36 = v8[26]; /*0x100ad33c*/
HIBYTE(v52) = v35 & 0x1F; /*0x100ad342*/
v37 = v8[15]; /*0x100ad346*/
v38 = (v36 & 1) == 0; /*0x100ad349*/
v39 = v8[14]; /*0x100ad34c*/
if ( v38 ) /*0x100ad34f*/
{
v40 = v39 & 0x1F; /*0x100ad35f*/
v41 = v37 & 0x1F; /*0x100ad362*/
}
else
{
v40 = v39 & 0x1F | 0x80; /*0x100ad357*/
v41 = v37 & 0x1F | 0x80; /*0x100ad35a*/
}
LOBYTE(v53) = v40; /*0x100ad365*/
HIBYTE(v53) = v41; /*0x100ad369*/
}
v42 = v7[1] + (*v7 << 8); /*0x100ad377*/
v43 = v7[15]; /*0x100ad379*/
v44 = v43 & 0x7F; /*0x100ad385*/
if ( v43 >= 0 ) /*0x100ad387*/
{
sub_100AD020(a1: a3, a2: v44); /*0x100ad38f*/
v44 += 128; /*0x100ad397*/
}
sub_1008B7D0(a1: a3, a2: a4, a3: a5, a4: 1, a5: v42, a6: v44, a7: 0, a8: 0x7Fu, a9: (int)&v46, a10: v9); /*0x100ad3bc*/
return 0; /*0x100ad1b5*/
}
