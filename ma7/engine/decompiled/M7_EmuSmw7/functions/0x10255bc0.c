// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10255BC0
// address: 0x10255bc0
// end: 0x10256069
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10255BC0@<eax>(int a1@<eax>, int a2, int a3)
{
int v3; // edi
unsigned __int16 *v4; // esi
int v5; // eax
unsigned int v6; // ebx
int v7; // ecx
int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // eax
int v12; // ecx
unsigned __int8 v13; // dl
int v14; // eax
int v15; // eax
int v16; // edi
int v17; // eax
unsigned __int8 v18; // dl
int v19; // ebx
unsigned int v20; // edi
unsigned __int8 v21; // dl
int v22; // edx
int v23; // eax
int v24; // eax
int v25; // ebp
int v26; // eax
int v27; // eax
int v28; // ecx
unsigned __int8 v29; // dl
int v30; // eax
int v31; // eax
int v32; // edi
int v33; // eax
unsigned __int8 v34; // dl
int v35; // ebx
unsigned int v36; // edi
unsigned __int8 v37; // dl
int result; // eax
char v39; // [esp+13h] [ebp-11h]
char v40; // [esp+13h] [ebp-11h]
int v41; // [esp+14h] [ebp-10h]
int v42; // [esp+14h] [ebp-10h]
int v43; // [esp+18h] [ebp-Ch]
int v44; // [esp+1Ch] [ebp-8h]
int v45; // [esp+1Ch] [ebp-8h]
int v46; // [esp+20h] [ebp-4h]

v3 = *(_DWORD *)(a1 + 4); /*0x10255bc7*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x10255bce*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x10255bd7*/
v6 = 0; /*0x10255bd9*/
v43 = v3; /*0x10255bdb*/
v46 = 0; /*0x10255bdf*/
*(_DWORD *)(v3 + 64) = 0; /*0x10255be3*/
*(_DWORD *)(v3 + 68) = 0; /*0x10255be6*/
*(_DWORD *)(v3 + 72) = 0; /*0x10255be9*/
*(_DWORD *)(v3 + 84) = v5; /*0x10255bec*/
sub_10253030(a1: v3 + 16); /*0x10255bef*/
sub_10046E10(a1: v7, a2: v3); /*0x10255bf6*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x10255c0b*/
{
do /*0x10255e14*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x10255c15*/
{
v8 = 0; /*0x10255c17*/
v41 = 0; /*0x10255c19*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x10255c25*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x10255c2e*/
break; /*0x10255c2e*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10255c34*/
v41 = v8; /*0x10255c3a*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x10255c4b*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x10255c4f*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x10255c52*/
v12 = *(_DWORD *)(v10 + 8); /*0x10255c55*/
v13 = *(_BYTE *)(v12 + v11); /*0x10255c58*/
v14 = v11 + 1; /*0x10255c5b*/
*(_DWORD *)(v10 + 12) = v14; /*0x10255c5f*/
if ( v13 >= 0xF0u ) /*0x10255c62*/
{
switch ( v13 ) /*0x10255cc5*/
{
case 0xF0u: /*0x10255cc5*/
v44 = 0; /*0x10255d77*/
do /*0x10255d9e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x10255d80*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x10255d8f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x10255d95*/
v44 = v19; /*0x10255d9a*/
}
while ( v18 >= 0x80u ); /*0x10255d9e*/
sub_10254290(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x10255dad*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x10255db5*/
goto LABEL_32; /*0x10255db7*/
case 0xF1u: /*0x10255cc5*/
case 0xF3u: /*0x10255cc5*/
v17 = v14 + 1; /*0x10255dee*/
goto LABEL_32; /*0x10255def*/
case 0xF2u: /*0x10255cc5*/
v17 = v14 + 2; /*0x10255df1*/
goto LABEL_32; /*0x10255df1*/
case 0xF7u: /*0x10255cc5*/
v20 = 0; /*0x10255db9*/
do /*0x10255dd6*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x10255dc0*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x10255dcb*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x10255dd1*/
}
while ( v21 >= 0x80u ); /*0x10255dd6*/
sub_10254290(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x10255de2*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x10255dea*/
goto LABEL_32; /*0x10255dec*/
case 0xFFu: /*0x10255cc5*/
v39 = *(_BYTE *)(v14 + v12); /*0x10255cd0*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x10255cd4*/
do /*0x10255cf2*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x10255cd7*/
v16 = v15 + 1; /*0x10255cdd*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x10255ce2*/
*(_DWORD *)(v10 + 12) = v16; /*0x10255ce7*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x10255ced*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x10255cf2*/
switch ( v39 ) /*0x10255cfa*/
{
case '/': /*0x10255cfa*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x10255d6a*/
break;
case 'Q': /*0x10255cfa*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10255d18*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x10255d4b*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x10255d51*/
goto LABEL_32; /*0x10255d53*/
}
break;
case '\x7F': /*0x10255cfa*/
*(_DWORD *)(v10 + 12) = v16; /*0x10255d06*/
v17 = v6 + v16; /*0x10255d09*/
goto LABEL_32; /*0x10255d0b*/
default:
break; /*0x10255cfa*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x10255d70*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x10255df4*/
break; /*0x10255df4*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x10255c67*/
{
*(_BYTE *)v10 = v13; /*0x10255c72*/
}
else
{
v13 = *(_BYTE *)v10; /*0x10255c69*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x10255c6d*/
}
*(_DWORD *)(v10 + 12) += sub_102559B0( /*0x10255ca4*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_10252F20(a1: (int)v4, a2: v41); /*0x10255df7*/
v3 = v43; /*0x10255e09*/
v6 = 0; /*0x10255e10*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x10255e14*/
}
v22 = a2; /*0x10255e1a*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x10255e21*/
{
while ( 1 ) /*0x10255e2b*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x10255e2b*/
{
v23 = 0; /*0x10255e2d*/
v42 = 0; /*0x10255e2f*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x10255e3b*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x10255e44*/
goto LABEL_69; /*0x10255e44*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x10255e4a*/
v42 = v23; /*0x10255e50*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x10255e64*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x10255e6f*/
v46 = *((_DWORD *)v4 + 13); /*0x10255e73*/
if ( v26 >= v22 ) /*0x10255e77*/
break; /*0x10255e77*/
*((_DWORD *)v4 + 13) = v26; /*0x10255e7d*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x10255e83*/
v27 = *(_DWORD *)(v25 + 12); /*0x10255e86*/
v28 = *(_DWORD *)(v25 + 8); /*0x10255e89*/
v29 = *(_BYTE *)(v28 + v27); /*0x10255e8c*/
v30 = v27 + 1; /*0x10255e8f*/
*(_DWORD *)(v25 + 12) = v30; /*0x10255e93*/
if ( v29 >= 0xF0u ) /*0x10255e96*/
{
switch ( v29 ) /*0x10255ef9*/
{
case 0xF0u: /*0x10255ef9*/
v45 = 0; /*0x10255fad*/
do /*0x10255fcf*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x10255fb1*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10255fc0*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x10255fc6*/
v45 = v35; /*0x10255fcb*/
}
while ( v34 >= 0x80u ); /*0x10255fcf*/
sub_10254290(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x10255fde*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x10255fe6*/
goto LABEL_65; /*0x10255fe8*/
case 0xF1u: /*0x10255ef9*/
case 0xF3u: /*0x10255ef9*/
v33 = v30 + 1; /*0x1025601e*/
goto LABEL_65; /*0x1025601f*/
case 0xF2u: /*0x10255ef9*/
v33 = v30 + 2; /*0x10256021*/
goto LABEL_65; /*0x10256021*/
case 0xF7u: /*0x10255ef9*/
v36 = 0; /*0x10255fea*/
do /*0x10256006*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x10255ff0*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10255ffb*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x10256001*/
}
while ( v37 >= 0x80u ); /*0x10256006*/
sub_10254290(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x10256012*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x1025601a*/
goto LABEL_65; /*0x1025601c*/
case 0xFFu: /*0x10255ef9*/
v40 = *(_BYTE *)(v30 + v28); /*0x10255f04*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x10255f08*/
do /*0x10255f2b*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x10255f10*/
v32 = v31 + 1; /*0x10255f16*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x10255f1b*/
*(_DWORD *)(v25 + 12) = v32; /*0x10255f20*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x10255f26*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x10255f2b*/
switch ( v40 ) /*0x10255f33*/
{
case '/': /*0x10255f33*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x10255fa3*/
break;
case 'Q': /*0x10255f33*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10255f51*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x10255f84*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10255f8a*/
goto LABEL_65; /*0x10255f8c*/
}
break;
case '\x7F': /*0x10255f33*/
*(_DWORD *)(v25 + 12) = v32; /*0x10255f3f*/
v33 = v6 + v32; /*0x10255f42*/
goto LABEL_65; /*0x10255f44*/
default:
break; /*0x10255f33*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10255fa9*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x10256024*/
break; /*0x10256024*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x10255e9b*/
{
*(_BYTE *)v25 = v29; /*0x10255ea6*/
}
else
{
v29 = *(_BYTE *)v25; /*0x10255e9d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x10255ea1*/
}
*(_DWORD *)(v25 + 12) += sub_102559B0( /*0x10255ed8*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_10252F20(a1: (int)v4, a2: v42); /*0x10256027*/
v22 = a2; /*0x10256033*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x1025603f*/
goto LABEL_69; /*0x1025603f*/
v3 = v43; /*0x10256041*/
v6 = 0; /*0x10256045*/
}
*((_DWORD *)v4 + 13) = v22; /*0x1025604c*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x1025604f*/
*((_DWORD *)v4 + 11) = result; /*0x10256059*/
*((_DWORD *)v4 + 13) = v46; /*0x1025605c*/
*((_DWORD *)v4 + 14) = result; /*0x1025605f*/
return result; /*0x10256056*/
}
