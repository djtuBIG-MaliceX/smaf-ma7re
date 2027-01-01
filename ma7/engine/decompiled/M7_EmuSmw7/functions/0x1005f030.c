// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005F030
// address: 0x1005f030
// end: 0x1005f4cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005F030(_BYTE *a1, int a2)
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

v2 = a1; /*0x1005f034*/
v3 = (_BYTE *)a2; /*0x1005f03d*/
if ( *a1 == 0 ) /*0x1005f041*/
return 0; /*0x1005f041*/
v4 = byte_1076CF28; /*0x1005f047*/
v5 = (unsigned __int8)a1[1]; /*0x1005f04e*/
if ( (unsigned __int8)byte_1076CF28 >= 6u ) /*0x1005f052*/
{
v4 = 4; /*0x1005f054*/
byte_1076CF28 = 4; /*0x1005f056*/
}
if ( byte_1076D8B6 == 1 ) /*0x1005f069*/
{
v6 = word_1033E260[3 * v4]; /*0x1005f06e*/
}
else if ( byte_1076D8B6 == byte_1076D898 ) /*0x1005f07e*/
{
v6 = word_1033E264[3 * v4]; /*0x1005f083*/
}
else
{
v6 = word_1033E262[3 * v4]; /*0x1005f090*/
}
v7 = dword_1076D8B0 + v6; /*0x1005f09e*/
v35 = v6; /*0x1005f0a6*/
if ( dword_1076D8B0 + v6 > 69300 ) /*0x1005f0aa*/
{
if ( v7 >= -69300 ) /*0x1005f0ba*/
v7 = 69300; /*0x1005f0c3*/
else
v7 = -69300; /*0x1005f0bc*/
}
else if ( v7 < -69300 ) /*0x1005f0b1*/
{
v7 = -69300; /*0x1005f0bc*/
}
v8 = v7 + 0x2000; /*0x1005f0c8*/
if ( v8 <= 0x3FFF ) /*0x1005f0d2*/
{
if ( v8 < 0 ) /*0x1005f0dd*/
v8 = 0; /*0x1005f0df*/
}
else
{
v8 = 0x3FFF; /*0x1005f0d4*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x1005f0ed*/
*(_BYTE *)(a2 + 269) = 0; /*0x1005f0f3*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x1005f0fa*/
v9 = 1; /*0x1005f100*/
if ( v5 != 0 ) /*0x1005f105*/
{
v34 = a1 + 12; /*0x1005f10e*/
v39 = v5; /*0x1005f112*/
do /*0x1005f271*/
{
v10 = *(_DWORD *)v34; /*0x1005f12b*/
v11 = (char *)&unk_1033E160 + 18 * (unsigned __int8)*(v34 - 8); /*0x1005f134*/
v32 = (unsigned __int8)v34[4]; /*0x1005f13b*/
v12 = 0; /*0x1005f142*/
v37 = (unsigned __int8)*v11; /*0x1005f146*/
if ( *v11 != 0 ) /*0x1005f14a*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x1005f153*/
do /*0x1005f1ed*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1005f176*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x1005f17e*/
if ( v13 > 0x7F ) /*0x1005f183*/
LOBYTE(v13) = 127; /*0x1005f185*/
}
else
{
LOBYTE(v13) = 0; /*0x1005f178*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x1005f194*/
if ( v14 > 69300 ) /*0x1005f19e*/
{
v14 = 69300; /*0x1005f1b9*/
}
else if ( v14 < -69300 ) /*0x1005f1a6*/
{
v14 = -69300; /*0x1005f1b2*/
}
if ( sub_1005EF70(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x1005f1ce*/
++v9; /*0x1005f1d0*/
if ( *(v34 - 8) == 0 ) /*0x1005f1da*/
dword_1076D8B0 = 0; /*0x1005f1dc*/
++v12; /*0x1005f1ea*/
}
while ( v12 < v37 ); /*0x1005f1ed*/
if ( v37 != 0 ) /*0x1005f1f5*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x1005f1fb*/
if ( v15 > 69300 ) /*0x1005f205*/
{
v15 = 69300; /*0x1005f21e*/
}
else if ( v15 < -69300 ) /*0x1005f20c*/
{
v15 = -69300; /*0x1005f217*/
}
v16 = dword_1076D8B0 + v15; /*0x1005f229*/
if ( v16 > 69300 ) /*0x1005f230*/
{
dword_1076D8B0 = 69300; /*0x1005f253*/
}
else if ( v16 < -69300 ) /*0x1005f237*/
{
dword_1076D8B0 = -69300; /*0x1005f247*/
}
else
{
dword_1076D8B0 = v16; /*0x1005f239*/
}
}
}
v17 = v39 == 1; /*0x1005f268*/
v34 += 16; /*0x1005f269*/
--v39; /*0x1005f26d*/
}
while ( !v17 ); /*0x1005f271*/
v3 = (_BYTE *)a2; /*0x1005f27a*/
v2 = a1; /*0x1005f27e*/
if ( v9 >= 0x7F ) /*0x1005f282*/
goto LABEL_56; /*0x1005f282*/
v6 = v35; /*0x1005f284*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x1005f293*/
{
sub_1005EF70(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x1005f29a*/
LOBYTE(v9) = v9 + 1; /*0x1005f2a2*/
}
LABEL_56:
v3[268] = v9; /*0x1005f2a3*/
v18 = (unsigned __int8)v2[2052]; /*0x1005f2b0*/
v19 = word_1076D8B4 + 96; /*0x1005f2b7*/
if ( v19 <= 127 ) /*0x1005f2bd*/
{
if ( v19 < 0 ) /*0x1005f2c8*/
LOBYTE(v19) = 0; /*0x1005f2ca*/
}
else
{
LOBYTE(v19) = 127; /*0x1005f2bf*/
}
v20 = 1; /*0x1005f2ce*/
v3[654] = 0; /*0x1005f2d3*/
v3[655] = v19; /*0x1005f2da*/
v43 = 1; /*0x1005f2e0*/
if ( v18 == 0 ) /*0x1005f2e4*/
goto LABEL_103; /*0x1005f2e4*/
v36 = (int *)(v2 + 2064); /*0x1005f2f0*/
v40 = v18; /*0x1005f2f4*/
do /*0x1005f477*/
{
v42 = *v36; /*0x1005f309*/
v21 = (char *)&unk_1033E1E0 + 18 * *((unsigned __int8 *)v36 - 8); /*0x1005f318*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x1005f31f*/
v22 = 0; /*0x1005f326*/
v38 = (unsigned __int8)*v21; /*0x1005f32a*/
if ( *v21 != 0 ) /*0x1005f32e*/
{
v23 = 127 * *(v36 - 1); /*0x1005f33a*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x1005f33d*/
do /*0x1005f402*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1005f364*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x1005f36c*/
if ( v25 > 0x7F ) /*0x1005f371*/
v25 = 127; /*0x1005f373*/
}
else
{
v25 = 0; /*0x1005f366*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x1005f37d*/
if ( v26 > 99 ) /*0x1005f385*/
{
v26 = 99; /*0x1005f39a*/
}
else if ( v26 < -99 ) /*0x1005f38a*/
{
v26 = -99; /*0x1005f393*/
}
if ( v43 <= 0x7F ) /*0x1005f3a4*/
{
v27 = word_1076D8B4 + v26 + 96; /*0x1005f3ad*/
if ( v27 <= 127 ) /*0x1005f3b4*/
{
if ( v27 < 0 ) /*0x1005f3bf*/
v27 = 0; /*0x1005f3c1*/
}
else
{
v27 = 127; /*0x1005f3b6*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x1005f3d8*/
{
v24[1] = v25; /*0x1005f3da*/
v24[2] = v27; /*0x1005f3dd*/
++v43; /*0x1005f3e0*/
v24 += 2; /*0x1005f3e4*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x1005f3f0*/
word_1076D8B4 = 0; /*0x1005f3f2*/
++v22; /*0x1005f3ff*/
}
while ( v22 < v38 ); /*0x1005f402*/
if ( v38 != 0 ) /*0x1005f40a*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x1005f410*/
if ( v28 > 99 ) /*0x1005f418*/
{
v28 = 99; /*0x1005f42d*/
}
else if ( v28 < -99 ) /*0x1005f41d*/
{
v28 = -99; /*0x1005f426*/
}
v29 = v28 + word_1076D8B4; /*0x1005f439*/
if ( v29 > 99 ) /*0x1005f43e*/
{
LOWORD(v29) = 99; /*0x1005f453*/
}
else if ( v29 < -99 ) /*0x1005f443*/
{
LOWORD(v29) = -99; /*0x1005f44c*/
}
word_1076D8B4 = v29; /*0x1005f458*/
}
v20 = v43; /*0x1005f45f*/
}
v17 = v40 == 1; /*0x1005f46e*/
v36 += 4; /*0x1005f46f*/
--v40; /*0x1005f473*/
}
while ( !v17 ); /*0x1005f477*/
v3 = (_BYTE *)a2; /*0x1005f480*/
if ( v20 < 0x7F ) /*0x1005f484*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x1005f48e*/
{
v30 = word_1076D8B4 + 96; /*0x1005f497*/
if ( v30 <= 127 ) /*0x1005f49d*/
{
if ( v30 < 0 ) /*0x1005f4a8*/
LOBYTE(v30) = 0; /*0x1005f4aa*/
}
else
{
LOBYTE(v30) = 127; /*0x1005f49f*/
}
v3[2 * v20 + 654] = 127; /*0x1005f4ac*/
v3[2 * v20 + 655] = v30; /*0x1005f4b4*/
LOBYTE(v20) = v20 + 1; /*0x1005f4bb*/
}
}
v3[653] = v20; /*0x1005f4bd*/
return 0; /*0x1005f4c4*/
}
