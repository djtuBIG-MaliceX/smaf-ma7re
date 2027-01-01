// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AE7B0
// address: 0x100ae7b0
// end: 0x100aecdf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AE7B0(int a1, int a2, unsigned int a3, __int16 *a4)
{
int result; // eax
int v5; // esi
__int16 *v6; // esi
int v7; // ecx
int v8; // edx
unsigned int v9; // ecx
__int16 *v10; // ebx
char *v11; // edi
int v12; // edx
__int16 v13; // ax
char v14; // cl
char v15; // al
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
char v27; // [esp+1Eh] [ebp-Eh]
char v28; // [esp+1Fh] [ebp-Dh]
char *v29; // [esp+20h] [ebp-Ch]
int v30; // [esp+24h] [ebp-8h]

if ( a1 == 0 ) /*0x100ae7c6*/
return -2; /*0x100ae7db*/
v5 = *(_DWORD *)(a1 + 4); /*0x100ae7dd*/
if ( v5 == 0 ) /*0x100ae7e2*/
return -2; /*0x100ae7f8*/
switch ( a2 ) /*0x100ae812*/
{
case 5: /*0x100ae812*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x100ae826*/
return 0; /*0x100ae837*/
case 10: /*0x100ae812*/
if ( *(_DWORD *)(v5 + 12) != 0 ) /*0x100ae8e9*/
{
v10 = a4; /*0x100ae8ef*/
v11 = *((char **)a4 + 1); /*0x100ae8f3*/
if ( v11 != nullptr ) /*0x100ae8f8*/
{
v12 = *((_DWORD *)a4 + 2); /*0x100ae8fe*/
if ( v12 != 0 ) /*0x100ae903*/
{
v25[0] = *(_DWORD *)(v5 + 44); /*0x100ae90c*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x100ae913*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x100ae91a*/
v13 = *a4; /*0x100ae921*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x100ae924*/
v14 = *((_BYTE *)a4 + 2); /*0x100ae928*/
v26 = v13; /*0x100ae92e*/
v15 = *((_BYTE *)a4 + 3); /*0x100ae933*/
v27 = v14; /*0x100ae936*/
v28 = v15; /*0x100ae93a*/
v29 = v11; /*0x100ae93e*/
v30 = v12; /*0x100ae942*/
switch ( v14 ) /*0x100ae946*/
{
case 'L': /*0x100ae946*/
if ( v15 == 68 ) /*0x100ae94a*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100ae955*/
return -1; /*0x100ae96a*/
*v11 = 0; /*0x100ae96b*/
v16 = 0; /*0x100ae96e*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x100ae97f*/
{
if ( ++v16 >= 0x20u ) /*0x100ae985*/
goto LABEL_25; /*0x100ae985*/
}
*v29 = 1; /*0x100ae9a5*/
break; /*0x100ae9a8*/
}
LABEL_62:
result = sub_100CE8C0(a1: v25); /*0x100aeb0a*/
if ( result <= 0 ) /*0x100aeb19*/
{
*((_DWORD *)v10 + 3) = 0; /*0x100aeb1f*/
return result; /*0x100aeb36*/
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x100aea61*/
return 0; /*0x100aea76*/
case 'V': /*0x100ae946*/
if ( v15 != 66 ) /*0x100ae9b1*/
goto LABEL_62; /*0x100ae9b1*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100ae9bc*/
return -1; /*0x100ae9bc*/
*v11 = 0; /*0x100ae9be*/
v17 = 0; /*0x100ae9c1*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x100ae9de*/
{
if ( ++v17 >= 0x20u ) /*0x100ae9e8*/
goto LABEL_25; /*0x100ae9e8*/
}
LABEL_61:
*v29 = 1; /*0x100aeafe*/
break; /*0x100aeb05*/
case 'K': /*0x100ae946*/
if ( v15 != 67 ) /*0x100ae9f3*/
goto LABEL_62; /*0x100ae9f3*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100ae9fe*/
return -1; /*0x100ae9fe*/
*v11 = sub_10045AD0(a1); /*0x100aea0b*/
break;
case 'H': /*0x100ae946*/
if ( v15 != 86 ) /*0x100aea19*/
goto LABEL_62; /*0x100aea19*/
result = sub_100CE8C0(a1: v25); /*0x100aea24*/
if ( result > 0 ) /*0x100aea2e*/
goto LABEL_44; /*0x100aea2e*/
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x100aea37*/
{
*((_DWORD *)v10 + 3) = 0; /*0x100aea44*/
return -21; /*0x100aea60*/
}
**((_BYTE **)v10 + 1) = 16; /*0x100aea3c*/
break;
case '3': /*0x100ae946*/
if ( v15 != 68 ) /*0x100aea7e*/
goto LABEL_62; /*0x100aea7e*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100aea89*/
return -1; /*0x100aea89*/
v18 = (_BYTE *)(v5 + 7284); /*0x100aea8f*/
v19 = 0; /*0x100aea95*/
for ( i = 32; i != 0; --i ) /*0x100aea97*/
{
switch ( *v18 ) /*0x100aeaab*/
{
case 2: /*0x100aeaab*/
v19 |= 1u; /*0x100aeab2*/
break; /*0x100aeab5*/
case 3: /*0x100aeaab*/
v19 |= 2u; /*0x100aeab7*/
break; /*0x100aeaba*/
case 4: /*0x100aeaab*/
v19 |= 4u; /*0x100aeabc*/
break; /*0x100aeabf*/
case 5: /*0x100aeaab*/
v19 |= 8u; /*0x100aeac1*/
break; /*0x100aeac1*/
default:
break;
}
++v18; /*0x100aeac4*/
}
*v11 = v19; /*0x100aeac8*/
break;
default:
if ( v14 != 70 || v15 != 88 ) /*0x100aead6*/
goto LABEL_62; /*0x100aead6*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100aeadd*/
return -1; /*0x100aeadd*/
*v11 = 0; /*0x100aeae3*/
if ( *(_DWORD *)(v5 + 7320) != 0 || *(_DWORD *)(v5 + 7332) != 0 ) /*0x100aeaf8*/
goto LABEL_61; /*0x100aeaf8*/
break;
}
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x100ae987*/
return 0; /*0x100ae9a0*/
}
}
}
return -2; /*0x100ae7c8*/
case 11: /*0x100ae812*/
v6 = a4; /*0x100ae838*/
result = sub_101EBBC0(&a1, a2: &v24); /*0x100ae85a*/
if ( result >= 0 ) /*0x100ae864*/
{
v7 = v24; /*0x100ae880*/
*((_DWORD *)v6 + 1) = a1; /*0x100ae884*/
*((_DWORD *)v6 + 2) = v7; /*0x100ae887*/
return 0; /*0x100ae88c*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x100ae866*/
*((_DWORD *)v6 + 2) = 0; /*0x100ae869*/
}
return result; /*0x100ae87b*/
case 53: /*0x100ae812*/
v8 = *(_DWORD *)(v5 + 28); /*0x100ae8a2*/
if ( a3 != 0 ) /*0x100ae8a5*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x100ae8bf*/
if ( a3 <= v9 * v8 ) /*0x100ae8c7*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x100ae8cd*/
return 0; /*0x100ae8d5*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x100ae8a7*/
return 0; /*0x100ae8af*/
}
case 81: /*0x100ae812*/
if ( a4 == nullptr ) /*0x100aeb53*/
return -2; /*0x100aeb53*/
v21 = *(_BYTE *)(v5 + 7282); /*0x100aeb59*/
if ( v21 >= 0x10u ) /*0x100aeb61*/
return -25; /*0x100aeb65*/
*(_DWORD *)a4 = v21; /*0x100aeb7d*/
return 0; /*0x100aeb77*/
case 256: /*0x100ae812*/
if ( a3 >= 0x400 ) /*0x100aeb98*/
return -1; /*0x100aeb98*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x100aeb9e*/
if ( v22 == nullptr ) /*0x100aeba7*/
return -1; /*0x100aeba7*/
v23 = a4; /*0x100aebb1*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x100aebba*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x100aebeb*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x100aebfa*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x100aec0d*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x100aec40*/
return 0; /*0x100aec51*/
case 257: /*0x100ae812*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x100aec6b*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x100aecb7*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x100aecb7*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x100aecd1*/
return 0; /*0x100aecd3*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x100aec7a*/
return -1; /*0x100aec7a*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x100aec8d*/
return 0; /*0x100aec8f*/
}
default:
return -1; /*0x100aec64*/
}
}
