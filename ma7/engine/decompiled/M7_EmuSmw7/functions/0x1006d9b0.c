// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D9B0
// address: 0x1006d9b0
// end: 0x1006db5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006D9B0(_BYTE *a1, unsigned int a2, int *a3)
{
int v3; // ecx
char v5; // dl
char v6; // al
char v8; // al
char v9; // dl
unsigned __int8 v10; // bl
unsigned __int8 v11; // al
char v12; // dl
_DWORD *v13; // edi
unsigned int v14; // esi
int v15; // eax
unsigned int v16; // esi
_BYTE *v17; // ebp
int v18; // edi
int v19; // eax
unsigned int v20; // esi
unsigned __int8 v21; // [esp+6h] [ebp-2h]
char v22; // [esp+7h] [ebp-1h]
char v23; // [esp+Ch] [ebp+4h]
unsigned __int8 v24; // [esp+Ch] [ebp+4h]

v5 = a1[1]; /*0x1006d9b6*/
v6 = v5 & 0x18; /*0x1006d9bb*/
v22 = v5 & 0x18; /*0x1006d9bd*/
*(_BYTE *)v3 = v5 & 0x18; /*0x1006d9c1*/
if ( (v5 & 0x18) != 0 ) /*0x1006d9c3*/
{
if ( v6 == 16 ) /*0x1006d9c7*/
{
v8 = 1; /*0x1006d9d9*/
}
else
{
if ( v6 != 24 ) /*0x1006d9cb*/
return -3; /*0x1006d9d4*/
v8 = 0; /*0x1006d9d5*/
}
}
else
{
v8 = 2; /*0x1006d9dd*/
}
v9 = v5 & 6; /*0x1006d9df*/
v21 = v8; /*0x1006d9e9*/
*(_BYTE *)(v3 + 1) = v9; /*0x1006d9ed*/
switch ( v9 ) /*0x1006d9f0*/
{
case 2: /*0x1006d9f0*/
v23 = 2; /*0x1006da13*/
break;
case 4: /*0x1006d9f0*/
v23 = 1; /*0x1006da0c*/
break;
case 6: /*0x1006d9f0*/
v23 = 0; /*0x1006da05*/
break;
default:
return -3; /*0x1006da04*/
}
v24 = v23 + 3 * v8; /*0x1006da24*/
*(_BYTE *)(v3 + 2) = v24; /*0x1006da28*/
if ( v9 == 6 ) /*0x1006da2b*/
{
*(_DWORD *)(v3 + 8) = 12; /*0x1006da2d*/
*(_DWORD *)(v3 + 12) = 384; /*0x1006da34*/
}
else if ( v22 == 24 ) /*0x1006da42*/
{
*(_DWORD *)(v3 + 8) = 144; /*0x1006da44*/
*(_DWORD *)(v3 + 12) = 1152; /*0x1006da4b*/
}
else
{
*(_DWORD *)(v3 + 8) = 72; /*0x1006da54*/
*(_DWORD *)(v3 + 12) = 576; /*0x1006da5b*/
}
v10 = a1[2]; /*0x1006da62*/
v11 = v10 >> 4; /*0x1006da67*/
*(_BYTE *)(v3 + 3) = v10 >> 4; /*0x1006da6c*/
if ( v10 >> 4 == 0 ) /*0x1006da6f*/
return -3; /*0x1006da6f*/
if ( v11 == 15 ) /*0x1006da73*/
return -3; /*0x1006da73*/
v12 = (v10 >> 2) & 3; /*0x1006da7a*/
*(_BYTE *)(v3 + 4) = v12; /*0x1006da80*/
if ( v12 == 3 ) /*0x1006da83*/
return -3; /*0x1006da8e*/
v13 = (_DWORD *)dword_1095A3CC; /*0x1006daa9*/
*(_DWORD *)(dword_1095A3CC + 12) = dword_103488E4[14 * v24 + v11]; /*0x1006daaf*/
v14 = dword_10348AE0[3 * v21 + *(unsigned __int8 *)(v3 + 4)]; /*0x1006dabb*/
v15 = v13[3]; /*0x1006dac2*/
v13[2] = v14; /*0x1006dac5*/
v16 = ((v10 & 2) != 0) + *(_DWORD *)(v3 + 8) * v15 / v14; /*0x1006dada*/
if ( *(_BYTE *)(v3 + 1) == 6 ) /*0x1006dade*/
v16 *= 4; /*0x1006dae0*/
v13[4] = (unsigned __int8)a1[3] >> 6; /*0x1006daf0*/
if ( v16 > a2 ) /*0x1006daf3*/
return -3; /*0x1006daf3*/
if ( v16 + 4 <= a2 ) /*0x1006db05*/
{
v17 = &a1[v16]; /*0x1006db19*/
v18 = 1; /*0x1006db1b*/
while ( sub_1006D8E0(a1: v17, a2: v3) == 0 ) /*0x1006db29*/
{
v19 = *(_DWORD *)(v3 + 16); /*0x1006db2b*/
v16 += v19; /*0x1006db2e*/
v17 += v19; /*0x1006db33*/
if ( v16 + 4 > a2 ) /*0x1006db37*/
{
v20 = v16 - *(_DWORD *)(v3 + 16); /*0x1006db4d*/
*a3 = v18; /*0x1006db54*/
return v20; /*0x1006db58*/
}
if ( (unsigned int)++v18 >= 5 ) /*0x1006db3d*/
{
*a3 = v18; /*0x1006db43*/
return v16; /*0x1006db4c*/
}
}
return -3; /*0x1006daff*/
}
*a3 = 1; /*0x1006db0d*/
return v16; /*0x1006d9d2*/
}
