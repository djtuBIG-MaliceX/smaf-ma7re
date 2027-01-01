// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2510
// address: 0x101a2510
// end: 0x101a27c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A2510(unsigned int *a1, unsigned int *a2, _BYTE *a3, int a4)
{
int v4; // ecx
int v5; // edi
unsigned __int16 v6; // cx
int v7; // ecx
_DWORD *v9; // ecx
int v10; // ebp
unsigned int v11; // edx
int v12; // edi
int v13; // esi
_BYTE *v14; // eax
unsigned __int16 v15; // bx
int v16; // edi
unsigned __int16 v17; // bx
_BYTE *v18; // eax
int v19; // ebx
int v20; // edi
unsigned __int8 *v21; // eax
int v22; // ebx
int v23; // ebx
_BYTE *v24; // esi
int v25; // edi
unsigned __int16 v26; // bx
int v27; // ebx
int v28; // edi
int v29; // edi
unsigned int v30; // ebx
unsigned int v31; // esi
int v32; // [esp+4h] [ebp-1Ch]
unsigned int v33; // [esp+8h] [ebp-18h]
int v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int v36; // [esp+14h] [ebp-Ch]
unsigned int v37; // [esp+18h] [ebp-8h]
unsigned int v38; // [esp+1Ch] [ebp-4h]
_BYTE *v39; // [esp+2Ch] [ebp+Ch]
int v40; // [esp+30h] [ebp+10h]

v5 = v4; /*0x101a251c*/
HIBYTE(v6) = *a3; /*0x101a2520*/
LOBYTE(v6) = a3[1]; /*0x101a2522*/
v7 = (unsigned __int8)a3[3] | (((unsigned __int8)a3[2] | (v6 << 8)) << 8); /*0x101a2531*/
v32 = v7; /*0x101a2533*/
if ( v7 == 0 ) /*0x101a2537*/
return -3; /*0x101a2537*/
v39 = a3 + 4; /*0x101a253c*/
v40 = a4 - 4; /*0x101a254c*/
if ( v40 < 8 * v7 ) /*0x101a2550*/
return -3; /*0x101a255b*/
v9 = (_DWORD *)dword_10A1AA78; /*0x101a255c*/
v38 = v5 * (*(_DWORD *)(dword_10A1AA78 + 20) / 0x3E8u) /*0x101a2583*/
+ ((unsigned int)((v5 * (*(_DWORD *)(dword_10A1AA78 + 20) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
if ( v38 == 0 ) /*0x101a2587*/
{
*a1 = 0; /*0x101a2591*/
*a2 = 0; /*0x101a2598*/
return 0; /*0x101a25a4*/
}
v10 = 0; /*0x101a25af*/
v11 = 0; /*0x101a25b1*/
v33 = 0; /*0x101a25b5*/
v35 = 0; /*0x101a25bd*/
v36 = 0; /*0x101a25c1*/
v34 = 1; /*0x101a25c5*/
if ( *(_DWORD *)(dword_10A1AA78 + 80) == 0 ) /*0x101a25c9*/
return -1; /*0x101a25c9*/
while ( 2 ) /*0x101a25d0*/
{
v12 = v9[25]; /*0x101a25d0*/
v9[18] -= 4; /*0x101a25d9*/
v13 = v9[19]; /*0x101a25dc*/
v9[25] = v12 + 4; /*0x101a25e4*/
if ( v13 != 0 ) /*0x101a25e7*/
{
v14 = (_BYTE *)v9[23]; /*0x101a25e9*/
HIBYTE(v15) = *v14; /*0x101a25f2*/
LOBYTE(v15) = v14[1]; /*0x101a25f4*/
if ( v34 == ((unsigned __int8)v14[3] | (((unsigned __int8)v14[2] | (v15 << 8)) << 8)) ) /*0x101a2609*/
{
v16 = (unsigned __int8)v14[6]; /*0x101a260b*/
HIBYTE(v17) = v14[4]; /*0x101a2611*/
v18 = v14 + 12; /*0x101a2614*/
LOBYTE(v17) = *(v18 - 7); /*0x101a2617*/
v19 = v16 | (v17 << 8); /*0x101a261d*/
v20 = (unsigned __int8)*(v18 - 5); /*0x101a261f*/
v9[23] = v18; /*0x101a2623*/
v33 = v20 | (v19 << 8); /*0x101a2632*/
v9[16] -= 12; /*0x101a2636*/
v9[19] = v13 - 1; /*0x101a2639*/
}
}
if ( v33 != 0 ) /*0x101a2642*/
{
v37 = 0; /*0x101a2648*/
v21 = v39 + 6; /*0x101a265a*/
do /*0x101a2740*/
{
if ( v10 == 0 ) /*0x101a2662*/
{
if ( v32 == 0 || v40 < 0 ) /*0x101a2676*/
return -3; /*0x101a2676*/
v22 = *(v21 - 5); /*0x101a267c*/
BYTE1(v22) = *v39; /*0x101a2684*/
v10 = *(v21 - 3) | ((*(v21 - 4) | (v22 << 8)) << 8); /*0x101a269f*/
BYTE1(v22) = *(v21 - 2); /*0x101a26a3*/
LOBYTE(v22) = *(v21 - 1); /*0x101a26a6*/
v23 = v21[1] | ((*v21 | ((unsigned __int16)v22 << 8)) << 8); /*0x101a26b5*/
v39 += 8; /*0x101a26be*/
v21 += 8; /*0x101a26c8*/
v35 = v23; /*0x101a26cf*/
v40 -= 8; /*0x101a26d3*/
--v32; /*0x101a26d7*/
}
v11 += v35; /*0x101a26db*/
--v10; /*0x101a26e2*/
if ( v9[21] != 0 ) /*0x101a26e5*/
{
v29 = v9[21]; /*0x101a2714*/
}
else
{
v24 = (_BYTE *)v9[24]; /*0x101a26e7*/
v25 = (unsigned __int8)v24[2]; /*0x101a26ea*/
HIBYTE(v26) = *v24; /*0x101a26f0*/
v24 += 4; /*0x101a26f2*/
LOBYTE(v26) = *(v24 - 3); /*0x101a26f5*/
v27 = v25 | (v26 << 8); /*0x101a26fb*/
v28 = (unsigned __int8)*(v24 - 1); /*0x101a26fd*/
v9[24] = v24; /*0x101a2704*/
v29 = (v27 << 8) | v28; /*0x101a270a*/
v9[17] -= 4; /*0x101a270f*/
}
v30 = v29 + v36; /*0x101a271a*/
v36 += v29; /*0x101a2722*/
if ( v11 >= v38 || (v31 = v9[3], v30 == v31) ) /*0x101a272d*/
{
*a1 = v30; /*0x101a278d*/
if ( v11 <= v38 ) /*0x101a278f*/
*a2 = 0; /*0x101a27bb*/
else
*a2 = (1000 * (v11 - v38) + v9[5] - 1) / v9[5]; /*0x101a27ac*/
return 0; /*0x101a27b3*/
}
if ( v30 > v31 ) /*0x101a272f*/
return -1; /*0x101a272f*/
++v37; /*0x101a273c*/
}
while ( v37 < v33 ); /*0x101a2740*/
if ( (int)v9[16] < 0 || (int)v9[17] < 0 || (int)v9[18] < 0 ) /*0x101a2759*/
return -3; /*0x101a2759*/
if ( (unsigned int)++v34 <= v9[20] ) /*0x101a2769*/
continue; /*0x101a2769*/
return -1; /*0x101a2779*/
}
break;
}
return -3; /*0x101a2557*/
}
