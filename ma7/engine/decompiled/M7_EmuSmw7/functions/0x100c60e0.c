// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C60E0
// address: 0x100c60e0
// end: 0x100c657c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C60E0(_BYTE *a1, int a2)
{
_BYTE *v2; // ebp
_BYTE *v3; // esi
unsigned __int8 v4; // al
int v5; // edx
int v6; // edi
int v7; // eax
int v8; // eax
unsigned int v9; // ecx
int v10; // ebx
_BYTE *v11; // edi
unsigned int v12; // ebp
unsigned int v13; // eax
int v14; // edx
int v15; // eax
int v16; // eax
bool v17; // zf
int v18; // ecx
int v19; // eax
unsigned int v20; // edx
_BYTE *v21; // esi
unsigned int v22; // ebp
int v23; // ebx
unsigned __int8 *v24; // edi
unsigned int v25; // eax
int v26; // ecx
int v27; // ecx
int v28; // eax
int v29; // ecx
int v30; // eax
int v32; // [esp+8h] [ebp-18h]
int v33; // [esp+8h] [ebp-18h]
_BYTE *v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int *v36; // [esp+10h] [ebp-10h]
unsigned int v37; // [esp+14h] [ebp-Ch]
unsigned int v38; // [esp+14h] [ebp-Ch]
int v39; // [esp+18h] [ebp-8h]
int v40; // [esp+18h] [ebp-8h]
int v41; // [esp+1Ch] [ebp-4h]
int v42; // [esp+1Ch] [ebp-4h]
unsigned int v43; // [esp+24h] [ebp+4h]

v2 = a1; /*0x100c60e4*/
v3 = (_BYTE *)a2; /*0x100c60ed*/
if ( *a1 == 0 ) /*0x100c60f1*/
return 0; /*0x100c60f1*/
v4 = byte_10775200; /*0x100c60f7*/
v5 = (unsigned __int8)a1[1]; /*0x100c60fe*/
if ( (unsigned __int8)byte_10775200 >= 6u ) /*0x100c6102*/
{
v4 = 4; /*0x100c6104*/
byte_10775200 = 4; /*0x100c6106*/
}
if ( byte_10775B8E == 1 ) /*0x100c6119*/
{
v6 = word_1040AE28[3 * v4]; /*0x100c611e*/
}
else if ( byte_10775B8E == byte_10775B70 ) /*0x100c612e*/
{
v6 = word_1040AE2C[3 * v4]; /*0x100c6133*/
}
else
{
v6 = word_1040AE2A[3 * v4]; /*0x100c6140*/
}
v7 = dword_10775B88 + v6; /*0x100c614e*/
v35 = v6; /*0x100c6156*/
if ( dword_10775B88 + v6 > 69300 ) /*0x100c615a*/
{
if ( v7 >= -69300 ) /*0x100c616a*/
v7 = 69300; /*0x100c6173*/
else
v7 = -69300; /*0x100c616c*/
}
else if ( v7 < -69300 ) /*0x100c6161*/
{
v7 = -69300; /*0x100c616c*/
}
v8 = v7 + 0x2000; /*0x100c6178*/
if ( v8 <= 0x3FFF ) /*0x100c6182*/
{
if ( v8 < 0 ) /*0x100c618d*/
v8 = 0; /*0x100c618f*/
}
else
{
v8 = 0x3FFF; /*0x100c6184*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x100c619d*/
*(_BYTE *)(a2 + 269) = 0; /*0x100c61a3*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x100c61aa*/
v9 = 1; /*0x100c61b0*/
if ( v5 != 0 ) /*0x100c61b5*/
{
v34 = a1 + 12; /*0x100c61be*/
v39 = v5; /*0x100c61c2*/
do /*0x100c6321*/
{
v10 = *(_DWORD *)v34; /*0x100c61db*/
v11 = (char *)&unk_1040AD28 + 18 * (unsigned __int8)*(v34 - 8); /*0x100c61e4*/
v32 = (unsigned __int8)v34[4]; /*0x100c61eb*/
v12 = 0; /*0x100c61f2*/
v37 = (unsigned __int8)*v11; /*0x100c61f6*/
if ( *v11 != 0 ) /*0x100c61fa*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x100c6203*/
do /*0x100c629d*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x100c6226*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x100c622e*/
if ( v13 > 0x7F ) /*0x100c6233*/
LOBYTE(v13) = 127; /*0x100c6235*/
}
else
{
LOBYTE(v13) = 0; /*0x100c6228*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x100c6244*/
if ( v14 > 69300 ) /*0x100c624e*/
{
v14 = 69300; /*0x100c6269*/
}
else if ( v14 < -69300 ) /*0x100c6256*/
{
v14 = -69300; /*0x100c6262*/
}
if ( sub_100C6020(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x100c627e*/
++v9; /*0x100c6280*/
if ( *(v34 - 8) == 0 ) /*0x100c628a*/
dword_10775B88 = 0; /*0x100c628c*/
++v12; /*0x100c629a*/
}
while ( v12 < v37 ); /*0x100c629d*/
if ( v37 != 0 ) /*0x100c62a5*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x100c62ab*/
if ( v15 > 69300 ) /*0x100c62b5*/
{
v15 = 69300; /*0x100c62ce*/
}
else if ( v15 < -69300 ) /*0x100c62bc*/
{
v15 = -69300; /*0x100c62c7*/
}
v16 = dword_10775B88 + v15; /*0x100c62d9*/
if ( v16 > 69300 ) /*0x100c62e0*/
{
dword_10775B88 = 69300; /*0x100c6303*/
}
else if ( v16 < -69300 ) /*0x100c62e7*/
{
dword_10775B88 = -69300; /*0x100c62f7*/
}
else
{
dword_10775B88 = v16; /*0x100c62e9*/
}
}
}
v17 = v39 == 1; /*0x100c6318*/
v34 += 16; /*0x100c6319*/
--v39; /*0x100c631d*/
}
while ( !v17 ); /*0x100c6321*/
v3 = (_BYTE *)a2; /*0x100c632a*/
v2 = a1; /*0x100c632e*/
if ( v9 >= 0x7F ) /*0x100c6332*/
goto LABEL_56; /*0x100c6332*/
v6 = v35; /*0x100c6334*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x100c6343*/
{
sub_100C6020(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x100c634a*/
LOBYTE(v9) = v9 + 1; /*0x100c6352*/
}
LABEL_56:
v3[268] = v9; /*0x100c6353*/
v18 = (unsigned __int8)v2[2052]; /*0x100c6360*/
v19 = word_10775B8C + 96; /*0x100c6367*/
if ( v19 <= 127 ) /*0x100c636d*/
{
if ( v19 < 0 ) /*0x100c6378*/
LOBYTE(v19) = 0; /*0x100c637a*/
}
else
{
LOBYTE(v19) = 127; /*0x100c636f*/
}
v20 = 1; /*0x100c637e*/
v3[654] = 0; /*0x100c6383*/
v3[655] = v19; /*0x100c638a*/
v43 = 1; /*0x100c6390*/
if ( v18 == 0 ) /*0x100c6394*/
goto LABEL_103; /*0x100c6394*/
v36 = (int *)(v2 + 2064); /*0x100c63a0*/
v40 = v18; /*0x100c63a4*/
do /*0x100c6527*/
{
v42 = *v36; /*0x100c63b9*/
v21 = (char *)&unk_1040ADA8 + 18 * *((unsigned __int8 *)v36 - 8); /*0x100c63c8*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x100c63cf*/
v22 = 0; /*0x100c63d6*/
v38 = (unsigned __int8)*v21; /*0x100c63da*/
if ( *v21 != 0 ) /*0x100c63de*/
{
v23 = 127 * *(v36 - 1); /*0x100c63ea*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x100c63ed*/
do /*0x100c64b2*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x100c6414*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x100c641c*/
if ( v25 > 0x7F ) /*0x100c6421*/
v25 = 127; /*0x100c6423*/
}
else
{
v25 = 0; /*0x100c6416*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x100c642d*/
if ( v26 > 99 ) /*0x100c6435*/
{
v26 = 99; /*0x100c644a*/
}
else if ( v26 < -99 ) /*0x100c643a*/
{
v26 = -99; /*0x100c6443*/
}
if ( v43 <= 0x7F ) /*0x100c6454*/
{
v27 = word_10775B8C + v26 + 96; /*0x100c645d*/
if ( v27 <= 127 ) /*0x100c6464*/
{
if ( v27 < 0 ) /*0x100c646f*/
v27 = 0; /*0x100c6471*/
}
else
{
v27 = 127; /*0x100c6466*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x100c6488*/
{
v24[1] = v25; /*0x100c648a*/
v24[2] = v27; /*0x100c648d*/
++v43; /*0x100c6490*/
v24 += 2; /*0x100c6494*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x100c64a0*/
word_10775B8C = 0; /*0x100c64a2*/
++v22; /*0x100c64af*/
}
while ( v22 < v38 ); /*0x100c64b2*/
if ( v38 != 0 ) /*0x100c64ba*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x100c64c0*/
if ( v28 > 99 ) /*0x100c64c8*/
{
v28 = 99; /*0x100c64dd*/
}
else if ( v28 < -99 ) /*0x100c64cd*/
{
v28 = -99; /*0x100c64d6*/
}
v29 = v28 + word_10775B8C; /*0x100c64e9*/
if ( v29 > 99 ) /*0x100c64ee*/
{
LOWORD(v29) = 99; /*0x100c6503*/
}
else if ( v29 < -99 ) /*0x100c64f3*/
{
LOWORD(v29) = -99; /*0x100c64fc*/
}
word_10775B8C = v29; /*0x100c6508*/
}
v20 = v43; /*0x100c650f*/
}
v17 = v40 == 1; /*0x100c651e*/
v36 += 4; /*0x100c651f*/
--v40; /*0x100c6523*/
}
while ( !v17 ); /*0x100c6527*/
v3 = (_BYTE *)a2; /*0x100c6530*/
if ( v20 < 0x7F ) /*0x100c6534*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x100c653e*/
{
v30 = word_10775B8C + 96; /*0x100c6547*/
if ( v30 <= 127 ) /*0x100c654d*/
{
if ( v30 < 0 ) /*0x100c6558*/
LOBYTE(v30) = 0; /*0x100c655a*/
}
else
{
LOBYTE(v30) = 127; /*0x100c654f*/
}
v3[2 * v20 + 654] = 127; /*0x100c655c*/
v3[2 * v20 + 655] = v30; /*0x100c6564*/
LOBYTE(v20) = v20 + 1; /*0x100c656b*/
}
}
v3[653] = v20; /*0x100c656d*/
return 0; /*0x100c6574*/
}
