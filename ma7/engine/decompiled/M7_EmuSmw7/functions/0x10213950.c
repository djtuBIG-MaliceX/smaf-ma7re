// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213950
// address: 0x10213950
// end: 0x10213afe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10213950(_BYTE *a1, unsigned int a2, int *a3)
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

v5 = a1[1]; /*0x10213956*/
v6 = v5 & 0x18; /*0x1021395b*/
v22 = v5 & 0x18; /*0x1021395d*/
*(_BYTE *)v3 = v5 & 0x18; /*0x10213961*/
if ( (v5 & 0x18) != 0 ) /*0x10213963*/
{
if ( v6 == 16 ) /*0x10213967*/
{
v8 = 1; /*0x10213979*/
}
else
{
if ( v6 != 24 ) /*0x1021396b*/
return -3; /*0x10213974*/
v8 = 0; /*0x10213975*/
}
}
else
{
v8 = 2; /*0x1021397d*/
}
v9 = v5 & 6; /*0x1021397f*/
v21 = v8; /*0x10213989*/
*(_BYTE *)(v3 + 1) = v9; /*0x1021398d*/
switch ( v9 ) /*0x10213990*/
{
case 2: /*0x10213990*/
v23 = 2; /*0x102139b3*/
break;
case 4: /*0x10213990*/
v23 = 1; /*0x102139ac*/
break;
case 6: /*0x10213990*/
v23 = 0; /*0x102139a5*/
break;
default:
return -3; /*0x102139a4*/
}
v24 = v23 + 3 * v8; /*0x102139c4*/
*(_BYTE *)(v3 + 2) = v24; /*0x102139c8*/
if ( v9 == 6 ) /*0x102139cb*/
{
*(_DWORD *)(v3 + 8) = 12; /*0x102139cd*/
*(_DWORD *)(v3 + 12) = 384; /*0x102139d4*/
}
else if ( v22 == 24 ) /*0x102139e2*/
{
*(_DWORD *)(v3 + 8) = 144; /*0x102139e4*/
*(_DWORD *)(v3 + 12) = 1152; /*0x102139eb*/
}
else
{
*(_DWORD *)(v3 + 8) = 72; /*0x102139f4*/
*(_DWORD *)(v3 + 12) = 576; /*0x102139fb*/
}
v10 = a1[2]; /*0x10213a02*/
v11 = v10 >> 4; /*0x10213a07*/
*(_BYTE *)(v3 + 3) = v10 >> 4; /*0x10213a0c*/
if ( v10 >> 4 == 0 ) /*0x10213a0f*/
return -3; /*0x10213a0f*/
if ( v11 == 15 ) /*0x10213a13*/
return -3; /*0x10213a13*/
v12 = (v10 >> 2) & 3; /*0x10213a1a*/
*(_BYTE *)(v3 + 4) = v12; /*0x10213a20*/
if ( v12 == 3 ) /*0x10213a23*/
return -3; /*0x10213a2e*/
v13 = (_DWORD *)dword_10A75424; /*0x10213a49*/
*(_DWORD *)(dword_10A75424 + 12) = dword_1067CC74[14 * v24 + v11]; /*0x10213a4f*/
v14 = dword_1067CE70[3 * v21 + *(unsigned __int8 *)(v3 + 4)]; /*0x10213a5b*/
v15 = v13[3]; /*0x10213a62*/
v13[2] = v14; /*0x10213a65*/
v16 = ((v10 & 2) != 0) + *(_DWORD *)(v3 + 8) * v15 / v14; /*0x10213a7a*/
if ( *(_BYTE *)(v3 + 1) == 6 ) /*0x10213a7e*/
v16 *= 4; /*0x10213a80*/
v13[4] = (unsigned __int8)a1[3] >> 6; /*0x10213a90*/
if ( v16 > a2 ) /*0x10213a93*/
return -3; /*0x10213a93*/
if ( v16 + 4 <= a2 ) /*0x10213aa5*/
{
v17 = &a1[v16]; /*0x10213ab9*/
v18 = 1; /*0x10213abb*/
while ( sub_10213880(a1: v17, a2: v3) == 0 ) /*0x10213ac9*/
{
v19 = *(_DWORD *)(v3 + 16); /*0x10213acb*/
v16 += v19; /*0x10213ace*/
v17 += v19; /*0x10213ad3*/
if ( v16 + 4 > a2 ) /*0x10213ad7*/
{
v20 = v16 - *(_DWORD *)(v3 + 16); /*0x10213aed*/
*a3 = v18; /*0x10213af4*/
return v20; /*0x10213af8*/
}
if ( (unsigned int)++v18 >= 5 ) /*0x10213add*/
{
*a3 = v18; /*0x10213ae3*/
return v16; /*0x10213aec*/
}
}
return -3; /*0x10213a9f*/
}
*a3 = 1; /*0x10213aad*/
return v16; /*0x10213972*/
}
