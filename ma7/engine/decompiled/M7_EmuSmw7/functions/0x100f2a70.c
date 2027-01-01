// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F2A70
// address: 0x100f2a70
// end: 0x100f2cff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F2A70(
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

v10 = *(unsigned __int8 *)(a1 + 1); /*0x100f2a7a*/
v11 = (unsigned __int8)*(_DWORD *)a1; /*0x100f2a7e*/
if ( *(_BYTE *)(a1 + 1) != 0 && v10 != 1 || a3 >= 0x80 || a9 == 0 || a10 < 0xE ) /*0x100f2ab2*/
return -2; /*0x100f2cf5*/
v12 = (unsigned int *)(dword_109B1E80 + 552 * (unsigned __int8)byte_10430958[4 * v10 + v11]); /*0x100f2ad3*/
if ( a2 >= 0x80 ) /*0x100f2adb*/
{
if ( a2 - 128 >= 0x10 ) /*0x100f2b41*/
return -2; /*0x100f2b41*/
v13 = sub_1011D080(a1: v11, a2: a2 - 128, a3); /*0x100f2b46*/
v14 = v13; /*0x100f2b4e*/
LABEL_19:
v27 = v13 & 0x8000; /*0x100f2b50*/
if ( (v13 & 0x8000) != 0 ) /*0x100f2b59*/
return -3; /*0x100f2b59*/
goto LABEL_20; /*0x100f2b59*/
}
if ( a2 >= 0x10 ) /*0x100f2ae0*/
return -2; /*0x100f2ae0*/
v13 = sub_1011D020(a1: v11, a2, a3); /*0x100f2ae5*/
v14 = v13; /*0x100f2aea*/
if ( (a4 & 2) == 0 ) /*0x100f2af7*/
goto LABEL_19; /*0x100f2af7*/
v27 = v13 & 0x8000; /*0x100f2afe*/
if ( (v13 & 0x8000) != 0 ) /*0x100f2b02*/
{
if ( (v13 & 0x4000) == 0 ) /*0x100f2b0a*/
return -3; /*0x100f2b0c*/
}
else if ( v12[3] >= 0x20 ) /*0x100f2b1d*/
{
return -3; /*0x100f2b1d*/
}
if ( a7 > a8 || a8 > 0x7F ) /*0x100f2b2c*/
return -2; /*0x100f2b3a*/
LABEL_20:
v26 = *v12; /*0x100f2b5b*/
if ( v12[1] < a10 || v12[2] >= 0x400 ) /*0x100f2b71*/
return -3; /*0x100f2b71*/
if ( (a4 & 1) != 0 ) /*0x100f2b7e*/
{
if ( a6 > 0x1C && a6 < 0x80 || a6 > 0xFF ) /*0x100f2b95*/
return -2; /*0x100f2b95*/
v16 = sub_1011CFC0(a1: v11, a2: a6); /*0x100f2b99*/
if ( v16 == 0 ) /*0x100f2ba3*/
return -1; /*0x100f2baf*/
v17 = a9; /*0x100f2bb0*/
*(_BYTE *)(a9 + 8) = v16 >> 9; /*0x100f2bbb*/
*(_BYTE *)(a9 + 9) = v16 >> 1; /*0x100f2bbe*/
}
else
{
v17 = a9; /*0x100f2bc3*/
}
result = sub_100FE220(a1: v26, a2: v17, a3: a10); /*0x100f2bd2*/
if ( result >= 0 ) /*0x100f2bdc*/
{
if ( a2 >= 0x80 ) /*0x100f2be8*/
{
sub_1011D050(a1: v11, a2: a2 - 128, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x100f2caa*/
}
else if ( (a4 & 2) != 0 ) /*0x100f2bf3*/
{
if ( v27 != 0 ) /*0x100f2bff*/
{
v20 = v14 & 0xFFFF3FFF; /*0x100f2c45*/
}
else
{
sub_1011CFF0(a1: v11, a2, a3, a4: *((_WORD *)v12 + 6) | 0xC000); /*0x100f2c12*/
v18 = v12[3]; /*0x100f2c17*/
v19 = v18 + 1; /*0x100f2c1a*/
v20 = v18 & 0xFFFF3FFF; /*0x100f2c20*/
v12[3] = v19; /*0x100f2c26*/
for ( i = 0; i <= 0x7F; ++i ) /*0x100f2c29*/
sub_1011D0B0(a1: v11, a2: v20, a3: i, a4: 0); /*0x100f2c35*/
}
for ( j = a7; j <= a8; ++j ) /*0x100f2c57*/
sub_1011D0B0(a1: v11, a2: v20, a3: j, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x100f2c6c*/
}
else
{
sub_1011CFF0(a1: v11, a2, a3, a4: *((_WORD *)v12 + 4) | 0x8000); /*0x100f2c90*/
}
sub_1011D0E0(a1: v11, a2: v12[2], a3: v26, a4: a5, a5: a4 & 1); /*0x100f2cc6*/
v23 = (a10 + 1) & 0xFFFFFFFE; /*0x100f2cdc*/
v24 = v23 + *v12; /*0x100f2cdf*/
v25 = v12[1] - v23; /*0x100f2ce1*/
++v12[2]; /*0x100f2ce3*/
*v12 = v24; /*0x100f2ce6*/
v12[1] = v25; /*0x100f2ce8*/
return 0; /*0x100f2cee*/
}
return result; /*0x100f2b14*/
}
