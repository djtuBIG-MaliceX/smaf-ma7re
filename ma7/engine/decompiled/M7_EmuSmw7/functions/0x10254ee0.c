// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254EE0
// address: 0x10254ee0
// end: 0x10255482
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10254EE0(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x10254eea*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x10254eed*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x10254ef1*/
*((_DWORD *)v3 + 1) = 0; /*0x10254f0c*/
*((_DWORD *)v3 + 2) = 0; /*0x10254f0f*/
*((_DWORD *)v3 + 3) = 0; /*0x10254f12*/
*((_DWORD *)v3 + 4) = 0; /*0x10254f15*/
*((_DWORD *)v3 + 6) = 0; /*0x10254f18*/
*((_BYTE *)v3 + 22) = 0; /*0x10254f1b*/
*((_BYTE *)v3 + 28) = 0; /*0x10254f1e*/
v41 = 0; /*0x10254f21*/
v43 = 0; /*0x10254f25*/
v45 = 0; /*0x10254f29*/
v47 = 0x7FFFFFFF; /*0x10254f2d*/
v49 = 0; /*0x10254f35*/
v44 = 0; /*0x10254f39*/
v48 = 512000 / v2; /*0x10254f3d*/
memset((char *)v3 + 1545, 0, 0x100u); /*0x10254f43*/
*((_BYTE *)v3 + 1545) = 1; /*0x10254f45*/
v4 = (char *)v3 + 1297; /*0x10254f48*/
v5 = 0; /*0x10254f4e*/
for ( i = 16; i != 0; --i ) /*0x10254f50*/
{
word_10A90B00[v5] = 0; /*0x10254f60*/
word_10A90AE0[v5] = 0; /*0x10254f67*/
*(v4 - 2) = 0; /*0x10254f6e*/
*v4 = 0; /*0x10254f72*/
*(v4 - 1) = 0; /*0x10254f75*/
++v5; /*0x10254f79*/
v4 += 16; /*0x10254f7c*/
}
sub_10253030(a1: (int)v3); /*0x10254f82*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x10254f8c*/
v41 = 32; /*0x10254f8e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x10254f96*/
{
do /*0x102553f3*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v47 == 0x7FFFFFFF ) /*0x10254fae*/
{
v49 = v43; /*0x10254fb8*/
v7 = 2; /*0x10254fc0*/
v47 = v45; /*0x10254fc7*/
v44 |= 2u; /*0x10254fcb*/
}
else
{
v7 = 2; /*0x10254fd1*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x10254fda*/
{
v8 = 0; /*0x10254fdc*/
v46 = 0; /*0x10254fde*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x10254fea*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x10254ff3*/
break; /*0x10254ff3*/
v46 = *(unsigned __int8 *)(v9 + 8); /*0x10254fff*/
v7 = 2; /*0x10255009*/
v8 = v46; /*0x1025500e*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x10255017*/
v11 = v48 * (*(_DWORD *)&v3[10 * v8 + 46] - v43); /*0x10255023*/
v12 = v11 + v45 < 0; /*0x10255028*/
v45 += v11; /*0x10255028*/
v43 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x1025502c*/
if ( v12 ) /*0x10255030*/
return -23; /*0x10255430*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x10255041*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x10255044*/
v15 = *(_BYTE *)(v14 + v13); /*0x10255047*/
v16 = v13 + 1; /*0x1025504a*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x1025504e*/
if ( v15 >= 0xF0u ) /*0x10255051*/
{
switch ( v15 ) /*0x10255193*/
{
case 0xF0u: /*0x10255193*/
case 0xF7u: /*0x10255193*/
*(_BYTE *)v10 = 0; /*0x1025519a*/
for ( j = 0; ; j = (j << 7) + (v24 & 0x7F) ) /*0x1025519d*/
{
v24 = *(_BYTE *)(v16 + v14); /*0x102551a5*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x102551b0*/
v25 = (j << 7) + (v24 & 0x7F); /*0x102551b6*/
if ( v24 < 0x80u ) /*0x102551bf*/
break; /*0x102551bf*/
}
v26 = (j << 7) + (v24 & 0x7F); /*0x102551c1*/
if ( v25 == 5 /*0x102551e1*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v43 == 0 ) /*0x102551e9*/
{
v41 |= 4u; /*0x102551eb*/
v19 = v16 + 5; /*0x102551f2*/
break; /*0x102551f4*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x10255225*/
&& v25 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v27 = 0; /*0x10255227*/
v28 = (bool *)v3 + 1297; /*0x10255229*/
for ( k = 16; k != 0; --k ) /*0x1025522f*/
{
v30 = *(_BYTE *)(v27 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x1025523c*/
*(v28 - 2) = (v30 >> 2) & 3; /*0x10255248*/
*v28 = (v30 & 2) != 0; /*0x10255254*/
*(v28 - 1) = v30 & 1; /*0x10255256*/
++v27; /*0x10255259*/
v28 += 16; /*0x1025525a*/
}
v26 = v25; /*0x10255260*/
}
v19 = v26 + *(_DWORD *)(v10 + 12); /*0x10255267*/
break; /*0x10255269*/
case 0xF1u: /*0x10255193*/
case 0xF3u: /*0x10255193*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1025526f*/
goto LABEL_86; /*0x10255272*/
case 0xF2u: /*0x10255193*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x1025527a*/
goto LABEL_86; /*0x1025527d*/
case 0xFFu: /*0x10255193*/
v42 = *(_BYTE *)(v16 + v14); /*0x10255286*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x1025528a*/
v7 = 0; /*0x1025528d*/
do /*0x102552a9*/
{
v31 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x10255290*/
v32 = *(_BYTE *)(v14 + v31); /*0x10255293*/
v33 = v31 + 1; /*0x1025529d*/
*(_DWORD *)&v3[10 * v8 + 44] = v33; /*0x1025529e*/
v7 = (v32 & 0x7F) + (v7 << 7); /*0x102552a4*/
}
while ( v32 >= 0x80u ); /*0x102552a9*/
switch ( v42 ) /*0x102552c3*/
{
case 2: /*0x102552c3*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x102552cf*/
{
*((_DWORD *)v3 + 3) = v14 + v33; /*0x102552d7*/
*((_DWORD *)v3 + 4) = v7; /*0x102552da*/
}
break; /*0x102552dd*/
case 3: /*0x102552c3*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x102552e7*/
{
*((_DWORD *)v3 + 1) = v14 + v33; /*0x102552ef*/
*((_DWORD *)v3 + 2) = v7; /*0x102552f2*/
}
break; /*0x102552f5*/
case 47: /*0x102552c3*/
*((_DWORD *)v3 + 18) &= ~(1 << v46); /*0x1025530c*/
break; /*0x1025530f*/
case 81: /*0x102552c3*/
if ( v7 >= 3 && v7 <= 4 ) /*0x10255320*/
{
v34 = *(unsigned __int8 *)(v33 + v14 + 2) /*0x10255340*/
+ ((*(unsigned __int8 *)(v33 + v14 + 1) + (*(unsigned __int8 *)(v33 + v14) << 8)) << 8);
if ( v43 == 0 && v34 == 250000 ) /*0x1025534c*/
v41 |= 2u; /*0x1025534e*/
v35 = *v3; /*0x10255353*/
if ( v43 == v35 ) /*0x10255358*/
v41 |= 8u; /*0x1025535a*/
v48 = (((unsigned int)(((unsigned int)(v34 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x10255375*/
/ v35
+ 1) >> 1;
}
break; /*0x10255379*/
case 88: /*0x102552c3*/
if ( v43 == 0 && *(_BYTE *)(v33 + v14) == 1 && *(_BYTE *)(v33 + v14 + 1) == 2 ) /*0x1025538e*/
v41 |= 1u; /*0x10255390*/
break; /*0x10255395*/
case 127: /*0x102552c3*/
v36 = v33 - 1; /*0x1025539b*/
*(_DWORD *)&v3[10 * v8 + 44] = v36; /*0x1025539c*/
sub_102543C0(a1: -4, a2: v7, a3: (char *)(v14 + v36), a4: a1); /*0x102553a9*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x102553b5*/
break; /*0x102553b5*/
default:
break;
}
LABEL_84:
v19 = v7 + *(_DWORD *)&v3[10 * v8 + 44]; /*0x102553b8*/
break; /*0x102553bb*/
default:
goto LABEL_86;
}
}
else
{
if ( v15 >= 0x80u ) /*0x1025505a*/
{
*(_BYTE *)v10 = v15; /*0x1025506d*/
}
else
{
v15 = *(_BYTE *)v10; /*0x1025505c*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x10255061*/
return -53; /*0x10255423*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x10255068*/
}
v17 = v15 & 0xF; /*0x1025507d*/
switch ( v15 & 0xF0 ) /*0x10255090*/
{
case 0x90: /*0x10255090*/
if ( v8 == 0 ) /*0x10255099*/
v44 |= 1u; /*0x1025509b*/
if ( HIBYTE(word_10A90AE0[v17]) == 120 || HIBYTE(word_10A90AE0[v17]) != 121 && v17 == 9 ) /*0x102550ba*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1673) = 1; /*0x102550cb*/
goto LABEL_84; /*0x102550d3*/
case 0xB0: /*0x10255090*/
v20 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x10255131*/
if ( *v20 != 0 ) /*0x10255137*/
{
if ( *v20 == 32 ) /*0x1025513c*/
{
LOBYTE(v21) = v20[1]; /*0x10255142*/
HIBYTE(v21) = HIBYTE(word_10A90B00[v17]); /*0x1025514a*/
word_10A90B00[v17] = v21; /*0x10255151*/
}
}
else
{
HIBYTE(v22) = v20[1]; /*0x10255160*/
LOBYTE(v22) = word_10A90B00[v17]; /*0x10255166*/
word_10A90B00[v17] = v22; /*0x1025516d*/
}
goto LABEL_84; /*0x10255159*/
case 0xC0: /*0x10255090*/
v18 = word_10A90B00[v17]; /*0x102550dd*/
if ( HIBYTE(v18) != 120 ) /*0x102550ed*/
{
if ( HIBYTE(v18) != 121 ) /*0x102550f0*/
{
if ( v17 == 9 ) /*0x102550f5*/
goto LABEL_33; /*0x102550f5*/
LABEL_30:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x102550f7*/
goto LABEL_33; /*0x1025510a*/
}
if ( v18 != 30982 ) /*0x10255111*/
goto LABEL_30; /*0x10255111*/
*((_BYTE *)v3 + 28) = 1; /*0x10255113*/
}
LABEL_33:
word_10A90AE0[v17] = word_10A90B00[v17]; /*0x10255117*/
LABEL_34:
v19 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x10255125*/
break; /*0x10255129*/
case 0xD0: /*0x10255090*/
goto LABEL_34;
default:
goto LABEL_84;
}
}
*(_DWORD *)(v10 + 12) = v19; /*0x102553bd*/
LABEL_86:
sub_10252F20(a1: (int)v3, a2: v46); /*0x102553c0*/
if ( v41 == 15 ) /*0x102553d5*/
{
v37 = *((_DWORD *)v3 + 22); /*0x102553d7*/
v41 = 31; /*0x102553da*/
v45 = 0; /*0x102553df*/
*((_BYTE *)v3 + 22) = 1; /*0x102553e7*/
*((_DWORD *)v3 + 6) = v37; /*0x102553eb*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x102553f3*/
if ( v44 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x10255405*/
{
*((_DWORD *)v3 + 8) = v49; /*0x1025540f*/
*((_DWORD *)v3 + 9) = v47; /*0x10255412*/
goto LABEL_95; /*0x10255415*/
}
}
*((_DWORD *)v3 + 8) = v43; /*0x10255439*/
*((_DWORD *)v3 + 9) = v45; /*0x1025543c*/
LABEL_95:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x10255444*/
{
v39 = (char *)v3 + 1297; /*0x10255446*/
for ( m = 16; m != 0; --m ) /*0x1025544c*/
{
*(v39 - 2) = 0; /*0x10255451*/
*v39 = 0; /*0x10255455*/
*(v39 - 1) = 0; /*0x10255458*/
v39 += 16; /*0x1025545c*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}
