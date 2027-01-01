// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F06B0
// address: 0x101f06b0
// end: 0x101f0b59
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F06B0@<eax>(int a1@<eax>, int a2, int a3)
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

v3 = *(_DWORD *)(a1 + 4); /*0x101f06b7*/
v4 = (unsigned __int16 *)(v3 + 16); /*0x101f06be*/
v5 = 512000 / *(unsigned __int16 *)(v3 + 16); /*0x101f06c7*/
v6 = 0; /*0x101f06c9*/
v43 = v3; /*0x101f06cb*/
v46 = 0; /*0x101f06cf*/
*(_DWORD *)(v3 + 64) = 0; /*0x101f06d3*/
*(_DWORD *)(v3 + 68) = 0; /*0x101f06d6*/
*(_DWORD *)(v3 + 72) = 0; /*0x101f06d9*/
*(_DWORD *)(v3 + 84) = v5; /*0x101f06dc*/
sub_101ECFE0(a1: v3 + 16); /*0x101f06df*/
sub_101ED060(a1: v7, a2: v3); /*0x101f06e6*/
if ( *(_BYTE *)(v3 + 38) == 1 && *(_DWORD *)(v3 + 104) < *(_DWORD *)(v3 + 40) ) /*0x101f06fb*/
{
do /*0x101f0904*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x101f0705*/
{
v8 = 0; /*0x101f0707*/
v41 = 0; /*0x101f0709*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101f0715*/
if ( v9 == *((_DWORD *)v4 + 181) ) /*0x101f071e*/
break; /*0x101f071e*/
v8 = *(unsigned __int8 *)(v9 + 8); /*0x101f0724*/
v41 = v8; /*0x101f072a*/
}
v10 = (int)&v4[10 * v8 + 38]; /*0x101f073b*/
*((_DWORD *)v4 + 12) = *(_DWORD *)&v4[10 * v8 + 46]; /*0x101f073f*/
v11 = *(_DWORD *)&v4[10 * v8 + 44]; /*0x101f0742*/
v12 = *(_DWORD *)(v10 + 8); /*0x101f0745*/
v13 = *(_BYTE *)(v12 + v11); /*0x101f0748*/
v14 = v11 + 1; /*0x101f074b*/
*(_DWORD *)(v10 + 12) = v14; /*0x101f074f*/
if ( v13 >= 0xF0u ) /*0x101f0752*/
{
switch ( v13 ) /*0x101f07b5*/
{
case 0xF0u: /*0x101f07b5*/
v44 = 0; /*0x101f0867*/
do /*0x101f088e*/
{
v18 = *(_BYTE *)(v14 + v12); /*0x101f0870*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x101f087f*/
v19 = (v44 << 7) + (v18 & 0x7F); /*0x101f0885*/
v44 = v19; /*0x101f088a*/
}
while ( v18 >= 0x80u ); /*0x101f088e*/
sub_101EEBC0(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v19 - 1); /*0x101f089d*/
v17 = v19 + *(_DWORD *)(v10 + 12); /*0x101f08a5*/
goto LABEL_32; /*0x101f08a7*/
case 0xF1u: /*0x101f07b5*/
case 0xF3u: /*0x101f07b5*/
v17 = v14 + 1; /*0x101f08de*/
goto LABEL_32; /*0x101f08df*/
case 0xF2u: /*0x101f07b5*/
v17 = v14 + 2; /*0x101f08e1*/
goto LABEL_32; /*0x101f08e1*/
case 0xF7u: /*0x101f07b5*/
v20 = 0; /*0x101f08a9*/
do /*0x101f08c6*/
{
v21 = *(_BYTE *)(v14 + v12); /*0x101f08b0*/
*(_DWORD *)(v10 + 12) = ++v14; /*0x101f08bb*/
v20 = (v21 & 0x7F) + (v20 << 7); /*0x101f08c1*/
}
while ( v21 >= 0x80u ); /*0x101f08c6*/
sub_101EEBC0(a1: -1, a2: (char *)(v14 + v12), a3: v43, a4: v20); /*0x101f08d2*/
v17 = v20 + *(_DWORD *)(v10 + 12); /*0x101f08da*/
goto LABEL_32; /*0x101f08dc*/
case 0xFFu: /*0x101f07b5*/
v39 = *(_BYTE *)(v14 + v12); /*0x101f07c0*/
*(_DWORD *)(v10 + 12) = v14 + 1; /*0x101f07c4*/
do /*0x101f07e2*/
{
v15 = *(_DWORD *)(v10 + 12); /*0x101f07c7*/
v16 = v15 + 1; /*0x101f07cd*/
LOBYTE(v15) = *(_BYTE *)(v12 + v15); /*0x101f07d2*/
*(_DWORD *)(v10 + 12) = v16; /*0x101f07d7*/
v6 = (v15 & 0x7F) + (v6 << 7); /*0x101f07dd*/
}
while ( (unsigned __int8)v15 >= 0x80u ); /*0x101f07e2*/
switch ( v39 ) /*0x101f07ea*/
{
case '/': /*0x101f07ea*/
*((_DWORD *)v4 + 18) &= ~(1 << v41); /*0x101f085a*/
break;
case 'Q': /*0x101f07ea*/
if ( v6 >= 3 && v6 <= 4 ) /*0x101f0808*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v16 + v12 + 2) /*0x101f083b*/
+ (((*(unsigned __int8 *)(v16 + v12) << 8)
+ (unsigned int)*(unsigned __int8 *)(v16 + v12 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x101f0841*/
goto LABEL_32; /*0x101f0843*/
}
break;
case '\x7F': /*0x101f07ea*/
*(_DWORD *)(v10 + 12) = v16; /*0x101f07f6*/
v17 = v6 + v16; /*0x101f07f9*/
goto LABEL_32; /*0x101f07fb*/
default:
break; /*0x101f07ea*/
}
v17 = v6 + *(_DWORD *)(v10 + 12); /*0x101f0860*/
LABEL_32:
*(_DWORD *)(v10 + 12) = v17; /*0x101f08e4*/
break; /*0x101f08e4*/
default:
break;
}
}
else
{
if ( v13 >= 0x80u ) /*0x101f0757*/
{
*(_BYTE *)v10 = v13; /*0x101f0762*/
}
else
{
v13 = *(_BYTE *)v10; /*0x101f0759*/
*(_DWORD *)(v10 + 12) = v14 - 1; /*0x101f075d*/
}
*(_DWORD *)(v10 + 12) += sub_101F0480( /*0x101f0794*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v10 + 12) + v12 + 1),
a4: (_BYTE *)v3,
a5: v13 >> 4,
a6: v13 & 0xF);
}
sub_101ECED0(a1: (int)v4, a2: v41); /*0x101f08e7*/
v3 = v43; /*0x101f08f9*/
v6 = 0; /*0x101f0900*/
}
while ( *((_DWORD *)v4 + 22) < *((_DWORD *)v4 + 6) ); /*0x101f0904*/
}
v22 = a2; /*0x101f090a*/
if ( *((_DWORD *)v4 + 13) < a2 ) /*0x101f0911*/
{
while ( 1 ) /*0x101f091b*/
{
if ( *((_BYTE *)v4 + 20) == 1 ) /*0x101f091b*/
{
v23 = 0; /*0x101f091d*/
v42 = 0; /*0x101f091f*/
}
else
{
v24 = *(_DWORD *)(*((_DWORD *)v4 + 179) + 4); /*0x101f092b*/
if ( v24 == *((_DWORD *)v4 + 181) ) /*0x101f0934*/
goto LABEL_69; /*0x101f0934*/
v23 = *(unsigned __int8 *)(v24 + 8); /*0x101f093a*/
v42 = v23; /*0x101f0940*/
}
v25 = (int)&v4[10 * v23 + 38]; /*0x101f0954*/
v26 = *((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 17) * (*(_DWORD *)&v4[10 * v23 + 46] - *((_DWORD *)v4 + 12)); /*0x101f095f*/
v46 = *((_DWORD *)v4 + 13); /*0x101f0963*/
if ( v26 >= v22 ) /*0x101f0967*/
break; /*0x101f0967*/
*((_DWORD *)v4 + 13) = v26; /*0x101f096d*/
*((_DWORD *)v4 + 12) = *(_DWORD *)(v25 + 16); /*0x101f0973*/
v27 = *(_DWORD *)(v25 + 12); /*0x101f0976*/
v28 = *(_DWORD *)(v25 + 8); /*0x101f0979*/
v29 = *(_BYTE *)(v28 + v27); /*0x101f097c*/
v30 = v27 + 1; /*0x101f097f*/
*(_DWORD *)(v25 + 12) = v30; /*0x101f0983*/
if ( v29 >= 0xF0u ) /*0x101f0986*/
{
switch ( v29 ) /*0x101f09e9*/
{
case 0xF0u: /*0x101f09e9*/
v45 = 0; /*0x101f0a9d*/
do /*0x101f0abf*/
{
v34 = *(_BYTE *)(v30 + v28); /*0x101f0aa1*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x101f0ab0*/
v35 = (v45 << 7) + (v34 & 0x7F); /*0x101f0ab6*/
v45 = v35; /*0x101f0abb*/
}
while ( v34 >= 0x80u ); /*0x101f0abf*/
sub_101EEBC0(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v35 - 1); /*0x101f0ace*/
v33 = v35 + *(_DWORD *)(v25 + 12); /*0x101f0ad6*/
goto LABEL_65; /*0x101f0ad8*/
case 0xF1u: /*0x101f09e9*/
case 0xF3u: /*0x101f09e9*/
v33 = v30 + 1; /*0x101f0b0e*/
goto LABEL_65; /*0x101f0b0f*/
case 0xF2u: /*0x101f09e9*/
v33 = v30 + 2; /*0x101f0b11*/
goto LABEL_65; /*0x101f0b11*/
case 0xF7u: /*0x101f09e9*/
v36 = 0; /*0x101f0ada*/
do /*0x101f0af6*/
{
v37 = *(_BYTE *)(v30 + v28); /*0x101f0ae0*/
*(_DWORD *)(v25 + 12) = ++v30; /*0x101f0aeb*/
v36 = (v37 & 0x7F) + (v36 << 7); /*0x101f0af1*/
}
while ( v37 >= 0x80u ); /*0x101f0af6*/
sub_101EEBC0(a1: -1, a2: (char *)(v30 + v28), a3: v43, a4: v36); /*0x101f0b02*/
v33 = v36 + *(_DWORD *)(v25 + 12); /*0x101f0b0a*/
goto LABEL_65; /*0x101f0b0c*/
case 0xFFu: /*0x101f09e9*/
v40 = *(_BYTE *)(v30 + v28); /*0x101f09f4*/
*(_DWORD *)(v25 + 12) = v30 + 1; /*0x101f09f8*/
do /*0x101f0a1b*/
{
v31 = *(_DWORD *)(v25 + 12); /*0x101f0a00*/
v32 = v31 + 1; /*0x101f0a06*/
LOBYTE(v31) = *(_BYTE *)(v28 + v31); /*0x101f0a0b*/
*(_DWORD *)(v25 + 12) = v32; /*0x101f0a10*/
v6 = (v31 & 0x7F) + (v6 << 7); /*0x101f0a16*/
}
while ( (unsigned __int8)v31 >= 0x80u ); /*0x101f0a1b*/
switch ( v40 ) /*0x101f0a23*/
{
case '/': /*0x101f0a23*/
*((_DWORD *)v4 + 18) &= ~(1 << v42); /*0x101f0a93*/
break;
case 'Q': /*0x101f0a23*/
if ( v6 >= 3 && v6 <= 4 ) /*0x101f0a41*/
{
*((_DWORD *)v4 + 17) = (((unsigned int)((((*(unsigned __int8 *)(v32 + v28 + 2) /*0x101f0a74*/
+ (((*(unsigned __int8 *)(v32 + v28) << 8)
+ (unsigned int)*(unsigned __int8 *)(v32 + v28 + 1)) << 8)) << 8)
* (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3)
/ *v4
+ 1) >> 1;
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x101f0a7a*/
goto LABEL_65; /*0x101f0a7c*/
}
break;
case '\x7F': /*0x101f0a23*/
*(_DWORD *)(v25 + 12) = v32; /*0x101f0a2f*/
v33 = v6 + v32; /*0x101f0a32*/
goto LABEL_65; /*0x101f0a34*/
default:
break; /*0x101f0a23*/
}
v33 = v6 + *(_DWORD *)(v25 + 12); /*0x101f0a99*/
LABEL_65:
*(_DWORD *)(v25 + 12) = v33; /*0x101f0b14*/
break; /*0x101f0b14*/
default:
break;
}
}
else
{
if ( v29 >= 0x80u ) /*0x101f098b*/
{
*(_BYTE *)v25 = v29; /*0x101f0996*/
}
else
{
v29 = *(_BYTE *)v25; /*0x101f098d*/
*(_DWORD *)(v25 + 12) = v30 - 1; /*0x101f0991*/
}
*(_DWORD *)(v25 + 12) += sub_101F0480( /*0x101f09c8*/
a1: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28),
a2: a3,
a3: *(unsigned __int8 *)(*(_DWORD *)(v25 + 12) + v28 + 1),
a4: (_BYTE *)v3,
a5: v29 >> 4,
a6: v29 & 0xF);
}
sub_101ECED0(a1: (int)v4, a2: v42); /*0x101f0b17*/
v22 = a2; /*0x101f0b23*/
if ( *((_DWORD *)v4 + 13) >= a2 ) /*0x101f0b2f*/
goto LABEL_69; /*0x101f0b2f*/
v3 = v43; /*0x101f0b31*/
v6 = 0; /*0x101f0b35*/
}
*((_DWORD *)v4 + 13) = v22; /*0x101f0b3c*/
}
LABEL_69:
result = *((_DWORD *)v4 + 13); /*0x101f0b3f*/
*((_DWORD *)v4 + 11) = result; /*0x101f0b49*/
*((_DWORD *)v4 + 13) = v46; /*0x101f0b4c*/
*((_DWORD *)v4 + 14) = result; /*0x101f0b4f*/
return result; /*0x101f0b46*/
}
