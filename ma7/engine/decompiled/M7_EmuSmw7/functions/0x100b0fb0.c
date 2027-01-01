// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0FB0
// address: 0x100b0fb0
// end: 0x100b1552
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B0FB0(int a1)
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

v1 = *(_DWORD *)(a1 + 4); /*0x100b0fba*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x100b0fbd*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x100b0fc1*/
*((_DWORD *)v3 + 1) = 0; /*0x100b0fdc*/
*((_DWORD *)v3 + 2) = 0; /*0x100b0fdf*/
*((_DWORD *)v3 + 3) = 0; /*0x100b0fe2*/
*((_DWORD *)v3 + 4) = 0; /*0x100b0fe5*/
*((_DWORD *)v3 + 6) = 0; /*0x100b0fe8*/
*((_BYTE *)v3 + 22) = 0; /*0x100b0feb*/
*((_BYTE *)v3 + 28) = 0; /*0x100b0fee*/
v41 = 0; /*0x100b0ff1*/
v43 = 0; /*0x100b0ff5*/
v45 = 0; /*0x100b0ff9*/
v47 = 0x7FFFFFFF; /*0x100b0ffd*/
v49 = 0; /*0x100b1005*/
v44 = 0; /*0x100b1009*/
v48 = 512000 / v2; /*0x100b100d*/
memset((char *)v3 + 1545, 0, 0x100u); /*0x100b1013*/
*((_BYTE *)v3 + 1545) = 1; /*0x100b1015*/
v4 = (char *)v3 + 1297; /*0x100b1018*/
v5 = 0; /*0x100b101e*/
for ( i = 16; i != 0; --i ) /*0x100b1020*/
{
word_10975B58[v5] = 0; /*0x100b1030*/
word_10975B38[v5] = 0; /*0x100b1037*/
*(v4 - 2) = 0; /*0x100b103e*/
*v4 = 0; /*0x100b1042*/
*(v4 - 1) = 0; /*0x100b1045*/
++v5; /*0x100b1049*/
v4 += 16; /*0x100b104c*/
}
sub_100AF0D0(a1: (int)v3); /*0x100b1052*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x100b105c*/
v41 = 32; /*0x100b105e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x100b1066*/
{
do /*0x100b14c3*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v47 == 0x7FFFFFFF ) /*0x100b107e*/
{
v49 = v43; /*0x100b1088*/
v7 = 2; /*0x100b1090*/
v47 = v45; /*0x100b1097*/
v44 |= 2u; /*0x100b109b*/
}
else
{
v7 = 2; /*0x100b10a1*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x100b10aa*/
{
v8 = 0; /*0x100b10ac*/
v46 = 0; /*0x100b10ae*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x100b10ba*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x100b10c3*/
break; /*0x100b10c3*/
v46 = *(unsigned __int8 *)(v9 + 8); /*0x100b10cf*/
v7 = 2; /*0x100b10d9*/
v8 = v46; /*0x100b10de*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x100b10e7*/
v11 = v48 * (*(_DWORD *)&v3[10 * v8 + 46] - v43); /*0x100b10f3*/
v12 = v11 + v45 < 0; /*0x100b10f8*/
v45 += v11; /*0x100b10f8*/
v43 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x100b10fc*/
if ( v12 ) /*0x100b1100*/
return -23; /*0x100b1500*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x100b1111*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x100b1114*/
v15 = *(_BYTE *)(v14 + v13); /*0x100b1117*/
v16 = v13 + 1; /*0x100b111a*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x100b111e*/
if ( v15 >= 0xF0u ) /*0x100b1121*/
{
switch ( v15 ) /*0x100b1263*/
{
case 0xF0u: /*0x100b1263*/
case 0xF7u: /*0x100b1263*/
*(_BYTE *)v10 = 0; /*0x100b126a*/
for ( j = 0; ; j = (j << 7) + (v24 & 0x7F) ) /*0x100b126d*/
{
v24 = *(_BYTE *)(v16 + v14); /*0x100b1275*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x100b1280*/
v25 = (j << 7) + (v24 & 0x7F); /*0x100b1286*/
if ( v24 < 0x80u ) /*0x100b128f*/
break; /*0x100b128f*/
}
v26 = (j << 7) + (v24 & 0x7F); /*0x100b1291*/
if ( v25 == 5 /*0x100b12b1*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v43 == 0 ) /*0x100b12b9*/
{
v41 |= 4u; /*0x100b12bb*/
v19 = v16 + 5; /*0x100b12c2*/
break; /*0x100b12c4*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x100b12f5*/
&& v25 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v27 = 0; /*0x100b12f7*/
v28 = (bool *)v3 + 1297; /*0x100b12f9*/
for ( k = 16; k != 0; --k ) /*0x100b12ff*/
{
v30 = *(_BYTE *)(v27 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x100b130c*/
*(v28 - 2) = (v30 >> 2) & 3; /*0x100b1318*/
*v28 = (v30 & 2) != 0; /*0x100b1324*/
*(v28 - 1) = v30 & 1; /*0x100b1326*/
++v27; /*0x100b1329*/
v28 += 16; /*0x100b132a*/
}
v26 = v25; /*0x100b1330*/
}
v19 = v26 + *(_DWORD *)(v10 + 12); /*0x100b1337*/
break; /*0x100b1339*/
case 0xF1u: /*0x100b1263*/
case 0xF3u: /*0x100b1263*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x100b133f*/
goto LABEL_86; /*0x100b1342*/
case 0xF2u: /*0x100b1263*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x100b134a*/
goto LABEL_86; /*0x100b134d*/
case 0xFFu: /*0x100b1263*/
v42 = *(_BYTE *)(v16 + v14); /*0x100b1356*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x100b135a*/
v7 = 0; /*0x100b135d*/
do /*0x100b1379*/
{
v31 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x100b1360*/
v32 = *(_BYTE *)(v14 + v31); /*0x100b1363*/
v33 = v31 + 1; /*0x100b136d*/
*(_DWORD *)&v3[10 * v8 + 44] = v33; /*0x100b136e*/
v7 = (v32 & 0x7F) + (v7 << 7); /*0x100b1374*/
}
while ( v32 >= 0x80u ); /*0x100b1379*/
switch ( v42 ) /*0x100b1393*/
{
case 2: /*0x100b1393*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x100b139f*/
{
*((_DWORD *)v3 + 3) = v14 + v33; /*0x100b13a7*/
*((_DWORD *)v3 + 4) = v7; /*0x100b13aa*/
}
break; /*0x100b13ad*/
case 3: /*0x100b1393*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x100b13b7*/
{
*((_DWORD *)v3 + 1) = v14 + v33; /*0x100b13bf*/
*((_DWORD *)v3 + 2) = v7; /*0x100b13c2*/
}
break; /*0x100b13c5*/
case 47: /*0x100b1393*/
*((_DWORD *)v3 + 18) &= ~(1 << v46); /*0x100b13dc*/
break; /*0x100b13df*/
case 81: /*0x100b1393*/
if ( v7 >= 3 && v7 <= 4 ) /*0x100b13f0*/
{
v34 = *(unsigned __int8 *)(v33 + v14 + 2) /*0x100b1410*/
+ ((*(unsigned __int8 *)(v33 + v14 + 1) + (*(unsigned __int8 *)(v33 + v14) << 8)) << 8);
if ( v43 == 0 && v34 == 250000 ) /*0x100b141c*/
v41 |= 2u; /*0x100b141e*/
v35 = *v3; /*0x100b1423*/
if ( v43 == v35 ) /*0x100b1428*/
v41 |= 8u; /*0x100b142a*/
v48 = (((unsigned int)(((unsigned int)(v34 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x100b1445*/
/ v35
+ 1) >> 1;
}
break; /*0x100b1449*/
case 88: /*0x100b1393*/
if ( v43 == 0 && *(_BYTE *)(v33 + v14) == 1 && *(_BYTE *)(v33 + v14 + 1) == 2 ) /*0x100b145e*/
v41 |= 1u; /*0x100b1460*/
break; /*0x100b1465*/
case 127: /*0x100b1393*/
v36 = v33 - 1; /*0x100b146b*/
*(_DWORD *)&v3[10 * v8 + 44] = v36; /*0x100b146c*/
sub_100B0530(a1: -4, a2: v7, a3: (char *)(v14 + v36), a4: a1); /*0x100b1479*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x100b1485*/
break; /*0x100b1485*/
default:
break;
}
LABEL_84:
v19 = v7 + *(_DWORD *)&v3[10 * v8 + 44]; /*0x100b1488*/
break; /*0x100b148b*/
default:
goto LABEL_86;
}
}
else
{
if ( v15 >= 0x80u ) /*0x100b112a*/
{
*(_BYTE *)v10 = v15; /*0x100b113d*/
}
else
{
v15 = *(_BYTE *)v10; /*0x100b112c*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x100b1131*/
return -53; /*0x100b14f3*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x100b1138*/
}
v17 = v15 & 0xF; /*0x100b114d*/
switch ( v15 & 0xF0 ) /*0x100b1160*/
{
case 0x90: /*0x100b1160*/
if ( v8 == 0 ) /*0x100b1169*/
v44 |= 1u; /*0x100b116b*/
if ( HIBYTE(word_10975B38[v17]) == 120 || HIBYTE(word_10975B38[v17]) != 121 && v17 == 9 ) /*0x100b118a*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1673) = 1; /*0x100b119b*/
goto LABEL_84; /*0x100b11a3*/
case 0xB0: /*0x100b1160*/
v20 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x100b1201*/
if ( *v20 != 0 ) /*0x100b1207*/
{
if ( *v20 == 32 ) /*0x100b120c*/
{
LOBYTE(v21) = v20[1]; /*0x100b1212*/
HIBYTE(v21) = HIBYTE(word_10975B58[v17]); /*0x100b121a*/
word_10975B58[v17] = v21; /*0x100b1221*/
}
}
else
{
HIBYTE(v22) = v20[1]; /*0x100b1230*/
LOBYTE(v22) = word_10975B58[v17]; /*0x100b1236*/
word_10975B58[v17] = v22; /*0x100b123d*/
}
goto LABEL_84; /*0x100b1229*/
case 0xC0: /*0x100b1160*/
v18 = word_10975B58[v17]; /*0x100b11ad*/
if ( HIBYTE(v18) != 120 ) /*0x100b11bd*/
{
if ( HIBYTE(v18) != 121 ) /*0x100b11c0*/
{
if ( v17 == 9 ) /*0x100b11c5*/
goto LABEL_33; /*0x100b11c5*/
LABEL_30:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x100b11c7*/
goto LABEL_33; /*0x100b11da*/
}
if ( v18 != 30982 ) /*0x100b11e1*/
goto LABEL_30; /*0x100b11e1*/
*((_BYTE *)v3 + 28) = 1; /*0x100b11e3*/
}
LABEL_33:
word_10975B38[v17] = word_10975B58[v17]; /*0x100b11e7*/
LABEL_34:
v19 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x100b11f5*/
break; /*0x100b11f9*/
case 0xD0: /*0x100b1160*/
goto LABEL_34;
default:
goto LABEL_84;
}
}
*(_DWORD *)(v10 + 12) = v19; /*0x100b148d*/
LABEL_86:
sub_100AEFC0(a1: (int)v3, a2: v46); /*0x100b1490*/
if ( v41 == 15 ) /*0x100b14a5*/
{
v37 = *((_DWORD *)v3 + 22); /*0x100b14a7*/
v41 = 31; /*0x100b14aa*/
v45 = 0; /*0x100b14af*/
*((_BYTE *)v3 + 22) = 1; /*0x100b14b7*/
*((_DWORD *)v3 + 6) = v37; /*0x100b14bb*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x100b14c3*/
if ( v44 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x100b14d5*/
{
*((_DWORD *)v3 + 8) = v49; /*0x100b14df*/
*((_DWORD *)v3 + 9) = v47; /*0x100b14e2*/
goto LABEL_95; /*0x100b14e5*/
}
}
*((_DWORD *)v3 + 8) = v43; /*0x100b1509*/
*((_DWORD *)v3 + 9) = v45; /*0x100b150c*/
LABEL_95:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x100b1514*/
{
v39 = (char *)v3 + 1297; /*0x100b1516*/
for ( m = 16; m != 0; --m ) /*0x100b151c*/
{
*(v39 - 2) = 0; /*0x100b1521*/
*v39 = 0; /*0x100b1525*/
*(v39 - 1) = 0; /*0x100b1528*/
v39 += 16; /*0x100b152c*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}
