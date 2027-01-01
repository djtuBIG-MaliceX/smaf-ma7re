// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167B40
// address: 0x10167b40
// end: 0x10167d8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10167B40@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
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

if ( sub_10100B20(a1: a2, a2: (_DWORD *)a1) < 0 ) /*0x10167b4f*/
return -1; /*0x10167b58*/
v5 = *(_DWORD *)(a1 + 3652); /*0x10167b60*/
v6 = a1 + 20 * *(_DWORD *)(a1 + 3648); /*0x10167b6b*/
v7 = *(unsigned __int8 **)(v6 + 28); /*0x10167b6f*/
v19 = v6; /*0x10167b72*/
if ( v5 == 0 ) /*0x10167b76*/
v5 = *(_DWORD *)(v6 + 32); /*0x10167b78*/
v8 = *(_DWORD *)(a1 + 3644); /*0x10167b81*/
v9 = *(unsigned __int8 **)(a1 + 2612); /*0x10167b87*/
v20[2] = *(_DWORD *)(a1 + 3640); /*0x10167b93*/
v20[3] = v8; /*0x10167b97*/
v25 = 1; /*0x10167b9b*/
v10 = sub_10099810(result: v9, a2: 1); /*0x10167b9f*/
if ( v10 == nullptr ) /*0x10167ba6*/
{
v25 = 0; /*0x10167ba8*/
v10 = sub_10099810(result: *(unsigned __int8 **)(a1 + 2608), a2: 0); /*0x10167bb4*/
}
v11 = *(unsigned __int8 **)(a1 + 3660); /*0x10167bb9*/
if ( v11 != nullptr ) /*0x10167bc1*/
{
v12 = 1; /*0x10167bc3*/
v25 = 1; /*0x10167bc8*/
}
else
{
v11 = *(unsigned __int8 **)(a1 + 3656); /*0x10167bce*/
if ( v11 == nullptr ) /*0x10167bd6*/
goto LABEL_12; /*0x10167bd6*/
v25 = 0; /*0x10167bd8*/
v12 = 0; /*0x10167be0*/
}
v10 = sub_10099810(result: v11, a2: v12); /*0x10167be4*/
LABEL_12:
v13 = *(_DWORD *)(a1 + 2600); /*0x10167be9*/
v20[0] = *(_DWORD *)(a1 + 2596); /*0x10167bf5*/
v20[1] = v13; /*0x10167bfd*/
v14 = (unsigned int *)(a1 + 4 * (5 * *(_DWORD *)(a1 + 3648) + 10)); /*0x10167c0e*/
v20[4] = *(_DWORD *)(v19 + 44); /*0x10167c11*/
if ( *v14 < 3 ) /*0x10167c18*/
return -1; /*0x10167c24*/
v15 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x10167c3f*/
if ( v15 > 1 ) /*0x10167c44*/
{
v21 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x10167c93*/
v16 = v15 + v21; /*0x10167c97*/
goto LABEL_18; /*0x10167c97*/
}
v21 = *v14; /*0x10167c48*/
v22 = *v14; /*0x10167c4e*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x10167c65*/
{
v21 >>= 1; /*0x10167c71*/
v16 = v22 >> 1; /*0x10167c75*/
LABEL_18:
v22 = v16; /*0x10167c99*/
}
v17 = *v7; /*0x10167c9d*/
if ( (unsigned __int16)(v17 + (v7[1] << 8)) < 6u || (unsigned __int16)(v17 + (v7[1] << 8)) > 7u ) /*0x10167cb7*/
v23 = *((unsigned __int16 *)v7 + 7); /*0x10167ccb*/
else
v23 = 16; /*0x10167cb9*/
v24 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10167ce9*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x10167d00*/
return -1; /*0x10167d00*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x10167d0a*/
if ( v10 != nullptr ) /*0x10167d11*/
{
v18 = *v10 | ((v10[1] | (*((unsigned __int16 *)v10 + 1) << 8)) << 8); /*0x10167d2a*/
if ( v18 < 8 ) /*0x10167d2f*/
return -1; /*0x10167d2f*/
v26 = &v10[v18]; /*0x10167d37*/
v27 = 12 * (((v10[5] | (*((unsigned __int16 *)v10 + 3) << 8)) << 8) | v10[4]); /*0x10167d60*/
if ( v27 >= 0xC00 ) /*0x10167d64*/
v27 = 3072; /*0x10167d66*/
}
else
{
v26 = nullptr; /*0x10167d70*/
v27 = 0; /*0x10167d74*/
}
return sub_10191B90(a1: a3, a2: v20); /*0x10167b54*/
}
