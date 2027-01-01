// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100498C0
// address: 0x100498c0
// end: 0x10049d69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100498C0@<eax>(int a1@<eax>, int a2, int a3)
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

v3 = *(_DWORD *)(a1 + 4); /*0x100498c7*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x100498ce*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x100498d7*/
v6 = 0; /*0x100498d9*/
v43 = v3; /*0x100498db*/
v46 = 0; /*0x100498df*/
*(_DWORD *)(v3 + 64) = 0; /*0x100498e3*/
*(_DWORD *)(v3 + 68) = 0; /*0x100498e6*/
*(_DWORD *)(v3 + 72) = 0; /*0x100498e9*/
*(_DWORD *)(v3 + 84) = v5; /*0x100498ec*/
sub_10046D90(a1: v3 + 16); /*0x100498ef*/
sub_10046E10(a1: v7, a2: v3); /*0x100498f6*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x1004990b*/
{
do /*0x10049b14*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x10049915*/
{
v8 = 0; /*0x10049917*/
v41 = 0; /*0x10049919*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x10049925*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x1004992e*/
break; /*0x1004992e*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x10049934*/
v41 = v8; /*0x1004993a*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x1004994b*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x1004994f*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x10049952*/
v12 = *(_DWORD *)(v10 + 8); /*0x10049955*/
v13 = *(_BYTE *)(v12 + v11); /*0x10049958*/
v14 = v11 + 1; /*0x1004995b*/
*(_DWORD *)(v10 + 12) = v14; /*0x1004995f*/
if ( v13 >= 0xF0u ) /*0x10049962*/
{
switch ( v13 ) /*0x100499c5*/
{
case 0xF0u: /*0x100499c5*/
v44 = 0; /*0x10049a77*/
do /*0x10049a9e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x10049a80*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x10049a8f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x10049a95*/
v44 = v19; /*0x10049a9a*/
}
while ( v18 >= 0x80u ); /*0x10049a9e*/
sub_10048090(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x10049aad*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x10049ab5*/
goto LABEL_32; /*0x10049ab7*/
case 0xF1u: /*0x100499c5*/
case 0xF3u: /*0x100499c5*/
v17 = v14 + 1; /*0x10049aee*/
goto LABEL_32; /*0x10049aef*/
case 0xF2u: /*0x100499c5*/
v17 = v14 + 2; /*0x10049af1*/
goto LABEL_32; /*0x10049af1*/
case 0xF7u: /*0x100499c5*/
v20 = 0; /*0x10049ab9*/
do /*0x10049ad6*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x10049ac0*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x10049acb*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x10049ad1*/
}
while ( v21 >= 0x80u ); /*0x10049ad6*/
sub_10048090(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x10049ae2*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x10049aea*/
goto LABEL_32; /*0x10049aec*/
case 0xFFu: /*0x100499c5*/
v39 = *(_BYTE *)(v14 + v12); /*0x100499d0*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x100499d4*/
do /*0x100499f2*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x100499d7*/
v16 = v15 + 1; /*0x100499dd*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x100499e2*/
*(_DWORD *)(v10 + 12) = v16; /*0x100499e7*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x100499ed*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x100499f2*/
switch ( v39 ) /*0x100499fa*/
{
case '/': /*0x100499fa*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x10049a6a*/
break;
case 'Q': /*0x100499fa*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10049a18*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x10049a4b*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x10049a51*/
goto LABEL_32; /*0x10049a53*/
}
break;
case '\x7F': /*0x100499fa*/
*(_DWORD *)(v10 + 12) = v16; /*0x10049a06*/
v17 = v6 + v16; /*0x10049a09*/
goto LABEL_32; /*0x10049a0b*/
default:
break; /*0x100499fa*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x10049a70*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x10049af4*/
break; /*0x10049af4*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x10049967*/
{
*(_BYTE *)v10 = v13; /*0x10049972*/
}
else
{
v13 = *(_BYTE *)v10; /*0x10049969*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x1004996d*/
}
*(_DWORD *)(v10 + 12) += sub_100496B0( /*0x100499a4*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_10046C80(a1: (int)v4, a2: v41); /*0x10049af7*/
v3 = v43; /*0x10049b09*/
v6 = 0; /*0x10049b10*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x10049b14*/
}
v22 = a2; /*0x10049b1a*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x10049b21*/
{
while ( 1 ) /*0x10049b2b*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x10049b2b*/
{
v23 = 0; /*0x10049b2d*/
v42 = 0; /*0x10049b2f*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x10049b3b*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x10049b44*/
goto LABEL_69; /*0x10049b44*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x10049b4a*/
v42 = v23; /*0x10049b50*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x10049b64*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x10049b6f*/
v46 = *((_DWORD *)v4 + 13); /*0x10049b73*/
if ( v26 >= v22 ) /*0x10049b77*/
break; /*0x10049b77*/
*((_DWORD *)v4 + 13) = v26; /*0x10049b7d*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x10049b83*/
v27 = *(_DWORD *)(v25 + 12); /*0x10049b86*/
v28 = *(_DWORD *)(v25 + 8); /*0x10049b89*/
v29 = *(_BYTE *)(v28 + v27); /*0x10049b8c*/
v30 = v27 + 1; /*0x10049b8f*/
*(_DWORD *)(v25 + 12) = v30; /*0x10049b93*/
if ( v29 >= 0xF0u ) /*0x10049b96*/
{
switch ( v29 ) /*0x10049bf9*/
{
case 0xF0u: /*0x10049bf9*/
v45 = 0; /*0x10049cad*/
do /*0x10049ccf*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x10049cb1*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10049cc0*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x10049cc6*/
v45 = v35; /*0x10049ccb*/
}
while ( v34 >= 0x80u ); /*0x10049ccf*/
sub_10048090(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x10049cde*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x10049ce6*/
goto LABEL_65; /*0x10049ce8*/
case 0xF1u: /*0x10049bf9*/
case 0xF3u: /*0x10049bf9*/
v33 = v30 + 1; /*0x10049d1e*/
goto LABEL_65; /*0x10049d1f*/
case 0xF2u: /*0x10049bf9*/
v33 = v30 + 2; /*0x10049d21*/
goto LABEL_65; /*0x10049d21*/
case 0xF7u: /*0x10049bf9*/
v36 = 0; /*0x10049cea*/
do /*0x10049d06*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x10049cf0*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x10049cfb*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x10049d01*/
}
while ( v37 >= 0x80u ); /*0x10049d06*/
sub_10048090(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x10049d12*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x10049d1a*/
goto LABEL_65; /*0x10049d1c*/
case 0xFFu: /*0x10049bf9*/
v40 = *(_BYTE *)(v30 + v28); /*0x10049c04*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x10049c08*/
do /*0x10049c2b*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x10049c10*/
v32 = v31 + 1; /*0x10049c16*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x10049c1b*/
*(_DWORD *)(v25 + 12) = v32; /*0x10049c20*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x10049c26*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x10049c2b*/
switch ( v40 ) /*0x10049c33*/
{
case '/': /*0x10049c33*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x10049ca3*/
break;
case 'Q': /*0x10049c33*/
if ( v6 >= 3 && v6 <= 4 ) /*0x10049c51*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x10049c84*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10049c8a*/
goto LABEL_65; /*0x10049c8c*/
}
break;
case '\x7F': /*0x10049c33*/
*(_DWORD *)(v25 + 12) = v32; /*0x10049c3f*/
v33 = v6 + v32; /*0x10049c42*/
goto LABEL_65; /*0x10049c44*/
default:
break; /*0x10049c33*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x10049ca9*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x10049d24*/
break; /*0x10049d24*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x10049b9b*/
{
*(_BYTE *)v25 = v29; /*0x10049ba6*/
}
else
{
v29 = *(_BYTE *)v25; /*0x10049b9d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x10049ba1*/
}
*(_DWORD *)(v25 + 12) += sub_100496B0( /*0x10049bd8*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(_BYTE *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_10046C80(a1: (int)v4, a2: v42); /*0x10049d27*/
v22 = a2; /*0x10049d33*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x10049d3f*/
goto LABEL_69; /*0x10049d3f*/
v3 = v43; /*0x10049d41*/
v6 = 0; /*0x10049d45*/
}
*((_DWORD *)v4 + 13) = v22; /*0x10049d4c*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x10049d4f*/
*((_DWORD *)v4 + 11) = result; /*0x10049d59*/
*((_DWORD *)v4 + 13) = v46; /*0x10049d5c*/
*((_DWORD *)v4 + 14) = result; /*0x10049d5f*/
return result; /*0x10049d56*/
}
