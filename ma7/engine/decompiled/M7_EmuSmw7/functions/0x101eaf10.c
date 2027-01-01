// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EAF10
// address: 0x101eaf10
// end: 0x101eb197
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101EAF10(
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

v46 = 0; /*0x101eaf1e*/
v47 = 0; /*0x101eaf22*/
v48 = 0; /*0x101eaf26*/
v49 = 0; /*0x101eaf2a*/
v50 = 0; /*0x101eaf2e*/
v51 = 0; /*0x101eaf32*/
v52 = 0; /*0x101eaf37*/
v6 = a1 & 2; /*0x101eaf3b*/
v7 = a6; /*0x101eaf3f*/
v53 = 0; /*0x101eaf43*/
v45 = v6; /*0x101eaf48*/
if ( v6 != 0 ) /*0x101eaf4c*/
{
v8 = a6; /*0x101eaf4e*/
v7 = a6 + 27; /*0x101eaf50*/
}
else
{
v8 = nullptr; /*0x101eaf55*/
}
if ( v6 != 0 ) /*0x101eaf59*/
{
v9 = 30; /*0x101eaf5b*/
v10 = 43; /*0x101eaf60*/
}
else
{
v9 = 14; /*0x101eaf67*/
v10 = 16; /*0x101eaf6c*/
}
if ( a2 < v10 ) /*0x101eaf73*/
return 1; /*0x101eaf76*/
v12 = v7[3]; /*0x101eaf89*/
v13 = v7[2]; /*0x101eaf8f*/
if ( (v12 & 4) != 0 ) /*0x101eaf94*/
{
v14 = 48; /*0x101eaf96*/
v15 = v13 & 0xF8; /*0x101eaf98*/
}
else if ( (v13 & 1) != 0 ) /*0x101eafa0*/
{
v14 = 32; /*0x101eafa2*/
v15 = v13 & 0xF8; /*0x101eafa4*/
}
else
{
v14 = 0; /*0x101eafa9*/
v15 = 0x80; /*0x101eafab*/
}
LOBYTE(v46) = v15; /*0x101eafb0*/
v16 = v7[5]; /*0x101eafbd*/
BYTE1(v46) = v14 | (4 * v45) | v12 & 0xC3; /*0x101eafc2*/
BYTE2(v46) = v7[4] & 0xFA; /*0x101eafcc*/
LOBYTE(v47) = v7[6]; /*0x101eafd3*/
v17 = v7[8] & 0x77; /*0x101eafda*/
HIBYTE(v46) = v16; /*0x101eafdd*/
v18 = v7[7]; /*0x101eafe1*/
BYTE2(v47) = v17; /*0x101eafe4*/
BYTE1(v48) = v7[10]; /*0x101eafee*/
v19 = v7[12]; /*0x101eaff2*/
BYTE1(v47) = v18 & 0xFC; /*0x101eaff5*/
v20 = v7[9]; /*0x101eaff9*/
HIBYTE(v48) = v19; /*0x101eaffc*/
v21 = v7[14]; /*0x101eb000*/
LOBYTE(v48) = v20; /*0x101eb003*/
v22 = v7[11]; /*0x101eb007*/
BYTE1(v49) = v21; /*0x101eb00a*/
BYTE2(v48) = v22; /*0x101eb014*/
LOBYTE(v49) = v7[13]; /*0x101eb01b*/
if ( v45 != 0 ) /*0x101eb01f*/
{
v23 = (v8[25] >> 3) & 8; /*0x101eb038*/
BYTE1(v46) |= 2 * (*v8 & 2); /*0x101eb03b*/
BYTE2(v49) = v8[1] & 0x1F; /*0x101eb045*/
v24 = v8[2]; /*0x101eb05a*/
HIBYTE(v49) = v8[16] & 7 | (2 * (v8[16] & 0xF8)) | v23; /*0x101eb05d*/
LOBYTE(v50) = (v24 >> 1) & 0x1F; /*0x101eb068*/
v25 = (v24 << 7) | v8[3] & 0x7F; /*0x101eb075*/
v26 = v8[4]; /*0x101eb077*/
BYTE1(v50) = v25; /*0x101eb07a*/
BYTE2(v50) = (v26 >> 1) & 0x1F; /*0x101eb085*/
v27 = (v26 << 7) | v8[5] & 0x7F; /*0x101eb092*/
v28 = v8[6]; /*0x101eb094*/
HIBYTE(v50) = v27; /*0x101eb097*/
LOBYTE(v51) = (v28 >> 1) & 0x1F; /*0x101eb0a2*/
v29 = (v28 << 7) | v8[7] & 0x7F; /*0x101eb0af*/
v30 = v8[8]; /*0x101eb0b1*/
BYTE1(v51) = v29; /*0x101eb0b4*/
BYTE2(v51) = (v30 >> 1) & 0x1F; /*0x101eb0bf*/
v31 = (v30 << 7) | v8[9] & 0x7F; /*0x101eb0cc*/
v32 = v8[10]; /*0x101eb0ce*/
HIBYTE(v51) = v31; /*0x101eb0d1*/
LOBYTE(v52) = (v32 >> 1) & 0x1F; /*0x101eb0dc*/
v33 = (v32 << 7) | v8[11] & 0x7F; /*0x101eb0e9*/
v34 = v8[12] & 0x1F; /*0x101eb0ee*/
BYTE1(v52) = v33; /*0x101eb0f1*/
v35 = v8[13]; /*0x101eb0f5*/
BYTE2(v52) = v34; /*0x101eb0f8*/
v36 = v8[26]; /*0x101eb0fc*/
HIBYTE(v52) = v35 & 0x1F; /*0x101eb102*/
v37 = v8[15]; /*0x101eb106*/
v38 = (v36 & 1) == 0; /*0x101eb109*/
v39 = v8[14]; /*0x101eb10c*/
if ( v38 ) /*0x101eb10f*/
{
v40 = v39 & 0x1F; /*0x101eb11f*/
v41 = v37 & 0x1F; /*0x101eb122*/
}
else
{
v40 = v39 & 0x1F | 0x80; /*0x101eb117*/
v41 = v37 & 0x1F | 0x80; /*0x101eb11a*/
}
LOBYTE(v53) = v40; /*0x101eb125*/
HIBYTE(v53) = v41; /*0x101eb129*/
}
v42 = v7[1] + (*v7 << 8); /*0x101eb137*/
v43 = v7[15]; /*0x101eb139*/
v44 = v43 & 0x7F; /*0x101eb145*/
if ( v43 >= 0 ) /*0x101eb147*/
{
sub_101EADE0(a1: a3, a2: v44); /*0x101eb14f*/
v44 += 128; /*0x101eb157*/
}
sub_101C1170(a1: a3, a2: a4, a3: a5, a4: 1, a5: v42, a6: v44, a7: 0, a8: 0x7Fu, a9: (int)&v46, a10: v9); /*0x101eb17c*/
return 0; /*0x101eaf75*/
}
