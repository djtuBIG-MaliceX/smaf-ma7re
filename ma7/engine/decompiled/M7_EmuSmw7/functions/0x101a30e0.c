// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A30E0
// address: 0x101a30e0
// end: 0x101a328e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A30E0(_BYTE *a1, unsigned int a2, int *a3)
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

v5 = a1[1]; /*0x101a30e6*/
v6 = v5 & 0x18; /*0x101a30eb*/
v22 = v5 & 0x18; /*0x101a30ed*/
*(_BYTE *)v3 = v5 & 0x18; /*0x101a30f1*/
if ( (v5 & 0x18) != 0 ) /*0x101a30f3*/
{
if ( v6 == 16 ) /*0x101a30f7*/
{
v8 = 1; /*0x101a3109*/
}
else
{
if ( v6 != 24 ) /*0x101a30fb*/
return -3; /*0x101a3104*/
v8 = 0; /*0x101a3105*/
}
}
else
{
v8 = 2; /*0x101a310d*/
}
v9 = v5 & 6; /*0x101a310f*/
v21 = v8; /*0x101a3119*/
*(_BYTE *)(v3 + 1) = v9; /*0x101a311d*/
switch ( v9 ) /*0x101a3120*/
{
case 2: /*0x101a3120*/
v23 = 2; /*0x101a3143*/
break;
case 4: /*0x101a3120*/
v23 = 1; /*0x101a313c*/
break;
case 6: /*0x101a3120*/
v23 = 0; /*0x101a3135*/
break;
default:
return -3; /*0x101a3134*/
}
v24 = v23 + 3 * v8; /*0x101a3154*/
*(_BYTE *)(v3 + 2) = v24; /*0x101a3158*/
if ( v9 == 6 ) /*0x101a315b*/
{
*(_DWORD *)(v3 + 8) = 12; /*0x101a315d*/
*(_DWORD *)(v3 + 12) = 384; /*0x101a3164*/
}
else if ( v22 == 24 ) /*0x101a3172*/
{
*(_DWORD *)(v3 + 8) = 144; /*0x101a3174*/
*(_DWORD *)(v3 + 12) = 1152; /*0x101a317b*/
}
else
{
*(_DWORD *)(v3 + 8) = 72; /*0x101a3184*/
*(_DWORD *)(v3 + 12) = 576; /*0x101a318b*/
}
v10 = a1[2]; /*0x101a3192*/
v11 = v10 >> 4; /*0x101a3197*/
*(_BYTE *)(v3 + 3) = v10 >> 4; /*0x101a319c*/
if ( v10 >> 4 == 0 ) /*0x101a319f*/
return -3; /*0x101a319f*/
if ( v11 == 15 ) /*0x101a31a3*/
return -3; /*0x101a31a3*/
v12 = (v10 >> 2) & 3; /*0x101a31aa*/
*(_BYTE *)(v3 + 4) = v12; /*0x101a31b0*/
if ( v12 == 3 ) /*0x101a31b3*/
return -3; /*0x101a31be*/
v13 = (_DWORD *)dword_10A1AB04; /*0x101a31d9*/
*(_DWORD *)(dword_10A1AB04 + 12) = dword_105AEC3C[14 * v24 + v11]; /*0x101a31df*/
v14 = dword_105AEE38[3 * v21 + *(unsigned __int8 *)(v3 + 4)]; /*0x101a31eb*/
v15 = v13[3]; /*0x101a31f2*/
v13[2] = v14; /*0x101a31f5*/
v16 = ((v10 & 2) != 0) + *(_DWORD *)(v3 + 8) * v15 / v14; /*0x101a320a*/
if ( *(_BYTE *)(v3 + 1) == 6 ) /*0x101a320e*/
v16 *= 4; /*0x101a3210*/
v13[4] = (unsigned __int8)a1[3] >> 6; /*0x101a3220*/
if ( v16 > a2 ) /*0x101a3223*/
return -3; /*0x101a3223*/
if ( v16 + 4 <= a2 ) /*0x101a3235*/
{
v17 = &a1[v16]; /*0x101a3249*/
v18 = 1; /*0x101a324b*/
while ( sub_101A3010(a1: v17, a2: v3) == 0 ) /*0x101a3259*/
{
v19 = *(_DWORD *)(v3 + 16); /*0x101a325b*/
v16 += v19; /*0x101a325e*/
v17 += v19; /*0x101a3263*/
if ( v16 + 4 > a2 ) /*0x101a3267*/
{
v20 = v16 - *(_DWORD *)(v3 + 16); /*0x101a327d*/
*a3 = v18; /*0x101a3284*/
return v20; /*0x101a3288*/
}
if ( (unsigned int)++v18 >= 5 ) /*0x101a326d*/
{
*a3 = v18; /*0x101a3273*/
return v16; /*0x101a327c*/
}
}
return -3; /*0x101a322f*/
}
*a3 = 1; /*0x101a323d*/
return v16; /*0x101a3102*/
}
