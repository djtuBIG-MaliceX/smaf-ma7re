// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002D7E0
// address: 0x1002d7e0
// end: 0x1002ddcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002D7E0(int a1)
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
int v27; // ebx
int v28; // edi
char *v29; // ebp
unsigned __int8 *v30; // eax
_UNKNOWN **v31; // ecx
unsigned int v32; // esi
int v33; // esi
unsigned __int8 v34; // dl
int v35; // esi
unsigned __int8 v36; // dl
int v37; // esi
unsigned __int8 v38; // dl
unsigned int v39; // esi
unsigned int v40; // edx
int v41; // esi
int v42; // [esp+4h] [ebp-1Ch]
char *v43; // [esp+8h] [ebp-18h]
int v44; // [esp+Ch] [ebp-14h]
int v45; // [esp+10h] [ebp-10h]
int v46; // [esp+14h] [ebp-Ch]
char *v47; // [esp+18h] [ebp-8h]
int v48; // [esp+1Ch] [ebp-4h]

if ( dword_1076A8D8 != 0 ) /*0x1002d7ed*/
return -1; /*0x1002d7f6*/
if ( a1 != 20 ) /*0x1002d802*/
return -2; /*0x1002d80d*/
dword_1076A8E0 = 20; /*0x1002d816*/
dword_1076A8E4 = 0; /*0x1002d81c*/
dword_1076A8E8 = 0; /*0x1002d822*/
dword_1076A8EC = 0; /*0x1002d828*/
dword_1076A8F0 = 1; /*0x1002d82e*/
dword_1076A8F4 = 0; /*0x1002d834*/
sub_1002B6C0(); /*0x1002d83a*/
dword_1076B430 = 109; /*0x1002d853*/
dword_1076B434 = 5065; /*0x1002d859*/
dword_1076B44C = 109; /*0x1002d85e*/
dword_1076B450 = 5065; /*0x1002d864*/
byte_1076B3C9 = 0; /*0x1002d869*/
byte_1076B3CA = 0; /*0x1002d86f*/
byte_1076B3C8 = 0; /*0x1002d875*/
byte_1076B40C = 0; /*0x1002d87b*/
word_1076B410 = 200; /*0x1002d881*/
dword_1076B414 = 0; /*0x1002d88a*/
word_1076B418 = 1200; /*0x1002d890*/
word_1076B58C = 0; /*0x1002d899*/
byte_1076B58E = 0; /*0x1002d8a0*/
byte_1076B58F = 1; /*0x1002d8a6*/
dword_1076B41C[0] = (int)"HVTD"; /*0x1002d8ad*/
word_1076B420 = v2; /*0x1002d8b7*/
dword_1076B424 = 8; /*0x1002d8be*/
word_1076B42C = 3769; /*0x1002d8c4*/
word_1076B42E = 17; /*0x1002d8cd*/
dword_1076B428 = 134993; /*0x1002d8d4*/
dword_1076B438 = (int)"HVTD"; /*0x1002d8de*/
word_1076B43C = v2; /*0x1002d8e8*/
dword_1076B440 = 8; /*0x1002d8ef*/
word_1076B448 = 4654; /*0x1002d8f5*/
word_1076B44A = 17; /*0x1002d8fe*/
dword_1076B444 = 144041; /*0x1002d905*/
dword_1076B454 = 0; /*0x1002d90f*/
word_1076B466 = 0; /*0x1002d915*/
dword_1076B45C = 0; /*0x1002d91c*/
dword_1076B468 = 0; /*0x1002d922*/
dword_1076B46C = 0; /*0x1002d928*/
dword_1076B460 = 0; /*0x1002d92e*/
word_1076B458 = 0; /*0x1002d934*/
word_1076B464 = 0; /*0x1002d93b*/
dword_1076B480 = 0; /*0x1002d942*/
word_1076B47A = 0; /*0x1002d948*/
word_1076B478 = 0; /*0x1002d94f*/
word_1076B476 = 0; /*0x1002d956*/
word_1076B474 = 0; /*0x1002d95d*/
word_1076B47C = 0; /*0x1002d964*/
dword_1076B470 = (int)dword_1076B41C; /*0x1002d96b*/
dword_1076A8D8 = 1; /*0x1002d975*/
dword_1076A8DC = 0; /*0x1002d97b*/
v3 = dword_1076B4B8; /*0x1002d981*/
v4 = (__int16 *)&unk_1031B1D0; /*0x1002d986*/
do /*0x1002d99d*/
{
*v3 = (int)v4; /*0x1002d990*/
v4 += 23; /*0x1002d992*/
++v3; /*0x1002d995*/
}
while ( (int)v4 < (int)word_1031B4B0 ); /*0x1002d99d*/
dword_1076B4F8 = 0; /*0x1002d9a1*/
dword_1076B4FC = 0; /*0x1002d9a6*/
dword_1076B500 = 0; /*0x1002d9ab*/
dword_1076B504 = 0; /*0x1002d9b0*/
dword_1076B508 = 0; /*0x1002d9b5*/
dword_1076B50C = 0; /*0x1002d9ba*/
dword_1076B510 = 0; /*0x1002d9bf*/
dword_1076B514 = 0; /*0x1002d9c4*/
dword_1076B518 = 0; /*0x1002d9c9*/
dword_1076B51C = 0; /*0x1002d9ce*/
dword_1076B520 = 0; /*0x1002d9d3*/
dword_1076B524 = 0; /*0x1002d9d8*/
dword_1076B528 = 0; /*0x1002d9dd*/
dword_1076B52C = 0; /*0x1002d9e2*/
dword_1076B530 = 0; /*0x1002d9e7*/
dword_1076B534 = 0; /*0x1002d9ec*/
byte_1076B538 = 0; /*0x1002d9f8*/
if ( dword_1076A8D8 == 1 || dword_1076A8D8 == 2 )
{
v5 = (unsigned __int8 *)dword_1076B4B8[0]; /*0x1002da09*/
if ( dword_1076B4B8[0] != 0 )
{
v6 = *(_BYTE *)dword_1076B4B8[0]; /*0x1002da17*/
if ( *(_BYTE *)dword_1076B4B8[0] <= 2u && (*(_BYTE *)dword_1076B4B8[0] != 2 || dword_1076B454 != 0) )
{
v7 = (unsigned __int8)byte_1076B484; /*0x1002da2f*/
byte_1076B484 = *(_BYTE *)dword_1076B4B8[0]; /*0x1002da36*/
v8 = 7 * v6; /*0x1002da3e*/
v9 = &dword_1076B41C[v8] == nullptr; /*0x1002da41*/
v10 = &dword_1076B41C[v8]; /*0x1002da41*/
v48 = v7; /*0x1002da46*/
dword_1076B470 = (int)v10; /*0x1002da4a*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x1002da55*/
if ( v11 != 0 )
{
v12 = dword_1076A8E0 / (unsigned int)v11; /*0x1002da6c*/
if ( v12 == 0 ) /*0x1002da70*/
v12 = 1; /*0x1002da72*/
dword_1076A8F0 = v12; /*0x1002da74*/
v13 = sub_1016EC30(); /*0x1002da7c*/
if ( v13 >= 0 )
{
word_1076B486 = v13 - 0x2000; /*0x1002da8e*/
v14 = 0; /*0x1002da94*/
v15 = v5 + 3; /*0x1002da96*/
while ( 2 )
{
v16 = *v15; /*0x1002daa0*/
v17 = v15[1]; /*0x1002daa7*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1002dabd*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1076B488[v14] = v19 - 0x2000; /*0x1002dadf*/
if ( v5[v14 + 19] != 0 ) /*0x1002daee*/
{
v20 = v5[v14 + 19] - 64; /*0x1002daf0*/
if ( v20 >= 0 ) /*0x1002daf3*/
{
v21 = 1; /*0x1002dafc*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x1002daf5*/
v21 = -1; /*0x1002daf7*/
}
word_1076B498[v14] = v21 * ((43688 * v20) >> 15); /*0x1002db0d*/
}
else
{
word_1076B498[v14] = 0x8000; /*0x1002db17*/
}
v22 = v5[v14 + 27]; /*0x1002db21*/
if ( v22 <= 0x1F ) /*0x1002db29*/
{
for ( i = 0; i < 3; ++i ) /*0x1002db2f*/
{
if ( v22 == (unsigned __int8)byte_1031B870[i] ) /*0x1002db3a*/
goto LABEL_52; /*0x1002db3a*/
}
byte_1076B4A8[v14++] = v22; /*0x1002db46*/
v15 += 2; /*0x1002db4d*/
if ( v14 < 8 ) /*0x1002db53*/
continue; /*0x1002db53*/
v24 = v5[35]; /*0x1002db59*/
v25 = v5[36]; /*0x1002db60*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x1002db6d*/
{
v26 = v24 | (v25 << 7); /*0x1002db76*/
if ( v26 <= 0x3FFF ) /*0x1002db7d*/
{
if ( v26 < 0 ) /*0x1002db81*/
{
v26 = 0; /*0x1002db83*/
LABEL_40:
byte_1076B4B4 = 0; /*0x1002db85*/
dword_1076B4B0 = v26; /*0x1002db8b*/
goto LABEL_41; /*0x1002db8b*/
}
if ( v26 != 0x3FFF ) /*0x1002dbf7*/
goto LABEL_40; /*0x1002dbf7*/
}
byte_1076B4B4 = 1; /*0x1002dbf9*/
LABEL_41:
v44 = (char *)&dword_1076B514 + 1 - (char *)v5; /*0x1002db90*/
v45 = (char *)&dword_1076B51C + 1 - (char *)v5; /*0x1002dba8*/
v46 = (char *)&dword_1076B514 + 2 - (char *)v5; /*0x1002dbb3*/
v27 = (char *)&dword_1076B51C - (char *)v5; /*0x1002dbc6*/
v28 = (char *)&dword_1076B518 + 3 - (char *)v5; /*0x1002dbcd*/
v29 = (char *)((char *)&dword_1076B514 - (char *)v5); /*0x1002dbcf*/
byte_1076B4B5 = v5[37] == 0; /*0x1002dbd3*/
v30 = v5 + 38; /*0x1002dbd8*/
v31 = &off_1076B56C; /*0x1002dbdb*/
v43 = (char *)((char *)&dword_1076B51C - (char *)v5); /*0x1002dbe0*/
v47 = (char *)((char *)&dword_1076B51C + 2 - (char *)v5); /*0x1002dbe4*/
v42 = 2; /*0x1002dbe8*/
while ( 1 ) /*0x1002dc08*/
{
v32 = *v30; /*0x1002dc08*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x1002dc11*/
v33 = 4 * (v32 >> 6); /*0x1002dc1c*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x1002dc31*/
v30[v28] = (*v30 & 4) != 0; /*0x1002dc3c*/
*v31 = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v33 + 48 * (*v30 & 3)); /*0x1002dc54*/
v34 = v30[1]; /*0x1002dc56*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x1002dc62*/
v35 = 4 * (v34 >> 6); /*0x1002dc6d*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x1002dc82*/
v30[v27] = (v30[1] & 4) != 0; /*0x1002dc8e*/
v31[1] = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v35 + 48 * (v30[1] & 3)); /*0x1002dcab*/
v36 = v30[2]; /*0x1002dcae*/
v30[v44] = (v36 & 0x20) != 0; /*0x1002dcba*/
v37 = 4 * (v36 >> 6); /*0x1002dcc9*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x1002dcde*/
v30[v45] = (v30[2] & 4) != 0; /*0x1002dcea*/
v31[2] = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v37 + 48 * (v30[2] & 3)); /*0x1002dd07*/
v38 = v30[3]; /*0x1002dd0a*/
v39 = v38; /*0x1002dd0d*/
v30[v46] = (v38 & 0x20) != 0; /*0x1002dd16*/
v40 = v30[3]; /*0x1002dd1b*/
v41 = 4 * (v39 >> 6); /*0x1002dd25*/
v30 += 4; /*0x1002dd28*/
v31 += 4; /*0x1002dd2b*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_1031AD50 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x1002dd40*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x1002dd4c*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_1031AED0 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x1002dd66*/
if ( --v42 == 0 ) /*0x1002dd6d*/
break; /*0x1002dd6d*/
v27 = (int)v43; /*0x1002dc02*/
}
dword_1076A8F4 = 0; /*0x1002dd7c*/
if ( (unsigned int)dword_1076A8DC >= 2 ) /*0x1002dd82*/
dword_1076A8DC = 2; /*0x1002dd89*/
if ( dword_1076A8D8 == 2 && v48 != (unsigned __int8)byte_1076B484 ) /*0x1002dda7*/
sub_1002C1D0(); /*0x1002dda9*/
byte_1076B538 = 0; /*0x1002ddb1*/
return 0; /*0x1002ddbd*/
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
LABEL_52:
dword_1076A8D8 = 0; /*0x1002ddbe*/
return -1; /*0x1002d7f2*/
}
