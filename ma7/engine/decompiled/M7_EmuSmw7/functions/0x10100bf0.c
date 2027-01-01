// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100BF0
// address: 0x10100bf0
// end: 0x10100e3e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100BF0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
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

if ( sub_10100B20(a1: a2, a2: (_DWORD *)a1) < 0 ) /*0x10100bff*/
return -1; /*0x10100c08*/
v5 = *(_DWORD *)(a1 + 3652); /*0x10100c10*/
v6 = a1 + 20 * *(_DWORD *)(a1 + 3648); /*0x10100c1b*/
v7 = *(unsigned __int8 **)(v6 + 28); /*0x10100c1f*/
v19 = v6; /*0x10100c22*/
if ( v5 == 0 ) /*0x10100c26*/
v5 = *(_DWORD *)(v6 + 32); /*0x10100c28*/
v8 = *(_DWORD *)(a1 + 3644); /*0x10100c31*/
v9 = *(unsigned __int8 **)(a1 + 2612); /*0x10100c37*/
v20[2] = *(_DWORD *)(a1 + 3640); /*0x10100c43*/
v20[3] = v8; /*0x10100c47*/
v25 = 1; /*0x10100c4b*/
v10 = sub_10099810(result: v9, a2: 1); /*0x10100c4f*/
if ( v10 == nullptr ) /*0x10100c56*/
{
v25 = 0; /*0x10100c58*/
v10 = sub_10099810(result: *(unsigned __int8 **)(a1 + 2608), a2: 0); /*0x10100c64*/
}
v11 = *(unsigned __int8 **)(a1 + 3660); /*0x10100c69*/
if ( v11 != nullptr ) /*0x10100c71*/
{
v12 = 1; /*0x10100c73*/
v25 = 1; /*0x10100c78*/
}
else
{
v11 = *(unsigned __int8 **)(a1 + 3656); /*0x10100c7e*/
if ( v11 == nullptr ) /*0x10100c86*/
goto LABEL_12; /*0x10100c86*/
v25 = 0; /*0x10100c88*/
v12 = 0; /*0x10100c90*/
}
v10 = sub_10099810(result: v11, a2: v12); /*0x10100c94*/
LABEL_12:
v13 = *(_DWORD *)(a1 + 2600); /*0x10100c99*/
v20[0] = *(_DWORD *)(a1 + 2596); /*0x10100ca5*/
v20[1] = v13; /*0x10100cad*/
v14 = (unsigned int *)(a1 + 4 * (5 * *(_DWORD *)(a1 + 3648) + 10)); /*0x10100cbe*/
v20[4] = *(_DWORD *)(v19 + 44); /*0x10100cc1*/
if ( *v14 < 3 ) /*0x10100cc8*/
return -1; /*0x10100cd4*/
v15 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x10100cef*/
if ( v15 > 1 ) /*0x10100cf4*/
{
v21 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x10100d43*/
v16 = v15 + v21; /*0x10100d47*/
goto LABEL_18; /*0x10100d47*/
}
v21 = *v14; /*0x10100cf8*/
v22 = *v14; /*0x10100cfe*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x10100d15*/
{
v21 >>= 1; /*0x10100d21*/
v16 = v22 >> 1; /*0x10100d25*/
LABEL_18:
v22 = v16; /*0x10100d49*/
}
v17 = *v7; /*0x10100d4d*/
if ( (unsigned __int16)(v17 + (v7[1] << 8)) < 6u || (unsigned __int16)(v17 + (v7[1] << 8)) > 7u ) /*0x10100d67*/
v23 = *((unsigned __int16 *)v7 + 7); /*0x10100d7b*/
else
v23 = 16; /*0x10100d69*/
v24 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10100d99*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x10100db0*/
return -1; /*0x10100db0*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x10100dba*/
if ( v10 != nullptr ) /*0x10100dc1*/
{
v18 = *v10 | ((v10[1] | (*((unsigned __int16 *)v10 + 1) << 8)) << 8); /*0x10100dda*/
if ( v18 < 8 ) /*0x10100ddf*/
return -1; /*0x10100ddf*/
v26 = &v10[v18]; /*0x10100de7*/
v27 = 12 * (((v10[5] | (*((unsigned __int16 *)v10 + 3) << 8)) << 8) | v10[4]); /*0x10100e10*/
if ( v27 >= 0xC00 ) /*0x10100e14*/
v27 = 3072; /*0x10100e16*/
}
else
{
v26 = nullptr; /*0x10100e20*/
v27 = 0; /*0x10100e24*/
}
return sub_1012A9A0(a1: a3, a2: v20); /*0x10100c04*/
}
