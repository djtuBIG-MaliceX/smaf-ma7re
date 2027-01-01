// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012D550
// address: 0x1012d550
// end: 0x1012d9ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012D550(_BYTE *a1, int a2)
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

v2 = a1; /*0x1012d554*/
v3 = (_BYTE *)a2; /*0x1012d55d*/
if ( *a1 == 0 ) /*0x1012d561*/
return 0; /*0x1012d561*/
v4 = byte_1077D4D8; /*0x1012d567*/
v5 = (unsigned __int8)a1[1]; /*0x1012d56e*/
if ( (unsigned __int8)byte_1077D4D8 >= 6u ) /*0x1012d572*/
{
v4 = 4; /*0x1012d574*/
byte_1077D4D8 = 4; /*0x1012d576*/
}
if ( byte_1077DE66 == 1 ) /*0x1012d589*/
{
v6 = word_104D79F0[3 * v4]; /*0x1012d58e*/
}
else if ( byte_1077DE66 == byte_1077DE48 ) /*0x1012d59e*/
{
v6 = word_104D79F4[3 * v4]; /*0x1012d5a3*/
}
else
{
v6 = word_104D79F2[3 * v4]; /*0x1012d5b0*/
}
v7 = dword_1077DE60 + v6; /*0x1012d5be*/
v35 = v6; /*0x1012d5c6*/
if ( dword_1077DE60 + v6 > 69300 ) /*0x1012d5ca*/
{
if ( v7 >= -69300 ) /*0x1012d5da*/
v7 = 69300; /*0x1012d5e3*/
else
v7 = -69300; /*0x1012d5dc*/
}
else if ( v7 < -69300 ) /*0x1012d5d1*/
{
v7 = -69300; /*0x1012d5dc*/
}
v8 = v7 + 0x2000; /*0x1012d5e8*/
if ( v8 <= 0x3FFF ) /*0x1012d5f2*/
{
if ( v8 < 0 ) /*0x1012d5fd*/
v8 = 0; /*0x1012d5ff*/
}
else
{
v8 = 0x3FFF; /*0x1012d5f4*/
}
*(_BYTE *)(a2 + 270) = v8 & 0x7F; /*0x1012d60d*/
*(_BYTE *)(a2 + 269) = 0; /*0x1012d613*/
*(_BYTE *)(a2 + 271) = ((unsigned int)v8 >> 7) & 0x7F; /*0x1012d61a*/
v9 = 1; /*0x1012d620*/
if ( v5 != 0 ) /*0x1012d625*/
{
v34 = a1 + 12; /*0x1012d62e*/
v39 = v5; /*0x1012d632*/
do /*0x1012d791*/
{
v10 = *(_DWORD *)v34; /*0x1012d64b*/
v11 = (char *)&unk_104D78F0 + 18 * (unsigned __int8)*(v34 - 8); /*0x1012d654*/
v32 = (unsigned __int8)v34[4]; /*0x1012d65b*/
v12 = 0; /*0x1012d662*/
v37 = (unsigned __int8)*v11; /*0x1012d666*/
if ( *v11 != 0 ) /*0x1012d66a*/
{
v41 = 127 * *((_DWORD *)v34 - 1); /*0x1012d673*/
do /*0x1012d70d*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1012d696*/
{
v13 = (v41 + v10 * (unsigned int)(unsigned __int8)v11[4 * v12 + 2]) / *(_DWORD *)a2; /*0x1012d69e*/
if ( v13 > 0x7F ) /*0x1012d6a3*/
LOBYTE(v13) = 127; /*0x1012d6a5*/
}
else
{
LOBYTE(v13) = 0; /*0x1012d698*/
}
v14 = v35 + v32 * *(__int16 *)&v11[4 * v12 + 4]; /*0x1012d6b4*/
if ( v14 > 69300 ) /*0x1012d6be*/
{
v14 = 69300; /*0x1012d6d9*/
}
else if ( v14 < -69300 ) /*0x1012d6c6*/
{
v14 = -69300; /*0x1012d6d2*/
}
if ( sub_1012D490(a1: a2, a2: v9, a3: v13, a4: v14) == 0 ) /*0x1012d6ee*/
++v9; /*0x1012d6f0*/
if ( *(v34 - 8) == 0 ) /*0x1012d6fa*/
dword_1077DE60 = 0; /*0x1012d6fc*/
++v12; /*0x1012d70a*/
}
while ( v12 < v37 ); /*0x1012d70d*/
if ( v37 != 0 ) /*0x1012d715*/
{
v15 = v32 * *(__int16 *)&v11[4 * v37]; /*0x1012d71b*/
if ( v15 > 69300 ) /*0x1012d725*/
{
v15 = 69300; /*0x1012d73e*/
}
else if ( v15 < -69300 ) /*0x1012d72c*/
{
v15 = -69300; /*0x1012d737*/
}
v16 = dword_1077DE60 + v15; /*0x1012d749*/
if ( v16 > 69300 ) /*0x1012d750*/
{
dword_1077DE60 = 69300; /*0x1012d773*/
}
else if ( v16 < -69300 ) /*0x1012d757*/
{
dword_1077DE60 = -69300; /*0x1012d767*/
}
else
{
dword_1077DE60 = v16; /*0x1012d759*/
}
}
}
v17 = v39 == 1; /*0x1012d788*/
v34 += 16; /*0x1012d789*/
--v39; /*0x1012d78d*/
}
while ( !v17 ); /*0x1012d791*/
v3 = (_BYTE *)a2; /*0x1012d79a*/
v2 = a1; /*0x1012d79e*/
if ( v9 >= 0x7F ) /*0x1012d7a2*/
goto LABEL_56; /*0x1012d7a2*/
v6 = v35; /*0x1012d7a4*/
}
if ( v3[2 * v9 + 266 + v9] != 127 ) /*0x1012d7b3*/
{
sub_1012D490(a1: (int)v3, a2: v9, a3: 127, a4: v6); /*0x1012d7ba*/
LOBYTE(v9) = v9 + 1; /*0x1012d7c2*/
}
LABEL_56:
v3[268] = v9; /*0x1012d7c3*/
v18 = (unsigned __int8)v2[2052]; /*0x1012d7d0*/
v19 = word_1077DE64 + 96; /*0x1012d7d7*/
if ( v19 <= 127 ) /*0x1012d7dd*/
{
if ( v19 < 0 ) /*0x1012d7e8*/
LOBYTE(v19) = 0; /*0x1012d7ea*/
}
else
{
LOBYTE(v19) = 127; /*0x1012d7df*/
}
v20 = 1; /*0x1012d7ee*/
v3[654] = 0; /*0x1012d7f3*/
v3[655] = v19; /*0x1012d7fa*/
v43 = 1; /*0x1012d800*/
if ( v18 == 0 ) /*0x1012d804*/
goto LABEL_103; /*0x1012d804*/
v36 = (int *)(v2 + 2064); /*0x1012d810*/
v40 = v18; /*0x1012d814*/
do /*0x1012d997*/
{
v42 = *v36; /*0x1012d829*/
v21 = (char *)&unk_104D7970 + 18 * *((unsigned __int8 *)v36 - 8); /*0x1012d838*/
v33 = *((unsigned __int8 *)v36 + 4); /*0x1012d83f*/
v22 = 0; /*0x1012d846*/
v38 = (unsigned __int8)*v21; /*0x1012d84a*/
if ( *v21 != 0 ) /*0x1012d84e*/
{
v23 = 127 * *(v36 - 1); /*0x1012d85a*/
v24 = (unsigned __int8 *)(a2 + 2 * v20 + 653); /*0x1012d85d*/
do /*0x1012d922*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x1012d884*/
{
v25 = (v23 + v42 * (unsigned int)(unsigned __int8)v21[4 * v22 + 2]) / *(_DWORD *)a2; /*0x1012d88c*/
if ( v25 > 0x7F ) /*0x1012d891*/
v25 = 127; /*0x1012d893*/
}
else
{
v25 = 0; /*0x1012d886*/
}
v26 = v33 * *(__int16 *)&v21[4 * v22 + 4]; /*0x1012d89d*/
if ( v26 > 99 ) /*0x1012d8a5*/
{
v26 = 99; /*0x1012d8ba*/
}
else if ( v26 < -99 ) /*0x1012d8aa*/
{
v26 = -99; /*0x1012d8b3*/
}
if ( v43 <= 0x7F ) /*0x1012d8c4*/
{
v27 = word_1077DE64 + v26 + 96; /*0x1012d8cd*/
if ( v27 <= 127 ) /*0x1012d8d4*/
{
if ( v27 < 0 ) /*0x1012d8df*/
v27 = 0; /*0x1012d8e1*/
}
else
{
v27 = 127; /*0x1012d8d6*/
}
if ( v43 == 0 || *(v24 - 1) != v25 || *v24 != v27 ) /*0x1012d8f8*/
{
v24[1] = v25; /*0x1012d8fa*/
v24[2] = v27; /*0x1012d8fd*/
++v43; /*0x1012d900*/
v24 += 2; /*0x1012d904*/
}
}
if ( *((_BYTE *)v36 - 8) == 0 ) /*0x1012d910*/
word_1077DE64 = 0; /*0x1012d912*/
++v22; /*0x1012d91f*/
}
while ( v22 < v38 ); /*0x1012d922*/
if ( v38 != 0 ) /*0x1012d92a*/
{
v28 = v33 * *(__int16 *)&v21[4 * v38]; /*0x1012d930*/
if ( v28 > 99 ) /*0x1012d938*/
{
v28 = 99; /*0x1012d94d*/
}
else if ( v28 < -99 ) /*0x1012d93d*/
{
v28 = -99; /*0x1012d946*/
}
v29 = v28 + word_1077DE64; /*0x1012d959*/
if ( v29 > 99 ) /*0x1012d95e*/
{
LOWORD(v29) = 99; /*0x1012d973*/
}
else if ( v29 < -99 ) /*0x1012d963*/
{
LOWORD(v29) = -99; /*0x1012d96c*/
}
word_1077DE64 = v29; /*0x1012d978*/
}
v20 = v43; /*0x1012d97f*/
}
v17 = v40 == 1; /*0x1012d98e*/
v36 += 4; /*0x1012d98f*/
--v40; /*0x1012d993*/
}
while ( !v17 ); /*0x1012d997*/
v3 = (_BYTE *)a2; /*0x1012d9a0*/
if ( v20 < 0x7F ) /*0x1012d9a4*/
{
LABEL_103:
if ( v3[2 * v20 + 652] != 127 ) /*0x1012d9ae*/
{
v30 = word_1077DE64 + 96; /*0x1012d9b7*/
if ( v30 <= 127 ) /*0x1012d9bd*/
{
if ( v30 < 0 ) /*0x1012d9c8*/
LOBYTE(v30) = 0; /*0x1012d9ca*/
}
else
{
LOBYTE(v30) = 127; /*0x1012d9bf*/
}
v3[2 * v20 + 654] = 127; /*0x1012d9cc*/
v3[2 * v20 + 655] = v30; /*0x1012d9d4*/
LOBYTE(v20) = v20 + 1; /*0x1012d9db*/
}
}
v3[653] = v20; /*0x1012d9dd*/
return 0; /*0x1012d9e4*/
}
