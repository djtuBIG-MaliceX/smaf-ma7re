// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8070
// address: 0x101d8070
// end: 0x101d8663
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D8070(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // edi
char *v28; // ebp
unsigned __int8 *v29; // eax
_UNKNOWN **v30; // ecx
unsigned __int8 v31; // bl
int v32; // esi
unsigned __int8 v33; // bl
int v34; // esi
unsigned __int8 v35; // bl
int v36; // esi
unsigned __int8 v37; // bl
int v38; // esi
unsigned __int8 v39; // dl
int j; // [esp+4h] [ebp-1Ch]
int v41; // [esp+8h] [ebp-18h]
int v42; // [esp+Ch] [ebp-14h]
int v43; // [esp+10h] [ebp-10h]
int v44; // [esp+14h] [ebp-Ch]
int v45; // [esp+18h] [ebp-8h]
int v46; // [esp+1Ch] [ebp-4h]

if ( dword_1078C0F0 != 0 ) /*0x101d807d*/
return -1; /*0x101d8086*/
if ( a1 != 20 ) /*0x101d8092*/
return -2; /*0x101d809d*/
dword_1078C0F8 = 20; /*0x101d80a6*/
dword_1078C0FC = 0; /*0x101d80ac*/
dword_1078C100 = 0; /*0x101d80b2*/
dword_1078C104 = 0; /*0x101d80b8*/
dword_1078C108 = 1; /*0x101d80be*/
dword_1078C10C = 0; /*0x101d80c4*/
sub_101D6540(); /*0x101d80ca*/
dword_1078CBF4 = 134; /*0x101d80e3*/
dword_1078CBF8 = 2220; /*0x101d80e9*/
dword_1078CC10 = 134; /*0x101d80ee*/
dword_1078CC14 = 2220; /*0x101d80f4*/
byte_1078CBD0 = 0; /*0x101d80f9*/
byte_1078CBD1 = 0; /*0x101d80ff*/
byte_1078CBD2 = 0; /*0x101d8105*/
word_1078CBD4 = 200; /*0x101d810b*/
dword_1078CBD8 = 0; /*0x101d8114*/
word_1078CBDC = 1200; /*0x101d811a*/
word_1078CD50 = 0; /*0x101d8123*/
byte_1078CD52 = 0; /*0x101d812a*/
byte_1078CD53 = 1; /*0x101d8130*/
dword_1078CBE0[0] = (int)"HVTD"; /*0x101d8137*/
word_1078CBE4 = v2; /*0x101d8141*/
dword_1078CBE8 = 8; /*0x101d8148*/
word_1078CBF0 = 3976; /*0x101d814e*/
word_1078CBF2 = 22; /*0x101d8157*/
dword_1078CBEC = 37148; /*0x101d815e*/
dword_1078CBFC = (int)"HVTD"; /*0x101d8168*/
word_1078CC00 = v2; /*0x101d8172*/
dword_1078CC04 = 8; /*0x101d8179*/
word_1078CC0C = 4979; /*0x101d817f*/
word_1078CC0E = 22; /*0x101d8188*/
dword_1078CC08 = 37798; /*0x101d818f*/
dword_1078CC18 = 0; /*0x101d8199*/
word_1078CC2A = 0; /*0x101d819f*/
dword_1078CC20 = 0; /*0x101d81a6*/
dword_1078CC2C = 0; /*0x101d81ac*/
dword_1078CC30 = 0; /*0x101d81b2*/
dword_1078CC24 = 0; /*0x101d81b8*/
word_1078CC1C = 0; /*0x101d81be*/
word_1078CC28 = 0; /*0x101d81c5*/
dword_1078CC44 = 0; /*0x101d81cc*/
word_1078CC3E = 0; /*0x101d81d2*/
word_1078CC3C = 0; /*0x101d81d9*/
word_1078CC3A = 0; /*0x101d81e0*/
word_1078CC38 = 0; /*0x101d81e7*/
word_1078CC40 = 0; /*0x101d81ee*/
dword_1078CC34 = (int)dword_1078CBE0; /*0x101d81f5*/
dword_1078C0F0 = 1; /*0x101d81ff*/
dword_1078C0F4 = 0; /*0x101d8205*/
v3 = dword_1078CC7C; /*0x101d820b*/
v4 = (__int16 *)&unk_10662600; /*0x101d8210*/
do /*0x101d8222*/
{
*v3 = (int)v4; /*0x101d8215*/
v4 += 23; /*0x101d8217*/
++v3; /*0x101d821a*/
}
while ( (int)v4 < (int)word_106628E0 ); /*0x101d8222*/
dword_1078CCBC = 0; /*0x101d8226*/
dword_1078CCC0 = 0; /*0x101d822b*/
dword_1078CCC4 = 0; /*0x101d8230*/
dword_1078CCC8 = 0; /*0x101d8235*/
dword_1078CCCC = 0; /*0x101d823a*/
dword_1078CCD0 = 0; /*0x101d823f*/
dword_1078CCD4 = 0; /*0x101d8244*/
dword_1078CCD8 = 0; /*0x101d8249*/
dword_1078CCDC = 0; /*0x101d824e*/
dword_1078CCE0 = 0; /*0x101d8253*/
dword_1078CCE4 = 0; /*0x101d8258*/
dword_1078CCE8 = 0; /*0x101d825d*/
dword_1078CCEC = 0; /*0x101d8262*/
dword_1078CCF0 = 0; /*0x101d8267*/
dword_1078CCF4 = 0; /*0x101d826c*/
dword_1078CCF8 = 0; /*0x101d8271*/
byte_1078CCFC = 0; /*0x101d827d*/
if ( dword_1078C0F0 == 1 || dword_1078C0F0 == 2 )
{
v5 = (unsigned __int8 *)dword_1078CC7C[0]; /*0x101d828e*/
if ( dword_1078CC7C[0] != 0 )
{
v6 = *(_BYTE *)dword_1078CC7C[0]; /*0x101d829c*/
if ( *(_BYTE *)dword_1078CC7C[0] <= 2u && (*(_BYTE *)dword_1078CC7C[0] != 2 || dword_1078CC18 != 0) )
{
v7 = (unsigned __int8)byte_1078CC48; /*0x101d82b4*/
byte_1078CC48 = *(_BYTE *)dword_1078CC7C[0]; /*0x101d82bb*/
v8 = 7 * v6; /*0x101d82c3*/
v9 = &dword_1078CBE0[v8] == nullptr; /*0x101d82c6*/
v10 = &dword_1078CBE0[v8]; /*0x101d82c6*/
v46 = v7; /*0x101d82cb*/
dword_1078CC34 = (int)v10; /*0x101d82cf*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x101d82da*/
if ( v11 != 0 )
{
v12 = dword_1078C0F8 / (unsigned int)v11; /*0x101d82f1*/
if ( v12 == 0 ) /*0x101d82f5*/
v12 = 1; /*0x101d82f7*/
dword_1078C108 = v12; /*0x101d82f9*/
v13 = sub_1016EC30(a1: (unsigned __int8 *)(dword_1078CC7C[0] + 1)); /*0x101d8301*/
if ( v13 >= 0 )
{
word_1078CC4A = v13 - 0x2000; /*0x101d8313*/
v14 = 0; /*0x101d8319*/
v15 = v5 + 3; /*0x101d831b*/
while ( 2 )
{
v16 = *v15; /*0x101d8320*/
v17 = v15[1]; /*0x101d8327*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x101d833d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1078CC4C[v14] = v19 - 0x2000; /*0x101d835f*/
if ( v5[v14 + 19] != 0 ) /*0x101d836e*/
{
v20 = v5[v14 + 19] - 64; /*0x101d8370*/
if ( v20 >= 0 ) /*0x101d8373*/
{
v21 = 1; /*0x101d837c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x101d8375*/
v21 = -1; /*0x101d8377*/
}
word_1078CC5C[v14] = v21 * ((43688 * v20) >> 15); /*0x101d838d*/
}
else
{
word_1078CC5C[v14] = 0x8000; /*0x101d8397*/
}
v22 = v5[v14 + 27]; /*0x101d83a1*/
if ( v22 <= 0x1F ) /*0x101d83a9*/
{
for ( i = 0; i < 3; ++i ) /*0x101d83af*/
{
if ( v22 == (unsigned __int8)byte_10662CA0[i] ) /*0x101d83ba*/
goto LABEL_51; /*0x101d83ba*/
}
byte_1078CC6C[v14++] = v22; /*0x101d83c6*/
v15 += 2; /*0x101d83cd*/
if ( v14 < 8 ) /*0x101d83d3*/
continue; /*0x101d83d3*/
v24 = v5[35]; /*0x101d83d9*/
v25 = v5[36]; /*0x101d83e0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x101d83ed*/
{
v26 = v24 | (v25 << 7); /*0x101d83f6*/
if ( v26 <= 0x3FFF ) /*0x101d83fd*/
{
if ( v26 < 0 ) /*0x101d8405*/
{
v26 = 0; /*0x101d840b*/
LABEL_40:
byte_1078CC78 = 0; /*0x101d840d*/
dword_1078CC74 = v26; /*0x101d8413*/
goto LABEL_41; /*0x101d8413*/
}
if ( v26 != 0x3FFF ) /*0x101d8640*/
goto LABEL_40; /*0x101d8640*/
}
byte_1078CC78 = 1; /*0x101d8646*/
LABEL_41:
v41 = (char *)&dword_1078CCE0 - (char *)v5; /*0x101d8418*/
v42 = (char *)&dword_1078CCD8 + 1 - (char *)v5; /*0x101d8430*/
v43 = (char *)&dword_1078CCE0 + 1 - (char *)v5; /*0x101d843b*/
v44 = (char *)&dword_1078CCD8 + 2 - (char *)v5; /*0x101d8446*/
v27 = (char *)&dword_1078CCDC + 3 - (char *)v5; /*0x101d8459*/
v28 = (char *)((char *)&dword_1078CCD8 - (char *)v5); /*0x101d845b*/
byte_1078CC79 = v5[37] == 0; /*0x101d845f*/
v29 = v5 + 38; /*0x101d8464*/
v30 = &off_1078CD30; /*0x101d8467*/
v45 = (char *)&dword_1078CCE0 + 2 - (char *)v5; /*0x101d846c*/
for ( j = 2; j != 0; --j ) /*0x101d8470*/
{
v31 = *v29; /*0x101d847a*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x101d8482*/
v32 = 4 * (v31 >> 6); /*0x101d8490*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x101d84a5*/
v29[v27] = (*v29 & 4) != 0; /*0x101d84b0*/
*v30 = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v32 + 48 * (*v29 & 3)); /*0x101d84c8*/
v33 = v29[1]; /*0x101d84cd*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x101d84d5*/
v34 = 4 * (v33 >> 6); /*0x101d84e7*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x101d84fc*/
v29[v41] = (v29[1] & 4) != 0; /*0x101d8508*/
v30[1] = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v34 + 48 * (v29[1] & 3)); /*0x101d8525*/
v35 = v29[2]; /*0x101d852b*/
v29[v42] = (v35 & 0x20) != 0; /*0x101d8533*/
v36 = 4 * (v35 >> 6); /*0x101d8545*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x101d855a*/
v29[v43] = (v29[2] & 4) != 0; /*0x101d8566*/
v30[2] = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v36 + 48 * (v29[2] & 3)); /*0x101d8583*/
v37 = v29[3]; /*0x101d8589*/
v29[v44] = (v37 & 0x20) != 0; /*0x101d8591*/
v38 = 4 * (v37 >> 6); /*0x101d85a3*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_10662FD0 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x101d85b8*/
v29[v45] = (v29[3] & 4) != 0; /*0x101d85c4*/
v39 = v29[3]; /*0x101d85c9*/
v29 += 4; /*0x101d85cc*/
v30 += 4; /*0x101d85cf*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_10663150 + 48 * v38 + 48 * (v39 & 3)); /*0x101d85e3*/
}
dword_1078C10C = 0; /*0x101d85f9*/
if ( (unsigned int)dword_1078C0F4 >= 2 ) /*0x101d85ff*/
dword_1078C0F4 = 2; /*0x101d8606*/
if ( dword_1078C0F0 == 2 && v46 != (unsigned __int8)byte_1078CC48 ) /*0x101d8624*/
sub_101D6E80(); /*0x101d8626*/
byte_1078CCFC = 0; /*0x101d862e*/
return 0; /*0x101d863a*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_51:
dword_1078C0F0 = 0; /*0x101d8652*/
return -1; /*0x101d8082*/
}
