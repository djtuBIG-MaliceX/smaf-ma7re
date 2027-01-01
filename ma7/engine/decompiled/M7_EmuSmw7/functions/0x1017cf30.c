// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017CF30
// address: 0x1017cf30
// end: 0x1017d3f0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017CF30(int a1, int a2, unsigned int a3, __int16 *a4)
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
int v24; // [esp+8h] [ebp-20h] BYREF
_DWORD v25[4]; // [esp+Ch] [ebp-1Ch] BYREF
__int16 v26; // [esp+1Ch] [ebp-Ch]
char v27; // [esp+1Eh] [ebp-Ah]
char v28; // [esp+1Fh] [ebp-9h]
char *v29; // [esp+20h] [ebp-8h]
int v30; // [esp+24h] [ebp-4h]

if ( a1 == 0 ) /*0x1017cf3d*/
return -2; /*0x1017cf49*/
v5 = *(_DWORD *)(a1 + 4); /*0x1017cf4b*/
if ( v5 == 0 ) /*0x1017cf50*/
return -2; /*0x1017cf5d*/
switch ( a2 ) /*0x1017cf77*/
{
case 5: /*0x1017cf77*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x1017cf8b*/
return 0; /*0x1017cf93*/
case 10: /*0x1017cf77*/
if ( *(_DWORD *)(v5 + 12) == 0 ) /*0x1017d021*/
return -2; /*0x1017d021*/
v10 = a4; /*0x1017d027*/
v11 = *((char **)a4 + 1); /*0x1017d02b*/
if ( v11 == nullptr ) /*0x1017d030*/
return -2; /*0x1017d030*/
v12 = *((_DWORD *)a4 + 2); /*0x1017d036*/
if ( v12 == 0 ) /*0x1017d03b*/
return -2; /*0x1017d293*/
v25[0] = *(_DWORD *)(v5 + 44); /*0x1017d044*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x1017d04b*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x1017d052*/
v13 = *a4; /*0x1017d059*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x1017d05c*/
v14 = *((_BYTE *)a4 + 2); /*0x1017d060*/
v26 = v13; /*0x1017d066*/
v15 = *((_BYTE *)a4 + 3); /*0x1017d06b*/
v27 = v14; /*0x1017d06e*/
v28 = v15; /*0x1017d072*/
v29 = v11; /*0x1017d076*/
v30 = v12; /*0x1017d07a*/
if ( v14 != 76 ) /*0x1017d07e*/
{
switch ( v14 ) /*0x1017d0e2*/
{
case 'V': /*0x1017d0e2*/
if ( v15 == 66 ) /*0x1017d0e6*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1017d0f1*/
return -1; /*0x1017d0f1*/
*v11 = 0; /*0x1017d0f3*/
v17 = 0; /*0x1017d0f6*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x1017d10e*/
{
if ( ++v17 >= 0x20u ) /*0x1017d118*/
{
*((_DWORD *)v10 + 3) = 1; /*0x1017d11a*/
return 0; /*0x1017d12a*/
}
}
LABEL_61:
*v29 = 1; /*0x1017d24b*/
*((_DWORD *)v10 + 3) = 1; /*0x1017d252*/
return 0; /*0x1017d262*/
}
break;
case 'K': /*0x1017d0e2*/
if ( v15 == 67 ) /*0x1017d132*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1017d13d*/
return -1; /*0x1017d13d*/
*v11 = sub_10045AD0(a1); /*0x1017d14a*/
*((_DWORD *)v10 + 3) = 1; /*0x1017d14c*/
return 0; /*0x1017d15c*/
}
break; /*0x1017d132*/
case 'H': /*0x1017d0e2*/
if ( v15 == 86 ) /*0x1017d164*/
{
result = sub_1019CED0(a1: v25); /*0x1017d16f*/
if ( result <= 0 ) /*0x1017d179*/
{
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x1017d182*/
{
*((_DWORD *)v10 + 3) = 0; /*0x1017d19b*/
return -21; /*0x1017d1a5*/
}
else
{
**((_BYTE **)v10 + 1) = 16; /*0x1017d187*/
*((_DWORD *)v10 + 3) = 1; /*0x1017d18a*/
return 0; /*0x1017d194*/
}
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x1017d1af*/
return 0; /*0x1017d1bb*/
}
break;
case '3': /*0x1017d0e2*/
if ( v15 == 68 ) /*0x1017d1c3*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1017d1ce*/
return -1; /*0x1017d1ce*/
v18 = (_BYTE *)(v5 + 7284); /*0x1017d1d4*/
v19 = 0; /*0x1017d1da*/
for ( i = 32; i != 0; --i ) /*0x1017d1dc*/
{
switch ( *v18 ) /*0x1017d1ec*/
{
case 2: /*0x1017d1ec*/
v19 |= 1u; /*0x1017d1f3*/
break; /*0x1017d1f6*/
case 3: /*0x1017d1ec*/
v19 |= 2u; /*0x1017d1f8*/
break; /*0x1017d1fb*/
case 4: /*0x1017d1ec*/
v19 |= 4u; /*0x1017d1fd*/
break; /*0x1017d200*/
case 5: /*0x1017d1ec*/
v19 |= 8u; /*0x1017d202*/
break; /*0x1017d202*/
default:
break;
}
++v18; /*0x1017d205*/
}
*v11 = v19; /*0x1017d209*/
*((_DWORD *)v10 + 3) = 1; /*0x1017d20b*/
return 0; /*0x1017d21b*/
}
break; /*0x1017d1c3*/
default:
if ( v14 == 70 && v15 == 88 ) /*0x1017d223*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1017d22a*/
return -1; /*0x1017d22a*/
*v11 = 0; /*0x1017d230*/
if ( *(_DWORD *)(v5 + 7320) == 0 && *(_DWORD *)(v5 + 7332) == 0 ) /*0x1017d245*/
{
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x1017d0b6*/
return 0; /*0x1017d0c6*/
}
goto LABEL_61; /*0x1017d245*/
}
break;
}
LABEL_62:
result = sub_1019CED0(a1: v25); /*0x1017d263*/
if ( result <= 0 ) /*0x1017d272*/
{
*((_DWORD *)v10 + 3) = 0; /*0x1017d278*/
return result; /*0x1017d286*/
}
goto LABEL_44; /*0x1017d272*/
}
if ( v15 != 68 ) /*0x1017d082*/
goto LABEL_62; /*0x1017d082*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1017d08d*/
return -1; /*0x1017d099*/
*v11 = 0; /*0x1017d09a*/
v16 = 0; /*0x1017d09d*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x1017d0ae*/
{
if ( ++v16 >= 0x20u ) /*0x1017d0b4*/
goto LABEL_25; /*0x1017d0b4*/
}
*v29 = 1; /*0x1017d0cb*/
*((_DWORD *)v10 + 3) = 1; /*0x1017d0ce*/
return 0; /*0x1017cf3f*/
case 11: /*0x1017cf77*/
v6 = a4; /*0x1017cf94*/
result = sub_101EBBC0(&a1, a2: &v24); /*0x1017cfb6*/
if ( result >= 0 ) /*0x1017cfc0*/
{
v7 = v24; /*0x1017cfd3*/
*((_DWORD *)v6 + 1) = a1; /*0x1017cfd7*/
*((_DWORD *)v6 + 2) = v7; /*0x1017cfda*/
return 0; /*0x1017cfdf*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x1017cfc2*/
*((_DWORD *)v6 + 2) = 0; /*0x1017cfc5*/
}
return result; /*0x1017cfce*/
case 53: /*0x1017cf77*/
v8 = *(_DWORD *)(v5 + 28); /*0x1017cfec*/
if ( a3 != 0 ) /*0x1017cfef*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x1017d000*/
if ( a3 <= v9 * v8 ) /*0x1017d008*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x1017d00e*/
return 0; /*0x1017d016*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x1017cff1*/
return 0; /*0x1017cff9*/
}
case 81: /*0x1017cf77*/
if ( a4 == nullptr ) /*0x1017d29a*/
return -2; /*0x1017d29a*/
v21 = *(_BYTE *)(v5 + 7282); /*0x1017d2a0*/
if ( v21 >= 0x10u ) /*0x1017d2a8*/
return -25; /*0x1017d2ac*/
*(_DWORD *)a4 = v21; /*0x1017d2bb*/
return 0; /*0x1017d2b5*/
case 256: /*0x1017cf77*/
if ( a3 >= 0x400 ) /*0x1017d2cd*/
return -1; /*0x1017d2cd*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x1017d2d3*/
if ( v22 == nullptr ) /*0x1017d2dc*/
return -1; /*0x1017d2dc*/
v23 = a4; /*0x1017d2e6*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x1017d2ef*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x1017d320*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x1017d32f*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x1017d342*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x1017d375*/
return 0; /*0x1017d37d*/
case 257: /*0x1017cf77*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x1017d38e*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x1017d3d1*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x1017d3d1*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x1017d3e7*/
return 0; /*0x1017d3e9*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x1017d39d*/
return -1; /*0x1017d39d*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x1017d3b0*/
return 0; /*0x1017d3b2*/
}
default:
return -1; /*0x1017d387*/
}
}
