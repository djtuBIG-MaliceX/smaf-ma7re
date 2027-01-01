// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013BE40
// address: 0x1013be40
// end: 0x1013bfee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013BE40(_BYTE *a1, unsigned int a2, int *a3)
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

v5 = a1[1]; /*0x1013be46*/
v6 = v5 & 0x18; /*0x1013be4b*/
v22 = v5 & 0x18; /*0x1013be4d*/
*(_BYTE *)v3 = v5 & 0x18; /*0x1013be51*/
if ( (v5 & 0x18) != 0 ) /*0x1013be53*/
{
if ( v6 == 16 ) /*0x1013be57*/
{
v8 = 1; /*0x1013be69*/
}
else
{
if ( v6 != 24 ) /*0x1013be5b*/
return -3; /*0x1013be64*/
v8 = 0; /*0x1013be65*/
}
}
else
{
v8 = 2; /*0x1013be6d*/
}
v9 = v5 & 6; /*0x1013be6f*/
v21 = v8; /*0x1013be79*/
*(_BYTE *)(v3 + 1) = v9; /*0x1013be7d*/
switch ( v9 ) /*0x1013be80*/
{
case 2: /*0x1013be80*/
v23 = 2; /*0x1013bea3*/
break;
case 4: /*0x1013be80*/
v23 = 1; /*0x1013be9c*/
break;
case 6: /*0x1013be80*/
v23 = 0; /*0x1013be95*/
break;
default:
return -3; /*0x1013be94*/
}
v24 = v23 + 3 * v8; /*0x1013beb4*/
*(_BYTE *)(v3 + 2) = v24; /*0x1013beb8*/
if ( v9 == 6 ) /*0x1013bebb*/
{
*(_DWORD *)(v3 + 8) = 12; /*0x1013bebd*/
*(_DWORD *)(v3 + 12) = 384; /*0x1013bec4*/
}
else if ( v22 == 24 ) /*0x1013bed2*/
{
*(_DWORD *)(v3 + 8) = 144; /*0x1013bed4*/
*(_DWORD *)(v3 + 12) = 1152; /*0x1013bedb*/
}
else
{
*(_DWORD *)(v3 + 8) = 72; /*0x1013bee4*/
*(_DWORD *)(v3 + 12) = 576; /*0x1013beeb*/
}
v10 = a1[2]; /*0x1013bef2*/
v11 = v10 >> 4; /*0x1013bef7*/
*(_BYTE *)(v3 + 3) = v10 >> 4; /*0x1013befc*/
if ( v10 >> 4 == 0 ) /*0x1013beff*/
return -3; /*0x1013beff*/
if ( v11 == 15 ) /*0x1013bf03*/
return -3; /*0x1013bf03*/
v12 = (v10 >> 2) & 3; /*0x1013bf0a*/
*(_BYTE *)(v3 + 4) = v12; /*0x1013bf10*/
if ( v12 == 3 ) /*0x1013bf13*/
return -3; /*0x1013bf1e*/
v13 = (_DWORD *)dword_109DA89C; /*0x1013bf39*/
*(_DWORD *)(dword_109DA89C + 12) = dword_104E2074[14 * v24 + v11]; /*0x1013bf3f*/
v14 = dword_104E2270[3 * v21 + *(unsigned __int8 *)(v3 + 4)]; /*0x1013bf4b*/
v15 = v13[3]; /*0x1013bf52*/
v13[2] = v14; /*0x1013bf55*/
v16 = ((v10 & 2) != 0) + *(_DWORD *)(v3 + 8) * v15 / v14; /*0x1013bf6a*/
if ( *(_BYTE *)(v3 + 1) == 6 ) /*0x1013bf6e*/
v16 *= 4; /*0x1013bf70*/
v13[4] = (unsigned __int8)a1[3] >> 6; /*0x1013bf80*/
if ( v16 > a2 ) /*0x1013bf83*/
return -3; /*0x1013bf83*/
if ( v16 + 4 <= a2 ) /*0x1013bf95*/
{
v17 = &a1[v16]; /*0x1013bfa9*/
v18 = 1; /*0x1013bfab*/
while ( sub_1013BD70(a1: v17, a2: v3) == 0 ) /*0x1013bfb9*/
{
v19 = *(_DWORD *)(v3 + 16); /*0x1013bfbb*/
v16 += v19; /*0x1013bfbe*/
v17 += v19; /*0x1013bfc3*/
if ( v16 + 4 > a2 ) /*0x1013bfc7*/
{
v20 = v16 - *(_DWORD *)(v3 + 16); /*0x1013bfdd*/
*a3 = v18; /*0x1013bfe4*/
return v20; /*0x1013bfe8*/
}
if ( (unsigned int)++v18 >= 5 ) /*0x1013bfcd*/
{
*a3 = v18; /*0x1013bfd3*/
return v16; /*0x1013bfdc*/
}
}
return -3; /*0x1013bf8f*/
}
*a3 = 1; /*0x1013bf9d*/
return v16; /*0x1013be62*/
}
