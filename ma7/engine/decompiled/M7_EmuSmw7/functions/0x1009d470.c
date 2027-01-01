// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009D470
// address: 0x1009d470
// end: 0x1009da58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009D470(int a1)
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
int v19; // eax
__int16 v20; // dx
unsigned int v21; // eax
int i; // edi
unsigned int v23; // ecx
unsigned int v24; // eax
int v25; // eax
int v26; // edi
char *v27; // ebp
unsigned __int8 *v28; // eax
_UNKNOWN **v29; // ecx
unsigned __int8 v30; // bl
int v31; // esi
unsigned __int8 v32; // bl
int v33; // esi
unsigned __int8 v34; // bl
int v35; // esi
unsigned __int8 v36; // bl
int v37; // esi
unsigned __int8 v38; // dl
int j; // [esp+4h] [ebp-1Ch]
int v40; // [esp+8h] [ebp-18h]
int v41; // [esp+Ch] [ebp-14h]
int v42; // [esp+10h] [ebp-10h]
int v43; // [esp+14h] [ebp-Ch]
int v44; // [esp+18h] [ebp-8h]
int v45; // [esp+1Ch] [ebp-4h]

if ( dword_10771F48 != 0 ) /*0x1009d47d*/
return -1; /*0x1009d486*/
if ( a1 != 20 ) /*0x1009d492*/
return -2; /*0x1009d49d*/
dword_10771F50 = 20; /*0x1009d4a1*/
dword_10771F54 = 0; /*0x1009d4a7*/
dword_10771F58 = 0; /*0x1009d4ad*/
dword_10771F5C = 0; /*0x1009d4b3*/
dword_10771F60 = 1; /*0x1009d4b9*/
dword_10771F64 = 0; /*0x1009d4c3*/
sub_1009B780(); /*0x1009d4c9*/
dword_10772A70 = 7950; /*0x1009d4e7*/
dword_10772A64 = 256356; /*0x1009d4ed*/
dword_10772A54 = 7950; /*0x1009d4f2*/
dword_10772A48 = 256356; /*0x1009d4f8*/
byte_10772A20 = 0; /*0x1009d4fd*/
byte_10772A21 = 0; /*0x1009d503*/
word_10772A30 = 200; /*0x1009d509*/
dword_10772A34 = 0; /*0x1009d512*/
word_10772A38 = 1200; /*0x1009d518*/
word_10772BAC = 0; /*0x1009d521*/
byte_10772BAE = 0; /*0x1009d528*/
byte_10772BAF = 1; /*0x1009d52e*/
dword_10772A58 = (int)"HVTD"; /*0x1009d535*/
word_10772A5C = v2; /*0x1009d53b*/
dword_10772A60 = 8; /*0x1009d542*/
word_10772A68 = 4861; /*0x1009d548*/
word_10772A6A = v2; /*0x1009d551*/
dword_10772A6C = 124; /*0x1009d558*/
dword_10772A3C[0] = (int)"HVTD"; /*0x1009d55e*/
word_10772A40 = v2; /*0x1009d564*/
dword_10772A44 = 8; /*0x1009d56b*/
word_10772A4C = 3923; /*0x1009d571*/
word_10772A4E = v2; /*0x1009d57a*/
dword_10772A50 = 124; /*0x1009d581*/
dword_10772A74 = 0; /*0x1009d587*/
word_10772A86 = 0; /*0x1009d58d*/
dword_10772A7C = 0; /*0x1009d594*/
dword_10772A88 = 0; /*0x1009d59a*/
dword_10772A8C = 0; /*0x1009d5a0*/
dword_10772A80 = 0; /*0x1009d5a6*/
word_10772A78 = 0; /*0x1009d5ac*/
word_10772A84 = 0; /*0x1009d5b3*/
dword_10772AA0 = 0; /*0x1009d5ba*/
word_10772A9A = 0; /*0x1009d5c0*/
word_10772A98 = 0; /*0x1009d5c7*/
word_10772A96 = 0; /*0x1009d5ce*/
word_10772A94 = 0; /*0x1009d5d5*/
word_10772A9C = 0; /*0x1009d5dc*/
dword_10772A90 = (int)dword_10772A3C; /*0x1009d5e3*/
dword_10771F48 = 1; /*0x1009d5ed*/
dword_10771F4C = 0; /*0x1009d5f7*/
v3 = dword_10772AD8; /*0x1009d5fd*/
v4 = (__int16 *)&unk_103A3FC0; /*0x1009d602*/
do /*0x1009d614*/
{
*v3 = (int)v4; /*0x1009d607*/
v4 += 23; /*0x1009d609*/
++v3; /*0x1009d60c*/
}
while ( (int)v4 < (int)word_103A42A0 ); /*0x1009d614*/
dword_10772B18 = 0; /*0x1009d618*/
dword_10772B1C = 0; /*0x1009d61d*/
dword_10772B20 = 0; /*0x1009d622*/
dword_10772B24 = 0; /*0x1009d627*/
dword_10772B28 = 0; /*0x1009d62c*/
dword_10772B2C = 0; /*0x1009d631*/
dword_10772B30 = 0; /*0x1009d636*/
dword_10772B34 = 0; /*0x1009d63b*/
dword_10772B38 = 0; /*0x1009d640*/
dword_10772B3C = 0; /*0x1009d645*/
dword_10772B40 = 0; /*0x1009d64a*/
dword_10772B44 = 0; /*0x1009d64f*/
dword_10772B48 = 0; /*0x1009d654*/
dword_10772B4C = 0; /*0x1009d659*/
dword_10772B50 = 0; /*0x1009d65e*/
dword_10772B54 = 0; /*0x1009d663*/
byte_10772B58 = 0; /*0x1009d670*/
if ( dword_10771F48 == 1 || dword_10771F48 == 2 ) /*0x1009d67b*/
{
v5 = (unsigned __int8 *)dword_10772AD8[0]; /*0x1009d681*/
if ( dword_10772AD8[0] != 0 ) /*0x1009d689*/
{
v6 = *(_BYTE *)dword_10772AD8[0]; /*0x1009d68f*/
if ( *(_BYTE *)dword_10772AD8[0] <= 2u && (*(_BYTE *)dword_10772AD8[0] != 2 || dword_10772A74 != 0) ) /*0x1009d6a1*/
{
v7 = (unsigned __int8)byte_10772AA4; /*0x1009d6a7*/
byte_10772AA4 = *(_BYTE *)dword_10772AD8[0]; /*0x1009d6ae*/
v8 = 7 * v6; /*0x1009d6b6*/
v9 = &dword_10772A3C[v8] == nullptr; /*0x1009d6b9*/
v10 = &dword_10772A3C[v8]; /*0x1009d6b9*/
v45 = v7; /*0x1009d6be*/
dword_10772A90 = (int)v10; /*0x1009d6c2*/
if ( !v9 ) /*0x1009d6c7*/
{
v11 = *((_WORD *)v10 + 2); /*0x1009d6cd*/
if ( v11 != 0 ) /*0x1009d6d4*/
{
v12 = dword_10771F50 / (unsigned int)v11; /*0x1009d6e4*/
if ( v12 == 0 ) /*0x1009d6e8*/
v12 = 1; /*0x1009d6ea*/
dword_10771F60 = v12; /*0x1009d6ef*/
v13 = sub_1023F4B0(); /*0x1009d6f7*/
if ( v13 >= 0 ) /*0x1009d6fe*/
{
word_10772AA6 = v13 - 0x2000; /*0x1009d709*/
v14 = 0; /*0x1009d70f*/
v15 = v5 + 3; /*0x1009d711*/
while ( 2 ) /*0x1009d714*/
{
v16 = *v15; /*0x1009d714*/
v17 = v15[1]; /*0x1009d71b*/
if ( v16 <= 0x7F && v17 <= 0x7F ) /*0x1009d728*/
{
v18 = v16 | (v17 << 7); /*0x1009d731*/
if ( v18 < 0 ) /*0x1009d733*/
{
LOWORD(v18) = 0; /*0x1009d76a*/
}
else if ( v18 > 0x3FFF ) /*0x1009d73a*/
{
LOWORD(v18) = 0x3FFF; /*0x1009d73c*/
}
word_10772AA8[v14] = v18 - 0x2000; /*0x1009d746*/
if ( v5[v14 + 19] != 0 ) /*0x1009d755*/
{
v19 = v5[v14 + 19] - 64; /*0x1009d757*/
if ( v19 >= 0 ) /*0x1009d75a*/
{
v20 = 1; /*0x1009d76e*/
}
else
{
v19 = 64 - v5[v14 + 19]; /*0x1009d75c*/
v20 = -1; /*0x1009d75e*/
}
word_10772AB8[v14] = v20 * ((43688 * v19) >> 15); /*0x1009d77f*/
}
else
{
word_10772AB8[v14] = 0x8000; /*0x1009d789*/
}
v21 = v5[v14 + 27]; /*0x1009d793*/
if ( v21 <= 0x1F ) /*0x1009d79b*/
{
for ( i = 0; i < 3; ++i ) /*0x1009d7a1*/
{
if ( v21 == (unsigned __int8)byte_103A4660[i] ) /*0x1009d7b9*/
goto LABEL_51; /*0x1009d7b9*/
}
byte_10772AC8[v14++] = v21; /*0x1009d7c5*/
v15 += 2; /*0x1009d7cc*/
if ( v14 < 8 ) /*0x1009d7d2*/
continue; /*0x1009d7d2*/
v23 = v5[35]; /*0x1009d7d8*/
v24 = v5[36]; /*0x1009d7df*/
if ( v23 <= 0x7F && v24 <= 0x7F ) /*0x1009d7ec*/
{
v25 = v23 | (v24 << 7); /*0x1009d7f5*/
if ( v25 < 0 ) /*0x1009d7f7*/
{
v25 = 0; /*0x1009d817*/
}
else if ( v25 > 16382 ) /*0x1009d7fe*/
{
byte_10772AD4 = 1; /*0x1009d807*/
goto LABEL_43; /*0x1009d80e*/
}
byte_10772AD4 = 0; /*0x1009d819*/
dword_10772AD0 = v25; /*0x1009d81f*/
LABEL_43:
v40 = (char *)&dword_10772B3C - (char *)v5; /*0x1009d824*/
v41 = (char *)&dword_10772B34 + 1 - (char *)v5; /*0x1009d83c*/
v42 = (char *)&dword_10772B3C + 1 - (char *)v5; /*0x1009d847*/
v43 = (char *)&dword_10772B34 + 2 - (char *)v5; /*0x1009d852*/
v26 = (char *)&dword_10772B38 + 3 - (char *)v5; /*0x1009d865*/
v27 = (char *)((char *)&dword_10772B34 - (char *)v5); /*0x1009d867*/
byte_10772AD5 = v5[37] == 0; /*0x1009d86b*/
v28 = v5 + 38; /*0x1009d870*/
v29 = &off_10772B8C; /*0x1009d873*/
v44 = (char *)&dword_10772B3C + 2 - (char *)v5; /*0x1009d878*/
for ( j = 2; j != 0; --j ) /*0x1009d87c*/
{
v30 = *v28; /*0x1009d886*/
v28[v26 - 8] = (*v28 & 0x20) != 0; /*0x1009d88e*/
v31 = 4 * (v30 >> 6); /*0x1009d89c*/
*(v29 - 8) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v31 + 24 * ((*v28 >> 3) & 3)); /*0x1009d8b1*/
v28[v26] = (*v28 & 4) != 0; /*0x1009d8bc*/
*v29 = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v31 + 48 * (*v28 & 3)); /*0x1009d8d4*/
v32 = v28[1]; /*0x1009d8d9*/
v27[(_DWORD)v28] = (v32 & 0x20) != 0; /*0x1009d8e1*/
v33 = 4 * (v32 >> 6); /*0x1009d8f3*/
*(v29 - 7) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v33 + 24 * ((v28[1] >> 3) & 3)); /*0x1009d908*/
v28[v40] = (v28[1] & 4) != 0; /*0x1009d914*/
v29[1] = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v33 + 48 * (v28[1] & 3)); /*0x1009d931*/
v34 = v28[2]; /*0x1009d937*/
v28[v41] = (v34 & 0x20) != 0; /*0x1009d93f*/
v35 = 4 * (v34 >> 6); /*0x1009d951*/
*(v29 - 6) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v35 + 24 * ((v28[2] >> 3) & 3)); /*0x1009d966*/
v28[v42] = (v28[2] & 4) != 0; /*0x1009d972*/
v29[2] = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v35 + 48 * (v28[2] & 3)); /*0x1009d98f*/
v36 = v28[3]; /*0x1009d995*/
v28[v43] = (v36 & 0x20) != 0; /*0x1009d99d*/
v37 = 4 * (v36 >> 6); /*0x1009d9af*/
*(v29 - 5) = (_UNKNOWN *)((char *)&unk_103A4888 + 24 * v37 + 24 * ((v28[3] >> 3) & 3)); /*0x1009d9c4*/
v28[v44] = (v28[3] & 4) != 0; /*0x1009d9d0*/
v38 = v28[3]; /*0x1009d9d5*/
v28 += 4; /*0x1009d9d8*/
v29 += 4; /*0x1009d9db*/
*(v29 - 1) = (_UNKNOWN *)((char *)&unk_103A4A08 + 48 * v37 + 48 * (v38 & 3)); /*0x1009d9ef*/
}
dword_10771F64 = 0; /*0x1009da05*/
if ( (unsigned int)dword_10771F4C >= 2 ) /*0x1009da0b*/
dword_10771F4C = 2; /*0x1009da12*/
if ( dword_10771F48 == 2 && v45 != (unsigned __int8)byte_10772AA4 ) /*0x1009da30*/
sub_1009C100(); /*0x1009da32*/
byte_10772B58 = 0; /*0x1009da3a*/
return 0; /*0x1009da46*/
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
dword_10771F48 = 0; /*0x1009da47*/
return -1; /*0x1009d482*/
}
