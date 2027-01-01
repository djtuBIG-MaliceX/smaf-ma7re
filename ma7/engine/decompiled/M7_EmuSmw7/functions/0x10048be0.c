// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10048BE0
// address: 0x10048be0
// end: 0x10049182
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10048BE0(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x10048bea*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x10048bed*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x10048bf1*/
*((_DWORD *)v3 + 1) = 0; /*0x10048c0c*/
*((_DWORD *)v3 + 2) = 0; /*0x10048c0f*/
*((_DWORD *)v3 + 3) = 0; /*0x10048c12*/
*((_DWORD *)v3 + 4) = 0; /*0x10048c15*/
*((_DWORD *)v3 + 6) = 0; /*0x10048c18*/
*((_BYTE *)v3 + 22) = 0; /*0x10048c1b*/
*((_BYTE *)v3 + 28) = 0; /*0x10048c1e*/
v41 = 0; /*0x10048c21*/
v43 = 0; /*0x10048c25*/
v45 = 0; /*0x10048c29*/
v47 = 0x7FFFFFFF; /*0x10048c2d*/
v49 = 0; /*0x10048c35*/
v44 = 0; /*0x10048c39*/
v48 = 512000 / v2; /*0x10048c3d*/
memset((char *)v3 + 1545, 0, 0x100u); /*0x10048c43*/
*((_BYTE *)v3 + 1545) = 1; /*0x10048c45*/
v4 = (char *)v3 + 1297; /*0x10048c48*/
v5 = 0; /*0x10048c4e*/
for ( i = 16; i != 0; --i ) /*0x10048c50*/
{
word_107D0008[v5] = 0; /*0x10048c60*/
word_107CFFE8[v5] = 0; /*0x10048c67*/
*(v4 - 2) = 0; /*0x10048c6e*/
*v4 = 0; /*0x10048c72*/
*(v4 - 1) = 0; /*0x10048c75*/
++v5; /*0x10048c79*/
v4 += 16; /*0x10048c7c*/
}
sub_10046D90(a1: (int)v3); /*0x10048c82*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x10048c8c*/
v41 = 32; /*0x10048c8e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x10048c96*/
{
do /*0x100490f3*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v47 == 0x7FFFFFFF ) /*0x10048cae*/
{
v49 = v43; /*0x10048cb8*/
v7 = 2; /*0x10048cc0*/
v47 = v45; /*0x10048cc7*/
v44 |= 2u; /*0x10048ccb*/
}
else
{
v7 = 2; /*0x10048cd1*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x10048cda*/
{
v8 = 0; /*0x10048cdc*/
v46 = 0; /*0x10048cde*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x10048cea*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x10048cf3*/
break; /*0x10048cf3*/
v46 = *(unsigned __int8 *)(v9 + 8); /*0x10048cff*/
v7 = 2; /*0x10048d09*/
v8 = v46; /*0x10048d0e*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x10048d17*/
v11 = v48 * (*(_DWORD *)&v3[10 * v8 + 46] - v43); /*0x10048d23*/
v12 = v11 + v45 < 0; /*0x10048d28*/
v45 += v11; /*0x10048d28*/
v43 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x10048d2c*/
if ( v12 ) /*0x10048d30*/
return -23; /*0x10049130*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x10048d41*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x10048d44*/
v15 = *(_BYTE *)(v14 + v13); /*0x10048d47*/
v16 = v13 + 1; /*0x10048d4a*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x10048d4e*/
if ( v15 >= 0xF0u ) /*0x10048d51*/
{
switch ( v15 ) /*0x10048e93*/
{
case 0xF0u: /*0x10048e93*/
case 0xF7u: /*0x10048e93*/
*(_BYTE *)v10 = 0; /*0x10048e9a*/
for ( j = 0; ; j = (j << 7) + (v24 & 0x7F) ) /*0x10048e9d*/
{
v24 = *(_BYTE *)(v16 + v14); /*0x10048ea5*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x10048eb0*/
v25 = (j << 7) + (v24 & 0x7F); /*0x10048eb6*/
if ( v24 < 0x80u ) /*0x10048ebf*/
break; /*0x10048ebf*/
}
v26 = (j << 7) + (v24 & 0x7F); /*0x10048ec1*/
if ( v25 == 5 /*0x10048ee1*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v43 == 0 ) /*0x10048ee9*/
{
v41 |= 4u; /*0x10048eeb*/
v19 = v16 + 5; /*0x10048ef2*/
break; /*0x10048ef4*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x10048f25*/
&& v25 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v27 = 0; /*0x10048f27*/
v28 = (bool *)v3 + 1297; /*0x10048f29*/
for ( k = 16; k != 0; --k ) /*0x10048f2f*/
{
v30 = *(_BYTE *)(v27 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x10048f3c*/
*(v28 - 2) = (v30 >> 2) & 3; /*0x10048f48*/
*v28 = (v30 & 2) != 0; /*0x10048f54*/
*(v28 - 1) = v30 & 1; /*0x10048f56*/
++v27; /*0x10048f59*/
v28 += 16; /*0x10048f5a*/
}
v26 = v25; /*0x10048f60*/
}
v19 = v26 + *(_DWORD *)(v10 + 12); /*0x10048f67*/
break; /*0x10048f69*/
case 0xF1u: /*0x10048e93*/
case 0xF3u: /*0x10048e93*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x10048f6f*/
goto LABEL_86; /*0x10048f72*/
case 0xF2u: /*0x10048e93*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x10048f7a*/
goto LABEL_86; /*0x10048f7d*/
case 0xFFu: /*0x10048e93*/
v42 = *(_BYTE *)(v16 + v14); /*0x10048f86*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x10048f8a*/
v7 = 0; /*0x10048f8d*/
do /*0x10048fa9*/
{
v31 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x10048f90*/
v32 = *(_BYTE *)(v14 + v31); /*0x10048f93*/
v33 = v31 + 1; /*0x10048f9d*/
*(_DWORD *)&v3[10 * v8 + 44] = v33; /*0x10048f9e*/
v7 = (v32 & 0x7F) + (v7 << 7); /*0x10048fa4*/
}
while ( v32 >= 0x80u ); /*0x10048fa9*/
switch ( v42 ) /*0x10048fc3*/
{
case 2: /*0x10048fc3*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x10048fcf*/
{
*((_DWORD *)v3 + 3) = v14 + v33; /*0x10048fd7*/
*((_DWORD *)v3 + 4) = v7; /*0x10048fda*/
}
break; /*0x10048fdd*/
case 3: /*0x10048fc3*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x10048fe7*/
{
*((_DWORD *)v3 + 1) = v14 + v33; /*0x10048fef*/
*((_DWORD *)v3 + 2) = v7; /*0x10048ff2*/
}
break; /*0x10048ff5*/
case 47: /*0x10048fc3*/
*((_DWORD *)v3 + 18) &= ~(1 << v46); /*0x1004900c*/
break; /*0x1004900f*/
case 81: /*0x10048fc3*/
if ( v7 >= 3 && v7 <= 4 ) /*0x10049020*/
{
v34 = *(unsigned __int8 *)(v33 + v14 + 2) /*0x10049040*/
+ ((*(unsigned __int8 *)(v33 + v14 + 1) + (*(unsigned __int8 *)(v33 + v14) << 8)) << 8);
if ( v43 == 0 && v34 == 250000 ) /*0x1004904c*/
v41 |= 2u; /*0x1004904e*/
v35 = *v3; /*0x10049053*/
if ( v43 == v35 ) /*0x10049058*/
v41 |= 8u; /*0x1004905a*/
v48 = (((unsigned int)(((unsigned int)(v34 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x10049075*/
/ v35
+ 1) >> 1;
}
break; /*0x10049079*/
case 88: /*0x10048fc3*/
if ( v43 == 0 && *(_BYTE *)(v33 + v14) == 1 && *(_BYTE *)(v33 + v14 + 1) == 2 ) /*0x1004908e*/
v41 |= 1u; /*0x10049090*/
break; /*0x10049095*/
case 127: /*0x10048fc3*/
v36 = v33 - 1; /*0x1004909b*/
*(_DWORD *)&v3[10 * v8 + 44] = v36; /*0x1004909c*/
sub_100481C0(a1: -4, a2: v7, a3: (char *)(v14 + v36), a4: a1); /*0x100490a9*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x100490b5*/
break; /*0x100490b5*/
default:
break;
}
LABEL_84:
v19 = v7 + *(_DWORD *)&v3[10 * v8 + 44]; /*0x100490b8*/
break; /*0x100490bb*/
default:
goto LABEL_86;
}
}
else
{
if ( v15 >= 0x80u ) /*0x10048d5a*/
{
*(_BYTE *)v10 = v15; /*0x10048d6d*/
}
else
{
v15 = *(_BYTE *)v10; /*0x10048d5c*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x10048d61*/
return -53; /*0x10049123*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x10048d68*/
}
v17 = v15 & 0xF; /*0x10048d7d*/
switch ( v15 & 0xF0 ) /*0x10048d90*/
{
case 0x90: /*0x10048d90*/
if ( v8 == 0 ) /*0x10048d99*/
v44 |= 1u; /*0x10048d9b*/
if ( HIBYTE(word_107CFFE8[v17]) == 120 || HIBYTE(word_107CFFE8[v17]) != 121 && v17 == 9 ) /*0x10048dba*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1673) = 1; /*0x10048dcb*/
goto LABEL_84; /*0x10048dd3*/
case 0xB0: /*0x10048d90*/
v20 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x10048e31*/
if ( *v20 != 0 ) /*0x10048e37*/
{
if ( *v20 == 32 ) /*0x10048e3c*/
{
LOBYTE(v21) = v20[1]; /*0x10048e42*/
HIBYTE(v21) = HIBYTE(word_107D0008[v17]); /*0x10048e4a*/
word_107D0008[v17] = v21; /*0x10048e51*/
}
}
else
{
HIBYTE(v22) = v20[1]; /*0x10048e60*/
LOBYTE(v22) = word_107D0008[v17]; /*0x10048e66*/
word_107D0008[v17] = v22; /*0x10048e6d*/
}
goto LABEL_84; /*0x10048e59*/
case 0xC0: /*0x10048d90*/
v18 = word_107D0008[v17]; /*0x10048ddd*/
if ( HIBYTE(v18) != 120 ) /*0x10048ded*/
{
if ( HIBYTE(v18) != 121 ) /*0x10048df0*/
{
if ( v17 == 9 ) /*0x10048df5*/
goto LABEL_33; /*0x10048df5*/
LABEL_30:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x10048df7*/
goto LABEL_33; /*0x10048e0a*/
}
if ( v18 != 30982 ) /*0x10048e11*/
goto LABEL_30; /*0x10048e11*/
*((_BYTE *)v3 + 28) = 1; /*0x10048e13*/
}
LABEL_33:
word_107CFFE8[v17] = word_107D0008[v17]; /*0x10048e17*/
LABEL_34:
v19 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x10048e25*/
break; /*0x10048e29*/
case 0xD0: /*0x10048d90*/
goto LABEL_34;
default:
goto LABEL_84;
}
}
*(_DWORD *)(v10 + 12) = v19; /*0x100490bd*/
LABEL_86:
sub_10046C80(a1: (int)v3, a2: v46); /*0x100490c0*/
if ( v41 == 15 ) /*0x100490d5*/
{
v37 = *((_DWORD *)v3 + 22); /*0x100490d7*/
v41 = 31; /*0x100490da*/
v45 = 0; /*0x100490df*/
*((_BYTE *)v3 + 22) = 1; /*0x100490e7*/
*((_DWORD *)v3 + 6) = v37; /*0x100490eb*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x100490f3*/
if ( v44 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x10049105*/
{
*((_DWORD *)v3 + 8) = v49; /*0x1004910f*/
*((_DWORD *)v3 + 9) = v47; /*0x10049112*/
goto LABEL_95; /*0x10049115*/
}
}
*((_DWORD *)v3 + 8) = v43; /*0x10049139*/
*((_DWORD *)v3 + 9) = v45; /*0x1004913c*/
LABEL_95:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x10049144*/
{
v39 = (char *)v3 + 1297; /*0x10049146*/
for ( m = 16; m != 0; --m ) /*0x1004914c*/
{
*(v39 - 2) = 0; /*0x10049151*/
*v39 = 0; /*0x10049155*/
*(v39 - 1) = 0; /*0x10049158*/
v39 += 16; /*0x1004915c*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}
