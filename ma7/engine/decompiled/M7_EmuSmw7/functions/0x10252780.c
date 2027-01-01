// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10252780
// address: 0x10252780
// end: 0x10252caf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10252780(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
{
int result; // eax
int v5; // esi
unsigned __int8 *v6; // esi
int v7; // ecx
int v8; // edx
unsigned int v9; // ecx
unsigned __int8 *v10; // ebx
char *v11; // edi
int v12; // edx
__int16 v13; // ax
unsigned __int8 v14; // cl
unsigned __int8 v15; // al
unsigned __int8 v16; // al
unsigned __int8 v17; // al
_BYTE *v18; // edx
char v19; // cl
int i; // esi
unsigned __int8 v21; // al
_BYTE *v22; // esi
_DWORD *v23; // eax
int v24; // [esp+8h] [ebp-24h] BYREF
_DWORD v25[4]; // [esp+Ch] [ebp-20h] BYREF
__int16 v26; // [esp+1Ch] [ebp-10h]
unsigned __int8 v27; // [esp+1Eh] [ebp-Eh]
unsigned __int8 v28; // [esp+1Fh] [ebp-Dh]
char *v29; // [esp+20h] [ebp-Ch]
int v30; // [esp+24h] [ebp-8h]

if ( a1 == 0 ) /*0x10252796*/
return -2; /*0x102527ab*/
v5 = *(_DWORD *)(a1 + 4); /*0x102527ad*/
if ( v5 == 0 ) /*0x102527b2*/
return -2; /*0x102527c8*/
switch ( a2 ) /*0x102527e2*/
{
case 5: /*0x102527e2*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x102527f6*/
return 0; /*0x10252807*/
case 10: /*0x102527e2*/
if ( *(_DWORD *)(v5 + 12) != 0 ) /*0x102528b9*/
{
v10 = a4; /*0x102528bf*/
v11 = *((char **)a4 + 1); /*0x102528c3*/
if ( v11 != nullptr ) /*0x102528c8*/
{
v12 = *((_DWORD *)a4 + 2); /*0x102528ce*/
if ( v12 != 0 ) /*0x102528d3*/
{
v25[0] = *(_DWORD *)(v5 + 44); /*0x102528dc*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x102528e3*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x102528ea*/
v13 = *(_WORD *)a4; /*0x102528f1*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x102528f4*/
v14 = a4[2]; /*0x102528f8*/
v26 = v13; /*0x102528fe*/
v15 = a4[3]; /*0x10252903*/
v27 = v14; /*0x10252906*/
v28 = v15; /*0x1025290a*/
v29 = v11; /*0x1025290e*/
v30 = v12; /*0x10252912*/
switch ( v14 ) /*0x10252916*/
{
case 'L': /*0x10252916*/
if ( v15 == 68 ) /*0x1025291a*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10252925*/
return -1; /*0x1025293a*/
*v11 = 0; /*0x1025293b*/
v16 = 0; /*0x1025293e*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x1025294f*/
{
if ( ++v16 >= 0x20u ) /*0x10252955*/
goto LABEL_25; /*0x10252955*/
}
*v29 = 1; /*0x10252975*/
break; /*0x10252978*/
}
LABEL_62:
result = sub_10272280(a1: v25); /*0x10252ada*/
if ( result <= 0 ) /*0x10252ae9*/
{
*((_DWORD *)v10 + 3) = 0; /*0x10252aef*/
return result; /*0x10252b06*/
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x10252a31*/
return 0; /*0x10252a46*/
case 'V': /*0x10252916*/
if ( v15 != 66 ) /*0x10252981*/
goto LABEL_62; /*0x10252981*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1025298c*/
return -1; /*0x1025298c*/
*v11 = 0; /*0x1025298e*/
v17 = 0; /*0x10252991*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x102529ae*/
{
if ( ++v17 >= 0x20u ) /*0x102529b8*/
goto LABEL_25; /*0x102529b8*/
}
LABEL_61:
*v29 = 1; /*0x10252ace*/
break; /*0x10252ad5*/
case 'K': /*0x10252916*/
if ( v15 != 67 ) /*0x102529c3*/
goto LABEL_62; /*0x102529c3*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x102529ce*/
return -1; /*0x102529ce*/
*v11 = sub_10045AD0(a1); /*0x102529db*/
break;
case 'H': /*0x10252916*/
if ( v15 != 86 ) /*0x102529e9*/
goto LABEL_62; /*0x102529e9*/
result = sub_10272280(a1: v25); /*0x102529f4*/
if ( result > 0 ) /*0x102529fe*/
goto LABEL_44; /*0x102529fe*/
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x10252a07*/
{
*((_DWORD *)v10 + 3) = 0; /*0x10252a14*/
return -21; /*0x10252a30*/
}
**((_BYTE **)v10 + 1) = 16; /*0x10252a0c*/
break;
case '3': /*0x10252916*/
if ( v15 != 68 ) /*0x10252a4e*/
goto LABEL_62; /*0x10252a4e*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10252a59*/
return -1; /*0x10252a59*/
v18 = (_BYTE *)(v5 + 7284); /*0x10252a5f*/
v19 = 0; /*0x10252a65*/
for ( i = 32; i != 0; --i ) /*0x10252a67*/
{
switch ( *v18 ) /*0x10252a7b*/
{
case 2: /*0x10252a7b*/
v19 |= 1u; /*0x10252a82*/
break; /*0x10252a85*/
case 3: /*0x10252a7b*/
v19 |= 2u; /*0x10252a87*/
break; /*0x10252a8a*/
case 4: /*0x10252a7b*/
v19 |= 4u; /*0x10252a8c*/
break; /*0x10252a8f*/
case 5: /*0x10252a7b*/
v19 |= 8u; /*0x10252a91*/
break; /*0x10252a91*/
default:
break;
}
++v18; /*0x10252a94*/
}
*v11 = v19; /*0x10252a98*/
break;
default:
if ( v14 != 70 || v15 != 88 ) /*0x10252aa6*/
goto LABEL_62; /*0x10252aa6*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10252aad*/
return -1; /*0x10252aad*/
*v11 = 0; /*0x10252ab3*/
if ( *(_DWORD *)(v5 + 7320) != 0 || *(_DWORD *)(v5 + 7332) != 0 ) /*0x10252ac8*/
goto LABEL_61; /*0x10252ac8*/
break;
}
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x10252957*/
return 0; /*0x10252970*/
}
}
}
return -2; /*0x10252798*/
case 11: /*0x102527e2*/
v6 = a4; /*0x10252808*/
result = sub_101EBBC0(a1, a2: a4[1] + (*a4 << 8), a3: &a1, a4: &v24); /*0x1025282a*/
if ( result >= 0 ) /*0x10252834*/
{
v7 = v24; /*0x10252850*/
*((_DWORD *)v6 + 1) = a1; /*0x10252854*/
*((_DWORD *)v6 + 2) = v7; /*0x10252857*/
return 0; /*0x1025285c*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x10252836*/
*((_DWORD *)v6 + 2) = 0; /*0x10252839*/
}
return result; /*0x1025284b*/
case 53: /*0x102527e2*/
v8 = *(_DWORD *)(v5 + 28); /*0x10252872*/
if ( a3 != 0 ) /*0x10252875*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x1025288f*/
if ( a3 <= v9 * v8 ) /*0x10252897*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x1025289d*/
return 0; /*0x102528a5*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x10252877*/
return 0; /*0x1025287f*/
}
case 81: /*0x102527e2*/
if ( a4 == nullptr ) /*0x10252b23*/
return -2; /*0x10252b23*/
v21 = *(_BYTE *)(v5 + 7282); /*0x10252b29*/
if ( v21 >= 0x10u ) /*0x10252b31*/
return -25; /*0x10252b35*/
*(_DWORD *)a4 = v21; /*0x10252b4d*/
return 0; /*0x10252b47*/
case 256: /*0x102527e2*/
if ( a3 >= 0x400 ) /*0x10252b68*/
return -1; /*0x10252b68*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x10252b6e*/
if ( v22 == nullptr ) /*0x10252b77*/
return -1; /*0x10252b77*/
v23 = a4; /*0x10252b81*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x10252b8a*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x10252bbb*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x10252bca*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x10252bdd*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x10252c10*/
return 0; /*0x10252c21*/
case 257: /*0x102527e2*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x10252c3b*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x10252c87*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x10252c87*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x10252ca1*/
return 0; /*0x10252ca3*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x10252c4a*/
return -1; /*0x10252c4a*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x10252c5d*/
return 0; /*0x10252c5f*/
}
default:
return -1; /*0x10252c34*/
}
}
