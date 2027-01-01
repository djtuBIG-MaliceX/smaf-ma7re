// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A0C0
// address: 0x1015a0c0
// end: 0x1015a34f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A0C0(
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

v10 = *(unsigned __int8 *)(a1 + 1); /*0x1015a0ca*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x1015a0ce*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x1015a102*/
return -2; /*0x1015a345*/
v12 = (unsigned int *)(dword_109F20E8 + 552 * (unsigned __int8)byte_104FD520[4 * v10 + v11]); /*0x1015a123*/
if ( a2 >= 0x80 ) /*0x1015a12b*/
{
if ( a2 - 128 >= 0x10 ) /*0x1015a191*/
return -2; /*0x1015a191*/
v13 = sub_101845B0(a1: v11, a2: a2 - 128, a3); /*0x1015a196*/
v14 = v13; /*0x1015a19e*/
LABEL_19:
v27 = v13 & 0x8000; /*0x1015a1a0*/
if ( (v13 & 0x8000) != 0 ) /*0x1015a1a9*/
return -3; /*0x1015a1a9*/
goto LABEL_20; /*0x1015a1a9*/
}
if ( a2 >= 0x10 ) /*0x1015a130*/
return -2; /*0x1015a130*/
v13 = sub_10184550(a1: v11, a2, a3); /*0x1015a135*/
v14 = v13; /*0x1015a13a*/
if ( (a4 & 2) == 0 ) /*0x1015a147*/
goto LABEL_19; /*0x1015a147*/
v27 = v13 & 0x8000; /*0x1015a14e*/
if ( (v13 & 0x8000) != 0 ) /*0x1015a152*/
{
if ( (v13 & 0x4000) == 0 ) /*0x1015a15a*/
return -3; /*0x1015a15c*/
}
else if ( v12[3] >= 0x20 ) /*0x1015a16d*/
{
return -3; /*0x1015a16d*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x1015a17c*/
return -2; /*0x1015a18a*/
LABEL_20:
v26 = *v12; /*0x1015a1ab*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x1015a1c1*/
return -3; /*0x1015a1c1*/
if ( (a4 & 1) != 0 ) /*0x1015a1ce*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x1015a1e5*/
return -2; /*0x1015a1e5*/
v16 = sub_101844F0(a1: v11, a2: a6); /*0x1015a1e9*/
if ( v16 == 0 ) /*0x1015a1f3*/
return -1; /*0x1015a1ff*/
v17 = a9; /*0x1015a200*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x1015a20b*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x1015a20e*/
}
else
{
v17 = a9; /*0x1015a213*/
}
result = sub_10165400(a1: v26, a2: v17, a3: a10); /*0x1015a222*/
if ( result >= 0 ) /*0x1015a22c*/
{
if ( a2 >= 0x80 ) /*0x1015a238*/
{
sub_10184580(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1015a2fa*/
}
else if ( (a4 & 2) != 0 ) /*0x1015a243*/
{
if ( v27 != 0 ) /*0x1015a24f*/
{
v20 = v14 & 0xFFFF3FFF; /*0x1015a295*/
}
else
{
sub_10184520(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x1015a262*/
v18 = v12[3]; /*0x1015a267*/
v19 = v18 + 1; /*0x1015a26a*/
v20 = v18 & 0xFFFF3FFF; /*0x1015a270*/
v12[3] = v19; /*0x1015a276*/
for ( i = 0; i <= 0x7F; ++i ) /*0x1015a279*/
sub_101845E0(a1: v11, a2: v20, a3: i, a4: 0); /*0x1015a285*/
}
for ( j = a7; j <= a8; ++j ) /*0x1015a2a7*/
sub_101845E0(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1015a2bc*/
}
else
{
sub_10184520(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x1015a2e0*/
}
sub_10184610(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x1015a316*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x1015a32c*/
v24 = v23 + *v12; /*0x1015a32f*/
v25 = v12[1] - v23; /*0x1015a331*/
++v12[2]; /*0x1015a333*/
*v12 = v24; /*0x1015a336*/
v12[1] = v25; /*0x1015a338*/
return 0; /*0x1015a33e*/
}
return result; /*0x1015a164*/
}
