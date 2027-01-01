// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10118480
// address: 0x10118480
// end: 0x10118a22
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10118480(int a1)
{
int v1; // esi
int v2; // ecx
unsigned __int16 *v3; // esi
_BYTE *v4; // eax
int v5; // ecx
int i; // edx
unsigned int v7; // ebp
int v8; // ebx
int v9; // eax
int v10; // edi
int v11; // ecx
bool v12; // sf
int v13; // ecx
int v14; // eax
unsigned __int8 v15; // dl
int v16; // ecx
unsigned __int8 v17; // cl
unsigned __int16 v18; // bp
int v19; // eax
_BYTE *v20; // eax
__int16 v21; // ax
__int16 v22; // dx
int j; // ebp
unsigned __int8 v24; // dl
int v25; // ebx
int v26; // edx
int v27; // ebp
bool *v28; // ecx
int k; // edx
unsigned __int8 v30; // al
int v31; // ecx
unsigned __int8 v32; // dl
int v33; // ecx
int v34; // edx
unsigned int v35; // ecx
int v36; // ecx
int v37; // ecx
_BYTE *v39; // eax
int m; // ecx
char v41; // [esp+12h] [ebp-22h]
char v42; // [esp+13h] [ebp-21h]
int v43; // [esp+14h] [ebp-20h]
int v44; // [esp+18h] [ebp-1Ch]
int v45; // [esp+1Ch] [ebp-18h]
int v46; // [esp+20h] [ebp-14h]
int v47; // [esp+28h] [ebp-Ch]
unsigned int v48; // [esp+2Ch] [ebp-8h]
int v49; // [esp+30h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 4); /*0x1011848a*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x1011848d*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x10118491*/
*((_DWORD *)v3 + 1) = 0; /*0x101184ac*/
*((_DWORD *)v3 + 2) = 0; /*0x101184af*/
*((_DWORD *)v3 + 3) = 0; /*0x101184b2*/
*((_DWORD *)v3 + 4) = 0; /*0x101184b5*/
*((_DWORD *)v3 + 6) = 0; /*0x101184b8*/
*((_BYTE *)v3 + 22) = 0; /*0x101184bb*/
*((_BYTE *)v3 + 28) = 0; /*0x101184be*/
v41 = 0; /*0x101184c1*/
v43 = 0; /*0x101184c5*/
v45 = 0; /*0x101184c9*/
v47 = 0x7FFFFFFF; /*0x101184cd*/
v49 = 0; /*0x101184d5*/
v44 = 0; /*0x101184d9*/
v48 = 512000 / v2; /*0x101184dd*/
memset((char *)v3 + 1545, 0, 0x100u); /*0x101184e3*/
*((_BYTE *)v3 + 1545) = 1; /*0x101184e5*/
v4 = (char *)v3 + 1297; /*0x101184e8*/
v5 = 0; /*0x101184ee*/
for ( i = 16; i != 0; --i ) /*0x101184f0*/
{
word_109B5DC0[v5] = 0; /*0x10118500*/
word_109B5DA0[v5] = 0; /*0x10118507*/
*(v4 - 2) = 0; /*0x1011850e*/
*v4 = 0; /*0x10118512*/
*(v4 - 1) = 0; /*0x10118515*/
++v5; /*0x10118519*/
v4 += 16; /*0x1011851c*/
}
sub_101165E0(a1: (int)v3); /*0x10118522*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x1011852c*/
v41 = 32; /*0x1011852e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x10118536*/
{
do /*0x10118993*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v47 == 0x7FFFFFFF ) /*0x1011854e*/
{
v49 = v43; /*0x10118558*/
v7 = 2; /*0x10118560*/
v47 = v45; /*0x10118567*/
v44 |= 2u; /*0x1011856b*/
}
else
{
v7 = 2; /*0x10118571*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x1011857a*/
{
v8 = 0; /*0x1011857c*/
v46 = 0; /*0x1011857e*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x1011858a*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x10118593*/
break; /*0x10118593*/
v46 = *(unsigned __int8 *)(v9 + 8); /*0x1011859f*/
v7 = 2; /*0x101185a9*/
v8 = v46; /*0x101185ae*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x101185b7*/
v11 = v48 * (*(_DWORD *)&v3[10 * v8 + 46] - v43); /*0x101185c3*/
v12 = v11 + v45 < 0; /*0x101185c8*/
v45 += v11; /*0x101185c8*/
v43 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x101185cc*/
if ( v12 ) /*0x101185d0*/
return -23; /*0x101189d0*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x101185e1*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x101185e4*/
v15 = *(_BYTE *)(v14 + v13); /*0x101185e7*/
v16 = v13 + 1; /*0x101185ea*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x101185ee*/
if ( v15 >= 0xF0u ) /*0x101185f1*/
{
switch ( v15 ) /*0x10118733*/
{
case 0xF0u: /*0x10118733*/
case 0xF7u: /*0x10118733*/
*(_BYTE *)v10 = 0; /*0x1011873a*/
for ( j = 0; ; j = (j << 7) + (v24 & 0x7F) ) /*0x1011873d*/
{
v24 = *(_BYTE *)(v16 + v14); /*0x10118745*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x10118750*/
v25 = (j << 7) + (v24 & 0x7F); /*0x10118756*/
if ( v24 < 0x80u ) /*0x1011875f*/
break; /*0x1011875f*/
}
v26 = (j << 7) + (v24 & 0x7F); /*0x10118761*/
if ( v25 == 5 /*0x10118781*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v43 == 0 ) /*0x10118789*/
{
v41 |= 4u; /*0x1011878b*/
v19 = v16 + 5; /*0x10118792*/
break; /*0x10118794*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x101187c5*/
&& v25 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v27 = 0; /*0x101187c7*/
v28 = (bool *)v3 + 1297; /*0x101187c9*/
for ( k = 16; k != 0; --k ) /*0x101187cf*/
{
v30 = *(_BYTE *)(v27 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x101187dc*/
*(v28 - 2) = (v30 >> 2) & 3; /*0x101187e8*/
*v28 = (v30 & 2) != 0; /*0x101187f4*/
*(v28 - 1) = v30 & 1; /*0x101187f6*/
++v27; /*0x101187f9*/
v28 += 16; /*0x101187fa*/
}
v26 = v25; /*0x10118800*/
}
v19 = v26 + *(_DWORD *)(v10 + 12); /*0x10118807*/
break; /*0x10118809*/
case 0xF1u: /*0x10118733*/
case 0xF3u: /*0x10118733*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1011880f*/
goto LABEL_86; /*0x10118812*/
case 0xF2u: /*0x10118733*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x1011881a*/
goto LABEL_86; /*0x1011881d*/
case 0xFFu: /*0x10118733*/
v42 = *(_BYTE *)(v16 + v14); /*0x10118826*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1011882a*/
v7 = 0; /*0x1011882d*/
do /*0x10118849*/
{
v31 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x10118830*/
v32 = *(_BYTE *)(v14 + v31); /*0x10118833*/
v33 = v31 + 1; /*0x1011883d*/
*(_DWORD *)&v3[10 * v8 + 44] = v33; /*0x1011883e*/
v7 = (v32 & 0x7F) + (v7 << 7); /*0x10118844*/
}
while ( v32 >= 0x80u ); /*0x10118849*/
switch ( v42 ) /*0x10118863*/
{
case 2: /*0x10118863*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x1011886f*/
{
*((_DWORD *)v3 + 3) = v14 + v33; /*0x10118877*/
*((_DWORD *)v3 + 4) = v7; /*0x1011887a*/
}
break; /*0x1011887d*/
case 3: /*0x10118863*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x10118887*/
{
*((_DWORD *)v3 + 1) = v14 + v33; /*0x1011888f*/
*((_DWORD *)v3 + 2) = v7; /*0x10118892*/
}
break; /*0x10118895*/
case 47: /*0x10118863*/
*((_DWORD *)v3 + 18) &= ~(1 << v46); /*0x101188ac*/
break; /*0x101188af*/
case 81: /*0x10118863*/
if ( v7 >= 3 && v7 <= 4 ) /*0x101188c0*/
{
v34 = *(unsigned __int8 *)(v33 + v14 + 2) /*0x101188e0*/
+ ((*(unsigned __int8 *)(v33 + v14 + 1) + (*(unsigned __int8 *)(v33 + v14) << 8)) << 8);
if ( v43 == 0 && v34 == 250000 ) /*0x101188ec*/
v41 |= 2u; /*0x101188ee*/
v35 = *v3; /*0x101188f3*/
if ( v43 == v35 ) /*0x101188f8*/
v41 |= 8u; /*0x101188fa*/
v48 = (((unsigned int)(((unsigned int)(v34 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x10118915*/
/ v35
+ 1) >> 1;
}
break; /*0x10118919*/
case 88: /*0x10118863*/
if ( v43 == 0 && *(_BYTE *)(v33 + v14) == 1 && *(_BYTE *)(v33 + v14 + 1) == 2 ) /*0x1011892e*/
v41 |= 1u; /*0x10118930*/
break; /*0x10118935*/
case 127: /*0x10118863*/
v36 = v33 - 1; /*0x1011893b*/
*(_DWORD *)&v3[10 * v8 + 44] = v36; /*0x1011893c*/
sub_10117A30(a1: -4, a2: v7, a3: (char *)(v14 + v36), a4: a1); /*0x10118949*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x10118955*/
break; /*0x10118955*/
default:
break;
}
LABEL_84:
v19 = v7 + *(_DWORD *)&v3[10 * v8 + 44]; /*0x10118958*/
break; /*0x1011895b*/
default:
goto LABEL_86;
}
}
else
{
if ( v15 >= 0x80u ) /*0x101185fa*/
{
*(_BYTE *)v10 = v15; /*0x1011860d*/
}
else
{
v15 = *(_BYTE *)v10; /*0x101185fc*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x10118601*/
return -53; /*0x101189c3*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x10118608*/
}
v17 = v15 & 0xF; /*0x1011861d*/
switch ( v15 & 0xF0 ) /*0x10118630*/
{
case 0x90: /*0x10118630*/
if ( v8 == 0 ) /*0x10118639*/
v44 |= 1u; /*0x1011863b*/
if ( HIBYTE(word_109B5DA0[v17]) == 120 || HIBYTE(word_109B5DA0[v17]) != 121 && v17 == 9 ) /*0x1011865a*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1673) = 1; /*0x1011866b*/
goto LABEL_84; /*0x10118673*/
case 0xB0: /*0x10118630*/
v20 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x101186d1*/
if ( *v20 != 0 ) /*0x101186d7*/
{
if ( *v20 == 32 ) /*0x101186dc*/
{
LOBYTE(v21) = v20[1]; /*0x101186e2*/
HIBYTE(v21) = HIBYTE(word_109B5DC0[v17]); /*0x101186ea*/
word_109B5DC0[v17] = v21; /*0x101186f1*/
}
}
else
{
HIBYTE(v22) = v20[1]; /*0x10118700*/
LOBYTE(v22) = word_109B5DC0[v17]; /*0x10118706*/
word_109B5DC0[v17] = v22; /*0x1011870d*/
}
goto LABEL_84; /*0x101186f9*/
case 0xC0: /*0x10118630*/
v18 = word_109B5DC0[v17]; /*0x1011867d*/
if ( HIBYTE(v18) != 120 ) /*0x1011868d*/
{
if ( HIBYTE(v18) != 121 ) /*0x10118690*/
{
if ( v17 == 9 ) /*0x10118695*/
goto LABEL_33; /*0x10118695*/
LABEL_30:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x10118697*/
goto LABEL_33; /*0x101186aa*/
}
if ( v18 != 30982 ) /*0x101186b1*/
goto LABEL_30; /*0x101186b1*/
*((_BYTE *)v3 + 28) = 1; /*0x101186b3*/
}
LABEL_33:
word_109B5DA0[v17] = word_109B5DC0[v17]; /*0x101186b7*/
LABEL_34:
v19 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x101186c5*/
break; /*0x101186c9*/
case 0xD0: /*0x10118630*/
goto LABEL_34;
default:
goto LABEL_84;
}
}
*(_DWORD *)(v10 + 12) = v19; /*0x1011895d*/
LABEL_86:
sub_101164D0(a1: (int)v3, a2: v46); /*0x10118960*/
if ( v41 == 15 ) /*0x10118975*/
{
v37 = *((_DWORD *)v3 + 22); /*0x10118977*/
v41 = 31; /*0x1011897a*/
v45 = 0; /*0x1011897f*/
*((_BYTE *)v3 + 22) = 1; /*0x10118987*/
*((_DWORD *)v3 + 6) = v37; /*0x1011898b*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x10118993*/
if ( v44 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x101189a5*/
{
*((_DWORD *)v3 + 8) = v49; /*0x101189af*/
*((_DWORD *)v3 + 9) = v47; /*0x101189b2*/
goto LABEL_95; /*0x101189b5*/
}
}
*((_DWORD *)v3 + 8) = v43; /*0x101189d9*/
*((_DWORD *)v3 + 9) = v45; /*0x101189dc*/
LABEL_95:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x101189e4*/
{
v39 = (char *)v3 + 1297; /*0x101189e6*/
for ( m = 16; m != 0; --m ) /*0x101189ec*/
{
*(v39 - 2) = 0; /*0x101189f1*/
*v39 = 0; /*0x101189f5*/
*(v39 - 1) = 0; /*0x101189f8*/
v39 += 16; /*0x101189fc*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}
