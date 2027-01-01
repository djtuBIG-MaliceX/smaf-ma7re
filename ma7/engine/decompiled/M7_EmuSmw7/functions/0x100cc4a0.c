// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CC4A0
// address: 0x100cc4a0
// end: 0x100cc93e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CC4A0(_BYTE *a1, int a2)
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

v2 = a2; /*0x100cc4a4*/
v3 = a1; /*0x100cc4a9*/
if ( *a1 == 0 ) /*0x100cc4b0*/
return 0; /*0x100cc4b0*/
v4 = byte_10775BE0; /*0x100cc4b6*/
v5 = (unsigned __int8)a1[1]; /*0x100cc4bd*/
if ( (unsigned __int8)byte_10775BE0 >= 6u ) /*0x100cc4c1*/
{
v4 = 4; /*0x100cc4c3*/
byte_10775BE0 = 4; /*0x100cc4c5*/
}
if ( byte_1077688E == 1 ) /*0x100cc4d8*/
{
v6 = word_1040D3F8[3 * v4]; /*0x100cc4dd*/
}
else if ( byte_1077688E == byte_10776870 ) /*0x100cc4ed*/
{
v6 = word_1040D3FC[3 * v4]; /*0x100cc4f2*/
}
else
{
v6 = word_1040D3FA[3 * v4]; /*0x100cc4ff*/
}
v7 = v6 + dword_10776888; /*0x100cc50c*/
v44 = v6; /*0x100cc513*/
if ( v6 + dword_10776888 <= 0x1FFF ) /*0x100cc517*/
{
if ( v7 < -8192 ) /*0x100cc525*/
LOWORD(v7) = -8192; /*0x100cc527*/
}
else
{
LOWORD(v7) = 0x1FFF; /*0x100cc519*/
}
v8 = 1; /*0x100cc52e*/
*(_BYTE *)(a2 + 16) = 0; /*0x100cc533*/
*(_WORD *)(a2 + 18) = v7; /*0x100cc537*/
v37 = 1; /*0x100cc53b*/
if ( v5 != 0 ) /*0x100cc53f*/
{
v43 = a1 + 12; /*0x100cc548*/
v47 = v5; /*0x100cc54c*/
do /*0x100cc6d0*/
{
v45 = *(_DWORD *)v43; /*0x100cc559*/
v9 = &byte_1040D2F8[18 * (unsigned __int8)*(v43 - 8)]; /*0x100cc570*/
v10 = 0; /*0x100cc577*/
v41 = (unsigned __int8)v43[4]; /*0x100cc57b*/
v39 = (unsigned __int8)*v9; /*0x100cc57f*/
if ( *v9 != 0 ) /*0x100cc583*/
{
v11 = 127 * *((_DWORD *)v43 - 1); /*0x100cc593*/
v12 = a2 + 4 * v37 + 14; /*0x100cc596*/
do /*0x100cc65e*/
{
if ( *(_DWORD *)a2 != 0 ) /*0x100cc5b4*/
{
v13 = (v11 + v45 * (unsigned int)(unsigned __int8)v9[4 * v10 + 2]) / *(_DWORD *)a2; /*0x100cc5bc*/
if ( v13 > 0x7F ) /*0x100cc5c1*/
LOBYTE(v13) = 127; /*0x100cc5c3*/
}
else
{
LOBYTE(v13) = 0; /*0x100cc5b6*/
}
v14 = v44 + v41 * *(__int16 *)&v9[4 * v10 + 4]; /*0x100cc5d2*/
if ( v14 <= 69300 ) /*0x100cc5dc*/
{
if ( v14 < -69300 ) /*0x100cc5eb*/
v14 = -69300; /*0x100cc5ed*/
}
else
{
v14 = 69300; /*0x100cc5de*/
}
if ( v37 <= 0x7F ) /*0x100cc5f7*/
{
v15 = dword_10776888 + v14; /*0x100cc5ff*/
if ( v15 <= 0x1FFF ) /*0x100cc607*/
{
if ( v15 < -8192 ) /*0x100cc616*/
LOWORD(v15) = -8192; /*0x100cc618*/
}
else
{
LOWORD(v15) = 0x1FFF; /*0x100cc609*/
}
if ( v37 == 0 || *(_BYTE *)(v12 - 2) != (_BYTE)v13 || *(_WORD *)v12 != (_WORD)v15 ) /*0x100cc62d*/
{
*(_WORD *)(v12 + 4) = v15; /*0x100cc62f*/
*(_BYTE *)(v12 + 2) = v13; /*0x100cc638*/
++v37; /*0x100cc63b*/
v12 += 4; /*0x100cc63f*/
}
}
if ( *(v43 - 8) == 0 ) /*0x100cc64b*/
dword_10776888 = 0; /*0x100cc64d*/
++v10; /*0x100cc65b*/
}
while ( v10 < v39 ); /*0x100cc65e*/
if ( v39 != 0 ) /*0x100cc666*/
{
v16 = v41 * *(__int16 *)&v9[4 * v39]; /*0x100cc66c*/
if ( v16 <= 69300 ) /*0x100cc676*/
{
if ( v16 < -69300 ) /*0x100cc684*/
v16 = -69300; /*0x100cc686*/
}
else
{
v16 = 69300; /*0x100cc678*/
}
v17 = dword_10776888 + v16; /*0x100cc691*/
if ( v17 <= 69300 ) /*0x100cc698*/
{
dword_10776888 = -69300; /*0x100cc6ab*/
if ( v17 >= -69300 ) /*0x100cc6b5*/
dword_10776888 = v17; /*0x100cc6b7*/
}
else
{
dword_10776888 = 69300; /*0x100cc69a*/
}
}
}
v18 = v47 == 1; /*0x100cc6c7*/
v43 += 16; /*0x100cc6c8*/
--v47; /*0x100cc6cc*/
}
while ( !v18 ); /*0x100cc6d0*/
v8 = v37; /*0x100cc6d6*/
v3 = a1; /*0x100cc6dd*/
v2 = a2; /*0x100cc6e1*/
if ( v37 >= 0x7F ) /*0x100cc6e5*/
goto LABEL_55; /*0x100cc6e5*/
v6 = v44; /*0x100cc6e7*/
}
if ( *(_BYTE *)(v2 + 4 * v8 + 12) != 127 ) /*0x100cc6f0*/
{
v19 = dword_10776888 + v6; /*0x100cc6f8*/
if ( dword_10776888 + v6 <= 0x1FFF ) /*0x100cc700*/
{
if ( v19 < -8192 ) /*0x100cc70e*/
LOWORD(v19) = -8192; /*0x100cc710*/
}
else
{
LOWORD(v19) = 0x1FFF; /*0x100cc702*/
}
*(_BYTE *)(v2 + 4 * v8 + 16) = 127; /*0x100cc715*/
*(_WORD *)(v2 + 4 * v8 + 18) = v19; /*0x100cc71a*/
LOBYTE(v8) = v8 + 1; /*0x100cc71f*/
}
LABEL_55:
*(_BYTE *)(v2 + 14) = v8; /*0x100cc720*/
v20 = (unsigned __int8)v3[2052]; /*0x100cc72a*/
v21 = word_1077688C + 96; /*0x100cc731*/
if ( v21 <= 127 )
v22 = v21 < 0 ? 0 : v21;
else
v22 = 127; /*0x100cc739*/
v23 = 1; /*0x100cc74c*/
*(_BYTE *)(v2 + 530) = 0; /*0x100cc751*/
*(_WORD *)(v2 + 532) = v22; /*0x100cc758*/
v38 = 1; /*0x100cc75f*/
if ( v20 == 0 ) /*0x100cc763*/
goto LABEL_94; /*0x100cc763*/
v49 = (int *)(v3 + 2064); /*0x100cc76f*/
v48 = v20; /*0x100cc773*/
do
{
v46 = *v49; /*0x100cc780*/
v24 = &byte_1040D378[18 * *((unsigned __int8 *)v49 - 8)]; /*0x100cc78f*/
v42 = *((unsigned __int8 *)v49 + 4); /*0x100cc796*/
v25 = 0; /*0x100cc79d*/
v40 = (unsigned __int8)*v24; /*0x100cc7a1*/
if ( *v24 != 0 )
{
v26 = 127 * *(v49 - 1); /*0x100cc7b1*/
v27 = (__int16 *)(a2 + 4 * v23 + 528); /*0x100cc7b4*/
do
{
if ( *(_DWORD *)a2 != 0 ) /*0x100cc7d4*/
{
v28 = (v26 + v46 * (unsigned int)(unsigned __int8)v24[4 * v25 + 2]) / *(_DWORD *)a2; /*0x100cc7dc*/
if ( v28 > 0x7F ) /*0x100cc7e1*/
v28 = 127; /*0x100cc7e3*/
}
else
{
v28 = 0; /*0x100cc7d6*/
}
v29 = v42 * *(__int16 *)&v24[4 * v25 + 4]; /*0x100cc7ed*/
if ( v29 <= 99 ) /*0x100cc7f5*/
{
if ( v29 < -99 ) /*0x100cc801*/
v29 = -99; /*0x100cc803*/
}
else
{
v29 = 99; /*0x100cc7f7*/
}
if ( v38 <= 0x7F )
{
v30 = word_1077688C + v29 + 96; /*0x100cc816*/
v31 = v30 <= 127 ? (v30 < 0 ? 0 : v30) : 127;
if ( v38 == 0 || *((unsigned __int8 *)v27 - 2) != v28 || *v27 != v31 ) /*0x100cc845*/
{
v27[2] = v31; /*0x100cc847*/
*((_BYTE *)v27 + 2) = v28; /*0x100cc850*/
++v38; /*0x100cc853*/
v27 += 2; /*0x100cc857*/
}
}
if ( *((_BYTE *)v49 - 8) == 0 ) /*0x100cc863*/
word_1077688C = 0; /*0x100cc865*/
++v25; /*0x100cc872*/
}
while ( v25 < v40 );
if ( v40 != 0 ) /*0x100cc87d*/
{
v32 = v42 * *(__int16 *)&v24[4 * v40]; /*0x100cc883*/
if ( v32 <= 99 ) /*0x100cc88b*/
{
if ( v32 < -99 ) /*0x100cc897*/
v32 = -99; /*0x100cc899*/
}
else
{
v32 = 99; /*0x100cc88d*/
}
v33 = v32 + word_1077688C; /*0x100cc8a5*/
if ( v33 <= 99 ) /*0x100cc8aa*/
{
if ( v33 < -99 ) /*0x100cc8b6*/
LOWORD(v33) = -99; /*0x100cc8b8*/
}
else
{
LOWORD(v33) = 99; /*0x100cc8ac*/
}
word_1077688C = v33; /*0x100cc8bd*/
}
v23 = v38; /*0x100cc8c4*/
}
v18 = v48 == 1; /*0x100cc8d3*/
v49 += 4; /*0x100cc8d4*/
--v48; /*0x100cc8d8*/
}
while ( !v18 );
if ( v23 < 0x7F )
{
LABEL_94:
if ( *(_BYTE *)(a2 + 4 * v23 + 526) != 127 )
{
v34 = word_1077688C + 96; /*0x100cc8fc*/
if ( v34 <= 127 )
v35 = v34 < 0 ? 0 : v34;
else
v35 = 127; /*0x100cc904*/
*(_BYTE *)(a2 + 4 * v23 + 530) = 127; /*0x100cc919*/
*(_WORD *)(a2 + 4 * v23 + 532) = v35; /*0x100cc921*/
LOBYTE(v23) = v23 + 1; /*0x100cc929*/
}
}
*(_BYTE *)(a2 + 528) = v23; /*0x100cc92f*/
return 0; /*0x100cc936*/
}
