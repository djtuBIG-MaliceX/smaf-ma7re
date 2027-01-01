// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1170
// address: 0x101c1170
// end: 0x101c13ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1170(
int a1,
unsigned int a2,
unsigned int a3,
char a4,
__int16 a5,
unsigned int a6,
unsigned int a7,
unsigned int a8,
int a9,
unsigned int a10)
{
int v10; // eax
int v11; // edi
unsigned int *v12; // esi
int v13; // eax
int v14; // ebp
int result; // eax
unsigned int v16; // eax
int v17; // ecx
unsigned int v18; // ebp
unsigned int v19; // ecx
unsigned int v20; // ebp
unsigned int i; // ebx
unsigned int j; // ebx
unsigned int v23; // eax
unsigned int v24; // edx
unsigned int v25; // ecx
unsigned int v26; // [esp+4h] [ebp-8h]
int v27; // [esp+10h] [ebp+4h]

v10 = *(unsigned __int8 *)(a1 + 1); /*0x101c117a*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x101c117e*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x101c11b2*/
return -2; /*0x101c13f5*/
v12 = (unsigned int *)(dword_10A4C4E0 + 552 * (unsigned __int8)byte_105CA0E8[4 * v10 + v11]); /*0x101c11d3*/
if ( a2 >= 0x80 ) /*0x101c11db*/
{
if ( a2 - 128 >= 0x10 ) /*0x101c1241*/
return -2; /*0x101c1241*/
v13 = sub_101F49D0(a1: v11, a2: a2 - 128, a3); /*0x101c1246*/
v14 = v13; /*0x101c124e*/
LABEL_19:
v27 = v13 & 0x8000; /*0x101c1250*/
if ( (v13 & 0x8000) != 0 ) /*0x101c1259*/
return -3; /*0x101c1259*/
goto LABEL_20; /*0x101c1259*/
}
if ( a2 >= 0x10 ) /*0x101c11e0*/
return -2; /*0x101c11e0*/
v13 = sub_101F4970(a1: v11, a2, a3); /*0x101c11e5*/
v14 = v13; /*0x101c11ea*/
if ( (a4 & 2) == 0 ) /*0x101c11f7*/
goto LABEL_19; /*0x101c11f7*/
v27 = v13 & 0x8000; /*0x101c11fe*/
if ( (v13 & 0x8000) != 0 ) /*0x101c1202*/
{
if ( (v13 & 0x4000) == 0 ) /*0x101c120a*/
return -3; /*0x101c120c*/
}
else if ( v12[3] >= 0x20 ) /*0x101c121d*/
{
return -3; /*0x101c121d*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x101c122c*/
return -2; /*0x101c123a*/
LABEL_20:
v26 = *v12; /*0x101c125b*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x101c1271*/
return -3; /*0x101c1271*/
if ( (a4 & 1) != 0 ) /*0x101c127e*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x101c1295*/
return -2; /*0x101c1295*/
v16 = sub_101F4910(a1: v11, a2: a6); /*0x101c1299*/
if ( v16 == 0 ) /*0x101c12a3*/
return -1; /*0x101c12af*/
v17 = a9; /*0x101c12b0*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x101c12bb*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x101c12be*/
}
else
{
v17 = a9; /*0x101c12c3*/
}
result = sub_101CCB50(a1: v26, a2: v17, a3: a10); /*0x101c12d2*/
if ( result >= 0 ) /*0x101c12dc*/
{
if ( a2 >= 0x80 ) /*0x101c12e8*/
{
sub_101F49A0(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x101c13aa*/
}
else if ( (a4 & 2) != 0 ) /*0x101c12f3*/
{
if ( v27 != 0 ) /*0x101c12ff*/
{
v20 = v14 & 0xFFFF3FFF; /*0x101c1345*/
}
else
{
sub_101F4940(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x101c1312*/
v18 = v12[3]; /*0x101c1317*/
v19 = v18 + 1; /*0x101c131a*/
v20 = v18 & 0xFFFF3FFF; /*0x101c1320*/
v12[3] = v19; /*0x101c1326*/
for ( i = 0; i <= 0x7F; ++i ) /*0x101c1329*/
sub_101F4A00(a1: v11, a2: v20, a3: i, a4: 0); /*0x101c1335*/
}
for ( j = a7; j <= a8; ++j ) /*0x101c1357*/
sub_101F4A00(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x101c136c*/
}
else
{
sub_101F4940(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x101c1390*/
}
sub_101F4A30(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x101c13c6*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x101c13dc*/
v24 = v23 + *v12; /*0x101c13df*/
v25 = v12[1] - v23; /*0x101c13e1*/
++v12[2]; /*0x101c13e3*/
*v12 = v24; /*0x101c13e6*/
v12[1] = v25; /*0x101c13e8*/
return 0; /*0x101c13ee*/
}
return result; /*0x101c1214*/
}
