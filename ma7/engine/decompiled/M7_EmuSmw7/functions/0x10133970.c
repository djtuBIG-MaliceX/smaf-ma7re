// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133970
// address: 0x10133970
// end: 0x10133e0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10133970(_BYTE *a1, int a2)
{
int v2; // esi
_BYTE *v3; // edi
unsigned __int8 v4; // al
int v5; // edx
int v6; // ecx
int v7; // eax
int v8; // ebx
char *v9; // esi
unsigned int v10; // ebp
int v11; // ebx
int v12; // edi
unsigned int v13; // eax
int v14; // ecx
int v15; // ecx
int v16; // eax
int v17; // eax
bool v18; // zf
int v19; // eax
int v20; // ecx
int v21; // eax
__int16 v22; // ax
unsigned int v23; // edx
char *v24; // esi
unsigned int v25; // ebp
int v26; // ebx
__int16 *v27; // edi
unsigned int v28; // eax
int v29; // ecx
int v30; // ecx
int v31; // ecx
int v32; // eax
int v33; // ecx
int v34; // eax
__int16 v35; // ax
unsigned int v37; // [esp+8h] [ebp-1Ch]
unsigned int v38; // [esp+8h] [ebp-1Ch]
unsigned int v39; // [esp+Ch] [ebp-18h]
unsigned int v40; // [esp+Ch] [ebp-18h]
int v41; // [esp+10h] [ebp-14h]
int v42; // [esp+10h] [ebp-14h]
_BYTE *v43; // [esp+14h] [ebp-10h]
int v44; // [esp+18h] [ebp-Ch]
int v45; // [esp+1Ch] [ebp-8h]
int v46; // [esp+1Ch] [ebp-8h]
int v47; // [esp+20h] [ebp-4h]
int v48; // [esp+20h] [ebp-4h]
int *v49; // [esp+28h] [ebp+4h]

v2 = a2; /*0x10133974*/
v3 = a1; /*0x10133979*/
if ( *a1 == 0 ) /*0x10133980*/
return 0; /*0x10133980*/
v4 = byte_1077DEB8; /*0x10133986*/
v5 = (unsigned __int8)a1[1]; /*0x1013398d*/
if ( (unsigned __int8)byte_1077DEB8 >= 6u ) /*0x10133991*/
{
v4 = 4; /*0x10133993*/
byte_1077DEB8 = 4; /*0x10133995*/
}
if ( byte_1077EB66 == 1 ) /*0x101339a8*/
{
v6 = word_104D9FC0[3 * v4]; /*0x101339ad*/
}
else if ( byte_1077EB66 == byte_1077EB48 ) /*0x101339bd*/
{
v6 = word_104D9FC4[3 * v4]; /*0x101339c2*/
}
else
{
v6 = word_104D9FC2[3 * v4]; /*0x101339cf*/
}
v7 = v6 + dword_1077EB60; /*0x101339dc*/
v44 = v6; /*0x101339e3*/
if ( v6 + dword_1077EB60 <= 0x1FFF ) /*0x101339e7*/
{
if ( v7 < -8192 ) /*0x101339f5*/
LOWORD(v7) = -8192; /*0x101339f7*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x101339e9*/
}
v8 = 1; /*0x101339fe*/
*(_BYTE *)(a2 + 16) = 0; /*0x10133a03*/
*(_WORD *)(a2 + 18) = v7; /*0x10133a07*/
v37 = 1; /*0x10133a0b*/
if ( v5 != 0 ) /*0x10133a0f*/
{
v43 = a1 + 12; /*0x10133a18*/
v47 = v5; /*0x10133a1c*/
do /*0x10133ba0*/
{
v45 = *(_DWORD *)v43; /*0x10133a29*/
v9 = &byte_104D9EC0[18 * (unsigned __int8)*(v43 - 8)]; /*0x10133a40*/
v10 = 0; /*0x10133a47*/
v41 = (unsigned __int8)v43[4]; /*0x10133a4b*/
v39 = (unsigned __int8)*v9; /*0x10133a4f*/
if ( *v9 != 0 ) /*0x10133a53*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x10133a63*/
v12 = a2 + 4 * v37 + 14; /*0x10133a66*/
do /*0x10133b2e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x10133a84*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x10133a8c*/
if ( v13 > 0x7F ) /*0x10133a91*/
LOBYTE(v13) = 127; /*0x10133a93*/
}
else
{
LOBYTE(v13) = 0; /*0x10133a86*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x10133aa2*/
if ( v14 <= 69300 ) /*0x10133aac*/
{
if ( v14 < -69300 ) /*0x10133abb*/
v14 = -69300; /*0x10133abd*/
}
else
{
v14 = 69300; /*0x10133aae*/
}
if ( v37 <= 0x7F ) /*0x10133ac7*/
{
v15 = dword_1077EB60 + v14; /*0x10133acf*/
if ( v15 <= 0x1FFF ) /*0x10133ad7*/
{
if ( v15 < -8192 ) /*0x10133ae6*/
LOWORD(v15) = -8192; /*0x10133ae8*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x10133ad9*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x10133afd*/
{
*(_WORD *)(v12 + 4) = v15; /*0x10133aff*/
*(_BYTE *)(v12 + 2) = v13; /*0x10133b08*/
++v37; /*0x10133b0b*/
v12 += 4; /*0x10133b0f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x10133b1b*/
dword_1077EB60 = 0; /*0x10133b1d*/
++v10; /*0x10133b2b*/
}
while ( v10 < v39 ); /*0x10133b2e*/
if ( v39 != 0 ) /*0x10133b36*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x10133b3c*/
if ( v16 <= 69300 ) /*0x10133b46*/
{
if ( v16 < -69300 ) /*0x10133b54*/
v16 = -69300; /*0x10133b56*/
}
else
{
v16 = 69300; /*0x10133b48*/
}
v17 = dword_1077EB60 + v16; /*0x10133b61*/
if ( v17 <= 69300 ) /*0x10133b68*/
{
dword_1077EB60 = -69300; /*0x10133b7b*/
if ( v17 >= -69300 ) /*0x10133b85*/
dword_1077EB60 = v17; /*0x10133b87*/
}
else
{
dword_1077EB60 = 69300; /*0x10133b6a*/
}
}
}
v18 = v47 == 1; /*0x10133b97*/
v43 += 16; /*0x10133b98*/
--v47; /*0x10133b9c*/
}
while ( !v18 ); /*0x10133ba0*/
v8 = v37; /*0x10133ba6*/
v3 = a1; /*0x10133bad*/
v2 = a2; /*0x10133bb1*/
if ( v37 >= 0x7F ) /*0x10133bb5*/
goto LABEL_55; /*0x10133bb5*/
v6 = v44; /*0x10133bb7*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x10133bc0*/
{
v19 = dword_1077EB60 + v6; /*0x10133bc8*/
if ( dword_1077EB60 + v6 <= 0x1FFF ) /*0x10133bd0*/
{
if ( v19 < -8192 ) /*0x10133bde*/
LOWORD(v19) = -8192; /*0x10133be0*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x10133bd2*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x10133be5*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x10133bea*/
LOBYTE(v8) = v8 + 1; /*0x10133bef*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x10133bf0*/
v20 = (unsigned __int8)v3[2052]; /*0x10133bfa*/
v21 = word_1077EB64 + 96; /*0x10133c01*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x10133c09*/
v23 = 1; /*0x10133c1c*/
*(_BYTE *)(v2 + 530) = 0; /*0x10133c21*/
*(_WORD *)(v2 + 532) = v22; /*0x10133c28*/
v38 = 1; /*0x10133c2f*/
if ( v20 == 0 ) /*0x10133c33*/
goto LABEL_94; /*0x10133c33*/
v49 = (int *)(v3 + 2064); /*0x10133c3f*/
v48 = v20; /*0x10133c43*/
do
{
v46 = *v49; /*0x10133c50*/
v24 = &byte_104D9F40[18 * *((unsigned __int8 *)v49 - 8)]; /*0x10133c5f*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x10133c66*/
v25 = 0; /*0x10133c6d*/
v40 = (unsigned __int8)*v24; /*0x10133c71*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x10133c81*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x10133c84*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x10133ca4*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x10133cac*/
if ( v28 > 0x7F ) /*0x10133cb1*/
v28 = 127; /*0x10133cb3*/
}
else
{
v28 = 0; /*0x10133ca6*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x10133cbd*/
if ( v29 <= 99 ) /*0x10133cc5*/
{
if ( v29 < -99 ) /*0x10133cd1*/
v29 = -99; /*0x10133cd3*/
}
else
{
v29 = 99; /*0x10133cc7*/
}
if ( v38 <= 0x7F )
{
v30 = word_1077EB64 + v29 + 96; /*0x10133ce6*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x10133d15*/
{
v27[2] = v31; /*0x10133d17*/
*((_BYTE *)v27 + 2) = v28; /*0x10133d20*/
++v38; /*0x10133d23*/
v27 += 2; /*0x10133d27*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x10133d33*/
word_1077EB64 = 0; /*0x10133d35*/
++v25; /*0x10133d42*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x10133d4d*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x10133d53*/
if ( v32 <= 99 ) /*0x10133d5b*/
{
if ( v32 < -99 ) /*0x10133d67*/
v32 = -99; /*0x10133d69*/
}
else
{
v32 = 99; /*0x10133d5d*/
}
v33 = v32 + word_1077EB64; /*0x10133d75*/
if ( v33 <= 99 ) /*0x10133d7a*/
{
if ( v33 < -99 ) /*0x10133d86*/
LOWORD(v33) = -99; /*0x10133d88*/
}
else
{
LOWORD(v33) = 99; /*0x10133d7c*/
}
word_1077EB64 = v33; /*0x10133d8d*/
}
v23 = v38; /*0x10133d94*/
}
v18 = v48 == 1; /*0x10133da3*/
v49 += 4; /*0x10133da4*/
--v48; /*0x10133da8*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_1077EB64 + 96; /*0x10133dcc*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x10133dd4*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x10133de9*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x10133df1*/
LOBYTE(v23) = v23 + 1; /*0x10133df9*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x10133dff*/
return 0; /*0x10133e06*/
}
