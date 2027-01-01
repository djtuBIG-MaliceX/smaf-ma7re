// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2480
// address: 0x100a2480
// end: 0x100a2a73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A2480(int a1)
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

if ( dword_10773868 != 0 ) /*0x100a248d*/
return -1; /*0x100a2496*/
if ( a1 != 20 ) /*0x100a24a2*/
return -2; /*0x100a24ad*/
dword_10773870 = 20; /*0x100a24b6*/
dword_10773874 = 0; /*0x100a24bc*/
dword_10773878 = 0; /*0x100a24c2*/
dword_1077387C = 0; /*0x100a24c8*/
dword_10773880 = 1; /*0x100a24ce*/
dword_10773884 = 0; /*0x100a24d4*/
sub_100A0950(); /*0x100a24da*/
dword_1077436C = 134; /*0x100a24f3*/
dword_10774370 = 2220; /*0x100a24f9*/
dword_10774388 = 134; /*0x100a24fe*/
dword_1077438C = 2220; /*0x100a2504*/
byte_10774348 = 0; /*0x100a2509*/
byte_10774349 = 0; /*0x100a250f*/
byte_1077434A = 0; /*0x100a2515*/
word_1077434C = 200; /*0x100a251b*/
dword_10774350 = 0; /*0x100a2524*/
word_10774354 = 1200; /*0x100a252a*/
word_107744C8 = 0; /*0x100a2533*/
byte_107744CA = 0; /*0x100a253a*/
byte_107744CB = 1; /*0x100a2540*/
dword_10774358[0] = (int)"HVTD"; /*0x100a2547*/
word_1077435C = v2; /*0x100a2551*/
dword_10774360 = 8; /*0x100a2558*/
word_10774368 = 3976; /*0x100a255e*/
word_1077436A = 22; /*0x100a2567*/
dword_10774364 = 37148; /*0x100a256e*/
dword_10774374 = (int)"HVTD"; /*0x100a2578*/
word_10774378 = v2; /*0x100a2582*/
dword_1077437C = 8; /*0x100a2589*/
word_10774384 = 4979; /*0x100a258f*/
word_10774386 = 22; /*0x100a2598*/
dword_10774380 = 37798; /*0x100a259f*/
dword_10774390 = 0; /*0x100a25a9*/
word_107743A2 = 0; /*0x100a25af*/
dword_10774398 = 0; /*0x100a25b6*/
dword_107743A4 = 0; /*0x100a25bc*/
dword_107743A8 = 0; /*0x100a25c2*/
dword_1077439C = 0; /*0x100a25c8*/
word_10774394 = 0; /*0x100a25ce*/
word_107743A0 = 0; /*0x100a25d5*/
dword_107743BC = 0; /*0x100a25dc*/
word_107743B6 = 0; /*0x100a25e2*/
word_107743B4 = 0; /*0x100a25e9*/
word_107743B2 = 0; /*0x100a25f0*/
word_107743B0 = 0; /*0x100a25f7*/
word_107743B8 = 0; /*0x100a25fe*/
dword_107743AC = (int)dword_10774358; /*0x100a2605*/
dword_10773868 = 1; /*0x100a260f*/
dword_1077386C = 0; /*0x100a2615*/
v3 = dword_107743F4; /*0x100a261b*/
v4 = (__int16 *)&unk_103FC228; /*0x100a2620*/
do /*0x100a2632*/
{
*v3 = (int)v4; /*0x100a2625*/
v4 += 23; /*0x100a2627*/
++v3; /*0x100a262a*/
}
while ( (int)v4 < (int)word_103FC508 ); /*0x100a2632*/
dword_10774434 = 0; /*0x100a2636*/
dword_10774438 = 0; /*0x100a263b*/
dword_1077443C = 0; /*0x100a2640*/
dword_10774440 = 0; /*0x100a2645*/
dword_10774444 = 0; /*0x100a264a*/
dword_10774448 = 0; /*0x100a264f*/
dword_1077444C = 0; /*0x100a2654*/
dword_10774450 = 0; /*0x100a2659*/
dword_10774454 = 0; /*0x100a265e*/
dword_10774458 = 0; /*0x100a2663*/
dword_1077445C = 0; /*0x100a2668*/
dword_10774460 = 0; /*0x100a266d*/
dword_10774464 = 0; /*0x100a2672*/
dword_10774468 = 0; /*0x100a2677*/
dword_1077446C = 0; /*0x100a267c*/
dword_10774470 = 0; /*0x100a2681*/
byte_10774474 = 0; /*0x100a268d*/
if ( dword_10773868 == 1 || dword_10773868 == 2 )
{
v5 = (unsigned __int8 *)dword_107743F4[0]; /*0x100a269e*/
if ( dword_107743F4[0] != 0 )
{
v6 = *(_BYTE *)dword_107743F4[0]; /*0x100a26ac*/
if ( *(_BYTE *)dword_107743F4[0] <= 2u && (*(_BYTE *)dword_107743F4[0] != 2 || dword_10774390 != 0) )
{
v7 = (unsigned __int8)byte_107743C0; /*0x100a26c4*/
byte_107743C0 = *(_BYTE *)dword_107743F4[0]; /*0x100a26cb*/
v8 = 7 * v6; /*0x100a26d3*/
v9 = &dword_10774358[v8] == nullptr; /*0x100a26d6*/
v10 = &dword_10774358[v8]; /*0x100a26d6*/
v46 = v7; /*0x100a26db*/
dword_107743AC = (int)v10; /*0x100a26df*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x100a26ea*/
if ( v11 != 0 )
{
v12 = dword_10773870 / (unsigned int)v11; /*0x100a2701*/
if ( v12 == 0 ) /*0x100a2705*/
v12 = 1; /*0x100a2707*/
dword_10773880 = v12; /*0x100a2709*/
v13 = sub_1016EC30(); /*0x100a2711*/
if ( v13 >= 0 )
{
word_107743C2 = v13 - 0x2000; /*0x100a2723*/
v14 = 0; /*0x100a2729*/
v15 = v5 + 3; /*0x100a272b*/
while ( 2 )
{
v16 = *v15; /*0x100a2730*/
v17 = v15[1]; /*0x100a2737*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x100a274d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_107743C4[v14] = v19 - 0x2000; /*0x100a276f*/
if ( v5[v14 + 19] != 0 ) /*0x100a277e*/
{
v20 = v5[v14 + 19] - 64; /*0x100a2780*/
if ( v20 >= 0 ) /*0x100a2783*/
{
v21 = 1; /*0x100a278c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x100a2785*/
v21 = -1; /*0x100a2787*/
}
word_107743D4[v14] = v21 * ((43688 * v20) >> 15); /*0x100a279d*/
}
else
{
word_107743D4[v14] = 0x8000; /*0x100a27a7*/
}
v22 = v5[v14 + 27]; /*0x100a27b1*/
if ( v22 <= 0x1F ) /*0x100a27b9*/
{
for ( i = 0; i < 3; ++i ) /*0x100a27bf*/
{
if ( v22 == (unsigned __int8)byte_103FC8C8[i] ) /*0x100a27ca*/
goto LABEL_51; /*0x100a27ca*/
}
byte_107743E4[v14++] = v22; /*0x100a27d6*/
v15 += 2; /*0x100a27dd*/
if ( v14 < 8 ) /*0x100a27e3*/
continue; /*0x100a27e3*/
v24 = v5[35]; /*0x100a27e9*/
v25 = v5[36]; /*0x100a27f0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x100a27fd*/
{
v26 = v24 | (v25 << 7); /*0x100a2806*/
if ( v26 <= 0x3FFF ) /*0x100a280d*/
{
if ( v26 < 0 ) /*0x100a2815*/
{
v26 = 0; /*0x100a281b*/
LABEL_40:
byte_107743F0 = 0; /*0x100a281d*/
dword_107743EC = v26; /*0x100a2823*/
goto LABEL_41; /*0x100a2823*/
}
if ( v26 != 0x3FFF ) /*0x100a2a50*/
goto LABEL_40; /*0x100a2a50*/
}
byte_107743F0 = 1; /*0x100a2a56*/
LABEL_41:
v41 = (char *)&dword_10774458 - (char *)v5; /*0x100a2828*/
v42 = (char *)&dword_10774450 + 1 - (char *)v5; /*0x100a2840*/
v43 = (char *)&dword_10774458 + 1 - (char *)v5; /*0x100a284b*/
v44 = (char *)&dword_10774450 + 2 - (char *)v5; /*0x100a2856*/
v27 = (char *)&dword_10774454 + 3 - (char *)v5; /*0x100a2869*/
v28 = (char *)((char *)&dword_10774450 - (char *)v5); /*0x100a286b*/
byte_107743F1 = v5[37] == 0; /*0x100a286f*/
v29 = v5 + 38; /*0x100a2874*/
v30 = &off_107744A8; /*0x100a2877*/
v45 = (char *)&dword_10774458 + 2 - (char *)v5; /*0x100a287c*/
for ( j = 2; j != 0; --j ) /*0x100a2880*/
{
v31 = *v29; /*0x100a288a*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x100a2892*/
v32 = 4 * (v31 >> 6); /*0x100a28a0*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x100a28b5*/
v29[v27] = (*v29 & 4) != 0; /*0x100a28c0*/
*v30 = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v32 + 48 * (*v29 & 3)); /*0x100a28d8*/
v33 = v29[1]; /*0x100a28dd*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x100a28e5*/
v34 = 4 * (v33 >> 6); /*0x100a28f7*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x100a290c*/
v29[v41] = (v29[1] & 4) != 0; /*0x100a2918*/
v30[1] = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v34 + 48 * (v29[1] & 3)); /*0x100a2935*/
v35 = v29[2]; /*0x100a293b*/
v29[v42] = (v35 & 0x20) != 0; /*0x100a2943*/
v36 = 4 * (v35 >> 6); /*0x100a2955*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x100a296a*/
v29[v43] = (v29[2] & 4) != 0; /*0x100a2976*/
v30[2] = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v36 + 48 * (v29[2] & 3)); /*0x100a2993*/
v37 = v29[3]; /*0x100a2999*/
v29[v44] = (v37 & 0x20) != 0; /*0x100a29a1*/
v38 = 4 * (v37 >> 6); /*0x100a29b3*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x100a29c8*/
v29[v45] = (v29[3] & 4) != 0; /*0x100a29d4*/
v39 = v29[3]; /*0x100a29d9*/
v29 += 4; /*0x100a29dc*/
v30 += 4; /*0x100a29df*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v38 + 48 * (v39 & 3)); /*0x100a29f3*/
}
dword_10773884 = 0; /*0x100a2a09*/
if ( (unsigned int)dword_1077386C >= 2 ) /*0x100a2a0f*/
dword_1077386C = 2; /*0x100a2a16*/
if ( dword_10773868 == 2 && v46 != (unsigned __int8)byte_107743C0 ) /*0x100a2a34*/
sub_100A1290(); /*0x100a2a36*/
byte_10774474 = 0; /*0x100a2a3e*/
return 0; /*0x100a2a4a*/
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
dword_10773868 = 0; /*0x100a2a62*/
return -1; /*0x100a2492*/
}
