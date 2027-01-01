// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF510
// address: 0x101cf510
// end: 0x101cf75e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CF510@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v5; // ebx
int v6; // eax
unsigned __int8 *v7; // ebp
int v8; // edx
unsigned __int8 *v9; // eax
unsigned __int8 *v10; // eax
unsigned __int8 *v11; // ecx
int v12; // edi
int v13; // edx
unsigned int *v14; // esi
unsigned int v15; // edi
unsigned int v16; // ecx
__int16 v17; // dx
unsigned int v18; // ecx
int v19; // [esp+4h] [ebp-34h]
_DWORD v20[5]; // [esp+8h] [ebp-30h] BYREF
unsigned int v21; // [esp+1Ch] [ebp-1Ch]
unsigned int v22; // [esp+20h] [ebp-18h]
int v23; // [esp+24h] [ebp-14h]
int v24; // [esp+28h] [ebp-10h]
int v25; // [esp+2Ch] [ebp-Ch]
unsigned __int8 *v26; // [esp+30h] [ebp-8h]
unsigned int v27; // [esp+34h] [ebp-4h]

if ( sub_10100B20(a1: a2, a2: (_DWORD *)a1) < 0 ) /*0x101cf51f*/
return -1; /*0x101cf528*/
v5 = *(_DWORD *)(a1 + 3652); /*0x101cf530*/
v6 = a1 + 20 * *(_DWORD *)(a1 + 3648); /*0x101cf53b*/
v7 = *(unsigned __int8 **)(v6 + 28); /*0x101cf53f*/
v19 = v6; /*0x101cf542*/
if ( v5 == 0 ) /*0x101cf546*/
v5 = *(_DWORD *)(v6 + 32); /*0x101cf548*/
v8 = *(_DWORD *)(a1 + 3644); /*0x101cf551*/
v9 = *(unsigned __int8 **)(a1 + 2612); /*0x101cf557*/
v20[2] = *(_DWORD *)(a1 + 3640); /*0x101cf563*/
v20[3] = v8; /*0x101cf567*/
v25 = 1; /*0x101cf56b*/
v10 = sub_10099810(result: v9, a2: 1); /*0x101cf56f*/
if ( v10 == nullptr ) /*0x101cf576*/
{
v25 = 0; /*0x101cf578*/
v10 = sub_10099810(result: *(unsigned __int8 **)(a1 + 2608), a2: 0); /*0x101cf584*/
}
v11 = *(unsigned __int8 **)(a1 + 3660); /*0x101cf589*/
if ( v11 != nullptr ) /*0x101cf591*/
{
v12 = 1; /*0x101cf593*/
v25 = 1; /*0x101cf598*/
}
else
{
v11 = *(unsigned __int8 **)(a1 + 3656); /*0x101cf59e*/
if ( v11 == nullptr ) /*0x101cf5a6*/
goto LABEL_12; /*0x101cf5a6*/
v25 = 0; /*0x101cf5a8*/
v12 = 0; /*0x101cf5b0*/
}
v10 = sub_10099810(result: v11, a2: v12); /*0x101cf5b4*/
LABEL_12:
v13 = *(_DWORD *)(a1 + 2600); /*0x101cf5b9*/
v20[0] = *(_DWORD *)(a1 + 2596); /*0x101cf5c5*/
v20[1] = v13; /*0x101cf5cd*/
v14 = (unsigned int *)(a1 + 4 * (5 * *(_DWORD *)(a1 + 3648) + 10)); /*0x101cf5de*/
v20[4] = *(_DWORD *)(v19 + 44); /*0x101cf5e1*/
if ( *v14 < 3 ) /*0x101cf5e8*/
return -1; /*0x101cf5f4*/
v15 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x101cf60f*/
if ( v15 > 1 ) /*0x101cf614*/
{
v21 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x101cf663*/
v16 = v15 + v21; /*0x101cf667*/
goto LABEL_18; /*0x101cf667*/
}
v21 = *v14; /*0x101cf618*/
v22 = *v14; /*0x101cf61e*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x101cf635*/
{
v21 >>= 1; /*0x101cf641*/
v16 = v22 >> 1; /*0x101cf645*/
LABEL_18:
v22 = v16; /*0x101cf669*/
}
v17 = *v7; /*0x101cf66d*/
if ( (unsigned __int16)(v17 + (v7[1] << 8)) < 6u || (unsigned __int16)(v17 + (v7[1] << 8)) > 7u ) /*0x101cf687*/
v23 = *((unsigned __int16 *)v7 + 7); /*0x101cf69b*/
else
v23 = 16; /*0x101cf689*/
v24 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x101cf6b9*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x101cf6d0*/
return -1; /*0x101cf6d0*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x101cf6da*/
if ( v10 != nullptr ) /*0x101cf6e1*/
{
v18 = *v10 | ((v10[1] | (*((unsigned __int16 *)v10 + 1) << 8)) << 8); /*0x101cf6fa*/
if ( v18 < 8 ) /*0x101cf6ff*/
return -1; /*0x101cf6ff*/
v26 = &v10[v18]; /*0x101cf707*/
v27 = 12 * (((v10[5] | (*((unsigned __int16 *)v10 + 3) << 8)) << 8) | v10[4]); /*0x101cf730*/
if ( v27 >= 0xC00 ) /*0x101cf734*/
v27 = 3072; /*0x101cf736*/
}
else
{
v26 = nullptr; /*0x101cf740*/
v27 = 0; /*0x101cf744*/
}
return sub_10202310(a1: a3, a2: v20); /*0x101cf524*/
}
