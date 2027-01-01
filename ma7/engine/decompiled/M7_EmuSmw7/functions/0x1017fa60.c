// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017FA60
// address: 0x1017fa60
// end: 0x10180002
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1017FA60(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x1017fa6a*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x1017fa6d*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x1017fa71*/
*((_DWORD *)v3 + 1) = 0; /*0x1017fa8c*/
*((_DWORD *)v3 + 2) = 0; /*0x1017fa8f*/
*((_DWORD *)v3 + 3) = 0; /*0x1017fa92*/
*((_DWORD *)v3 + 4) = 0; /*0x1017fa95*/
*((_DWORD *)v3 + 6) = 0; /*0x1017fa98*/
*((_BYTE *)v3 + 22) = 0; /*0x1017fa9b*/
*((_BYTE *)v3 + 28) = 0; /*0x1017fa9e*/
v41 = 0; /*0x1017faa1*/
v43 = 0; /*0x1017faa5*/
v45 = 0; /*0x1017faa9*/
v47 = 0x7FFFFFFF; /*0x1017faad*/
v49 = 0; /*0x1017fab5*/
v44 = 0; /*0x1017fab9*/
v48 = 512000 / v2; /*0x1017fabd*/
memset((char *)v3 + 1545, 0, 0x100u); /*0x1017fac3*/
*((_BYTE *)v3 + 1545) = 1; /*0x1017fac5*/
v4 = (char *)v3 + 1297; /*0x1017fac8*/
v5 = 0; /*0x1017face*/
for ( i = 16; i != 0; --i ) /*0x1017fad0*/
{
word_109F6028[v5] = 0; /*0x1017fae0*/
word_109F6008[v5] = 0; /*0x1017fae7*/
*(v4 - 2) = 0; /*0x1017faee*/
*v4 = 0; /*0x1017faf2*/
*(v4 - 1) = 0; /*0x1017faf5*/
++v5; /*0x1017faf9*/
v4 += 16; /*0x1017fafc*/
}
sub_1017D770(a1: (int)v3); /*0x1017fb02*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x1017fb0c*/
v41 = 32; /*0x1017fb0e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x1017fb16*/
{
do /*0x1017ff73*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v47 == 0x7FFFFFFF ) /*0x1017fb2e*/
{
v49 = v43; /*0x1017fb38*/
v7 = 2; /*0x1017fb40*/
v47 = v45; /*0x1017fb47*/
v44 |= 2u; /*0x1017fb4b*/
}
else
{
v7 = 2; /*0x1017fb51*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x1017fb5a*/
{
v8 = 0; /*0x1017fb5c*/
v46 = 0; /*0x1017fb5e*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x1017fb6a*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x1017fb73*/
break; /*0x1017fb73*/
v46 = *(unsigned __int8 *)(v9 + 8); /*0x1017fb7f*/
v7 = 2; /*0x1017fb89*/
v8 = v46; /*0x1017fb8e*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x1017fb97*/
v11 = v48 * (*(_DWORD *)&v3[10 * v8 + 46] - v43); /*0x1017fba3*/
v12 = v11 + v45 < 0; /*0x1017fba8*/
v45 += v11; /*0x1017fba8*/
v43 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x1017fbac*/
if ( v12 ) /*0x1017fbb0*/
return -23; /*0x1017ffb0*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x1017fbc1*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x1017fbc4*/
v15 = *(_BYTE *)(v14 + v13); /*0x1017fbc7*/
v16 = v13 + 1; /*0x1017fbca*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x1017fbce*/
if ( v15 >= 0xF0u ) /*0x1017fbd1*/
{
switch ( v15 ) /*0x1017fd13*/
{
case 0xF0u: /*0x1017fd13*/
case 0xF7u: /*0x1017fd13*/
*(_BYTE *)v10 = 0; /*0x1017fd1a*/
for ( j = 0; ; j = (j << 7) + (v24 & 0x7F) ) /*0x1017fd1d*/
{
v24 = *(_BYTE *)(v16 + v14); /*0x1017fd25*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x1017fd30*/
v25 = (j << 7) + (v24 & 0x7F); /*0x1017fd36*/
if ( v24 < 0x80u ) /*0x1017fd3f*/
break; /*0x1017fd3f*/
}
v26 = (j << 7) + (v24 & 0x7F); /*0x1017fd41*/
if ( v25 == 5 /*0x1017fd61*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v43 == 0 ) /*0x1017fd69*/
{
v41 |= 4u; /*0x1017fd6b*/
v19 = v16 + 5; /*0x1017fd72*/
break; /*0x1017fd74*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x1017fda5*/
&& v25 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v27 = 0; /*0x1017fda7*/
v28 = (bool *)v3 + 1297; /*0x1017fda9*/
for ( k = 16; k != 0; --k ) /*0x1017fdaf*/
{
v30 = *(_BYTE *)(v27 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x1017fdbc*/
*(v28 - 2) = (v30 >> 2) & 3; /*0x1017fdc8*/
*v28 = (v30 & 2) != 0; /*0x1017fdd4*/
*(v28 - 1) = v30 & 1; /*0x1017fdd6*/
++v27; /*0x1017fdd9*/
v28 += 16; /*0x1017fdda*/
}
v26 = v25; /*0x1017fde0*/
}
v19 = v26 + *(_DWORD *)(v10 + 12); /*0x1017fde7*/
break; /*0x1017fde9*/
case 0xF1u: /*0x1017fd13*/
case 0xF3u: /*0x1017fd13*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1017fdef*/
goto LABEL_86; /*0x1017fdf2*/
case 0xF2u: /*0x1017fd13*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x1017fdfa*/
goto LABEL_86; /*0x1017fdfd*/
case 0xFFu: /*0x1017fd13*/
v42 = *(_BYTE *)(v16 + v14); /*0x1017fe06*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1017fe0a*/
v7 = 0; /*0x1017fe0d*/
do /*0x1017fe29*/
{
v31 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x1017fe10*/
v32 = *(_BYTE *)(v14 + v31); /*0x1017fe13*/
v33 = v31 + 1; /*0x1017fe1d*/
*(_DWORD *)&v3[10 * v8 + 44] = v33; /*0x1017fe1e*/
v7 = (v32 & 0x7F) + (v7 << 7); /*0x1017fe24*/
}
while ( v32 >= 0x80u ); /*0x1017fe29*/
switch ( v42 ) /*0x1017fe43*/
{
case 2: /*0x1017fe43*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x1017fe4f*/
{
*((_DWORD *)v3 + 3) = v14 + v33; /*0x1017fe57*/
*((_DWORD *)v3 + 4) = v7; /*0x1017fe5a*/
}
break; /*0x1017fe5d*/
case 3: /*0x1017fe43*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x1017fe67*/
{
*((_DWORD *)v3 + 1) = v14 + v33; /*0x1017fe6f*/
*((_DWORD *)v3 + 2) = v7; /*0x1017fe72*/
}
break; /*0x1017fe75*/
case 47: /*0x1017fe43*/
*((_DWORD *)v3 + 18) &= ~(1 << v46); /*0x1017fe8c*/
break; /*0x1017fe8f*/
case 81: /*0x1017fe43*/
if ( v7 >= 3 && v7 <= 4 ) /*0x1017fea0*/
{
v34 = *(unsigned __int8 *)(v33 + v14 + 2) /*0x1017fec0*/
+ ((*(unsigned __int8 *)(v33 + v14 + 1) + (*(unsigned __int8 *)(v33 + v14) << 8)) << 8);
if ( v43 == 0 && v34 == 250000 ) /*0x1017fecc*/
v41 |= 2u; /*0x1017fece*/
v35 = *v3; /*0x1017fed3*/
if ( v43 == v35 ) /*0x1017fed8*/
v41 |= 8u; /*0x1017feda*/
v48 = (((unsigned int)(((unsigned int)(v34 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x1017fef5*/
/ v35
+ 1) >> 1;
}
break; /*0x1017fef9*/
case 88: /*0x1017fe43*/
if ( v43 == 0 && *(_BYTE *)(v33 + v14) == 1 && *(_BYTE *)(v33 + v14 + 1) == 2 ) /*0x1017ff0e*/
v41 |= 1u; /*0x1017ff10*/
break; /*0x1017ff15*/
case 127: /*0x1017fe43*/
v36 = v33 - 1; /*0x1017ff1b*/
*(_DWORD *)&v3[10 * v8 + 44] = v36; /*0x1017ff1c*/
sub_1017EDA0(a1: -4, a2: v7, a3: (char *)(v14 + v36), a4: a1); /*0x1017ff29*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x1017ff35*/
break; /*0x1017ff35*/
default:
break;
}
LABEL_84:
v19 = v7 + *(_DWORD *)&v3[10 * v8 + 44]; /*0x1017ff38*/
break; /*0x1017ff3b*/
default:
goto LABEL_86;
}
}
else
{
if ( v15 >= 0x80u ) /*0x1017fbda*/
{
*(_BYTE *)v10 = v15; /*0x1017fbed*/
}
else
{
v15 = *(_BYTE *)v10; /*0x1017fbdc*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x1017fbe1*/
return -53; /*0x1017ffa3*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x1017fbe8*/
}
v17 = v15 & 0xF; /*0x1017fbfd*/
switch ( v15 & 0xF0 ) /*0x1017fc10*/
{
case 0x90: /*0x1017fc10*/
if ( v8 == 0 ) /*0x1017fc19*/
v44 |= 1u; /*0x1017fc1b*/
if ( HIBYTE(word_109F6008[v17]) == 120 || HIBYTE(word_109F6008[v17]) != 121 && v17 == 9 ) /*0x1017fc3a*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1673) = 1; /*0x1017fc4b*/
goto LABEL_84; /*0x1017fc53*/
case 0xB0: /*0x1017fc10*/
v20 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x1017fcb1*/
if ( *v20 != 0 ) /*0x1017fcb7*/
{
if ( *v20 == 32 ) /*0x1017fcbc*/
{
LOBYTE(v21) = v20[1]; /*0x1017fcc2*/
HIBYTE(v21) = HIBYTE(word_109F6028[v17]); /*0x1017fcca*/
word_109F6028[v17] = v21; /*0x1017fcd1*/
}
}
else
{
HIBYTE(v22) = v20[1]; /*0x1017fce0*/
LOBYTE(v22) = word_109F6028[v17]; /*0x1017fce6*/
word_109F6028[v17] = v22; /*0x1017fced*/
}
goto LABEL_84; /*0x1017fcd9*/
case 0xC0: /*0x1017fc10*/
v18 = word_109F6028[v17]; /*0x1017fc5d*/
if ( HIBYTE(v18) != 120 ) /*0x1017fc6d*/
{
if ( HIBYTE(v18) != 121 ) /*0x1017fc70*/
{
if ( v17 == 9 ) /*0x1017fc75*/
goto LABEL_33; /*0x1017fc75*/
LABEL_30:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x1017fc77*/
goto LABEL_33; /*0x1017fc8a*/
}
if ( v18 != 30982 ) /*0x1017fc91*/
goto LABEL_30; /*0x1017fc91*/
*((_BYTE *)v3 + 28) = 1; /*0x1017fc93*/
}
LABEL_33:
word_109F6008[v17] = word_109F6028[v17]; /*0x1017fc97*/
LABEL_34:
v19 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x1017fca5*/
break; /*0x1017fca9*/
case 0xD0: /*0x1017fc10*/
goto LABEL_34;
default:
goto LABEL_84;
}
}
*(_DWORD *)(v10 + 12) = v19; /*0x1017ff3d*/
LABEL_86:
sub_1017D660(a1: (int)v3, a2: v46); /*0x1017ff40*/
if ( v41 == 15 ) /*0x1017ff55*/
{
v37 = *((_DWORD *)v3 + 22); /*0x1017ff57*/
v41 = 31; /*0x1017ff5a*/
v45 = 0; /*0x1017ff5f*/
*((_BYTE *)v3 + 22) = 1; /*0x1017ff67*/
*((_DWORD *)v3 + 6) = v37; /*0x1017ff6b*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x1017ff73*/
if ( v44 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x1017ff85*/
{
*((_DWORD *)v3 + 8) = v49; /*0x1017ff8f*/
*((_DWORD *)v3 + 9) = v47; /*0x1017ff92*/
goto LABEL_95; /*0x1017ff95*/
}
}
*((_DWORD *)v3 + 8) = v43; /*0x1017ffb9*/
*((_DWORD *)v3 + 9) = v45; /*0x1017ffbc*/
LABEL_95:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x1017ffc4*/
{
v39 = (char *)v3 + 1297; /*0x1017ffc6*/
for ( m = 16; m != 0; --m ) /*0x1017ffcc*/
{
*(v39 - 2) = 0; /*0x1017ffd1*/
*v39 = 0; /*0x1017ffd5*/
*(v39 - 1) = 0; /*0x1017ffd8*/
v39 += 16; /*0x1017ffdc*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}
