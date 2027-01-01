// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EC730
// address: 0x101ec730
// end: 0x101ecc5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EC730(int a1, int a2, unsigned int a3, unsigned __int8 *a4)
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

if ( a1 == 0 ) /*0x101ec746*/
return -2; /*0x101ec75b*/
v5 = *(_DWORD *)(a1 + 4); /*0x101ec75d*/
if ( v5 == 0 ) /*0x101ec762*/
return -2; /*0x101ec778*/
switch ( a2 ) /*0x101ec792*/
{
case 5: /*0x101ec792*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x101ec7a6*/
return 0; /*0x101ec7b7*/
case 10: /*0x101ec792*/
if ( *(_DWORD *)(v5 + 12) != 0 ) /*0x101ec869*/
{
v10 = a4; /*0x101ec86f*/
v11 = *((char **)a4 + 1); /*0x101ec873*/
if ( v11 != nullptr ) /*0x101ec878*/
{
v12 = *((_DWORD *)a4 + 2); /*0x101ec87e*/
if ( v12 != 0 ) /*0x101ec883*/
{
v25[0] = *(_DWORD *)(v5 + 44); /*0x101ec88c*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x101ec893*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x101ec89a*/
v13 = *(_WORD *)a4; /*0x101ec8a1*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x101ec8a4*/
v14 = a4[2]; /*0x101ec8a8*/
v26 = v13; /*0x101ec8ae*/
v15 = a4[3]; /*0x101ec8b3*/
v27 = v14; /*0x101ec8b6*/
v28 = v15; /*0x101ec8ba*/
v29 = v11; /*0x101ec8be*/
v30 = v12; /*0x101ec8c2*/
switch ( v14 ) /*0x101ec8c6*/
{
case 'L': /*0x101ec8c6*/
if ( v15 == 68 ) /*0x101ec8ca*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x101ec8d5*/
return -1; /*0x101ec8ea*/
*v11 = 0; /*0x101ec8eb*/
v16 = 0; /*0x101ec8ee*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x101ec8ff*/
{
if ( ++v16 >= 0x20u ) /*0x101ec905*/
goto LABEL_25; /*0x101ec905*/
}
*v29 = 1; /*0x101ec925*/
break; /*0x101ec928*/
}
LABEL_62:
result = sub_1020DA30(a1: v25); /*0x101eca8a*/
if ( result <= 0 ) /*0x101eca99*/
{
*((_DWORD *)v10 + 3) = 0; /*0x101eca9f*/
return result; /*0x101ecab6*/
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x101ec9e1*/
return 0; /*0x101ec9f6*/
case 'V': /*0x101ec8c6*/
if ( v15 != 66 ) /*0x101ec931*/
goto LABEL_62; /*0x101ec931*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x101ec93c*/
return -1; /*0x101ec93c*/
*v11 = 0; /*0x101ec93e*/
v17 = 0; /*0x101ec941*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x101ec95e*/
{
if ( ++v17 >= 0x20u ) /*0x101ec968*/
goto LABEL_25; /*0x101ec968*/
}
LABEL_61:
*v29 = 1; /*0x101eca7e*/
break; /*0x101eca85*/
case 'K': /*0x101ec8c6*/
if ( v15 != 67 ) /*0x101ec973*/
goto LABEL_62; /*0x101ec973*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x101ec97e*/
return -1; /*0x101ec97e*/
*v11 = sub_10045AD0(a1); /*0x101ec98b*/
break;
case 'H': /*0x101ec8c6*/
if ( v15 != 86 ) /*0x101ec999*/
goto LABEL_62; /*0x101ec999*/
result = sub_1020DA30(a1: v25); /*0x101ec9a4*/
if ( result > 0 ) /*0x101ec9ae*/
goto LABEL_44; /*0x101ec9ae*/
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x101ec9b7*/
{
*((_DWORD *)v10 + 3) = 0; /*0x101ec9c4*/
return -21; /*0x101ec9e0*/
}
**((_BYTE **)v10 + 1) = 16; /*0x101ec9bc*/
break;
case '3': /*0x101ec8c6*/
if ( v15 != 68 ) /*0x101ec9fe*/
goto LABEL_62; /*0x101ec9fe*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x101eca09*/
return -1; /*0x101eca09*/
v18 = (_BYTE *)(v5 + 7284); /*0x101eca0f*/
v19 = 0; /*0x101eca15*/
for ( i = 32; i != 0; --i ) /*0x101eca17*/
{
switch ( *v18 ) /*0x101eca2b*/
{
case 2: /*0x101eca2b*/
v19 |= 1u; /*0x101eca32*/
break; /*0x101eca35*/
case 3: /*0x101eca2b*/
v19 |= 2u; /*0x101eca37*/
break; /*0x101eca3a*/
case 4: /*0x101eca2b*/
v19 |= 4u; /*0x101eca3c*/
break; /*0x101eca3f*/
case 5: /*0x101eca2b*/
v19 |= 8u; /*0x101eca41*/
break; /*0x101eca41*/
default:
break;
}
++v18; /*0x101eca44*/
}
*v11 = v19; /*0x101eca48*/
break;
default:
if ( v14 != 70 || v15 != 88 ) /*0x101eca56*/
goto LABEL_62; /*0x101eca56*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x101eca5d*/
return -1; /*0x101eca5d*/
*v11 = 0; /*0x101eca63*/
if ( *(_DWORD *)(v5 + 7320) != 0 || *(_DWORD *)(v5 + 7332) != 0 ) /*0x101eca78*/
goto LABEL_61; /*0x101eca78*/
break;
}
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x101ec907*/
return 0; /*0x101ec920*/
}
}
}
return -2; /*0x101ec748*/
case 11: /*0x101ec792*/
v6 = a4; /*0x101ec7b8*/
result = sub_101EBBC0(a1, a2: a4[1] + (*a4 << 8), a3: &a1, a4: &v24); /*0x101ec7da*/
if ( result >= 0 ) /*0x101ec7e4*/
{
v7 = v24; /*0x101ec800*/
*((_DWORD *)v6 + 1) = a1; /*0x101ec804*/
*((_DWORD *)v6 + 2) = v7; /*0x101ec807*/
return 0; /*0x101ec80c*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x101ec7e6*/
*((_DWORD *)v6 + 2) = 0; /*0x101ec7e9*/
}
return result; /*0x101ec7fb*/
case 53: /*0x101ec792*/
v8 = *(_DWORD *)(v5 + 28); /*0x101ec822*/
if ( a3 != 0 ) /*0x101ec825*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x101ec83f*/
if ( a3 <= v9 * v8 ) /*0x101ec847*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x101ec84d*/
return 0; /*0x101ec855*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x101ec827*/
return 0; /*0x101ec82f*/
}
case 81: /*0x101ec792*/
if ( a4 == nullptr ) /*0x101ecad3*/
return -2; /*0x101ecad3*/
v21 = *(_BYTE *)(v5 + 7282); /*0x101ecad9*/
if ( v21 >= 0x10u ) /*0x101ecae1*/
return -25; /*0x101ecae5*/
*(_DWORD *)a4 = v21; /*0x101ecafd*/
return 0; /*0x101ecaf7*/
case 256: /*0x101ec792*/
if ( a3 >= 0x400 ) /*0x101ecb18*/
return -1; /*0x101ecb18*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x101ecb1e*/
if ( v22 == nullptr ) /*0x101ecb27*/
return -1; /*0x101ecb27*/
v23 = a4; /*0x101ecb31*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x101ecb3a*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x101ecb6b*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x101ecb7a*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x101ecb8d*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x101ecbc0*/
return 0; /*0x101ecbd1*/
case 257: /*0x101ec792*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x101ecbeb*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x101ecc37*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x101ecc37*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x101ecc51*/
return 0; /*0x101ecc53*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x101ecbfa*/
return -1; /*0x101ecbfa*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x101ecc0d*/
return 0; /*0x101ecc0f*/
}
default:
return -1; /*0x101ecbe4*/
}
}
