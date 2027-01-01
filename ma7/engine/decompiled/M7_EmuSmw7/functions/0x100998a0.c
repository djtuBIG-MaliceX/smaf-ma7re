// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100998A0
// address: 0x100998a0
// end: 0x10099aee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100998A0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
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

if ( sub_10100B20(a1: a2, a2: a1) < 0 ) /*0x100998af*/
return -1; /*0x100998b8*/
v5 = *(_DWORD *)(a1 + 3652); /*0x100998c0*/
v6 = a1 + 20 * *(_DWORD *)(a1 + 3648); /*0x100998cb*/
v7 = *(unsigned __int8 **)(v6 + 28); /*0x100998cf*/
v19 = v6; /*0x100998d2*/
if ( v5 == 0 ) /*0x100998d6*/
v5 = *(_DWORD *)(v6 + 32); /*0x100998d8*/
v8 = *(_DWORD *)(a1 + 3644); /*0x100998e1*/
v9 = *(unsigned __int8 **)(a1 + 2612); /*0x100998e7*/
v20[2] = *(_DWORD *)(a1 + 3640); /*0x100998f3*/
v20[3] = v8; /*0x100998f7*/
v25 = 1; /*0x100998fb*/
v10 = sub_10099810(result: v9, a2: 1); /*0x100998ff*/
if ( v10 == nullptr ) /*0x10099906*/
{
v25 = 0; /*0x10099908*/
v10 = sub_10099810(result: *(unsigned __int8 **)(a1 + 2608), a2: 0); /*0x10099914*/
}
v11 = *(unsigned __int8 **)(a1 + 3660); /*0x10099919*/
if ( v11 != nullptr ) /*0x10099921*/
{
v12 = 1; /*0x10099923*/
v25 = 1; /*0x10099928*/
}
else
{
v11 = *(unsigned __int8 **)(a1 + 3656); /*0x1009992e*/
if ( v11 == nullptr ) /*0x10099936*/
goto LABEL_12; /*0x10099936*/
v25 = 0; /*0x10099938*/
v12 = 0; /*0x10099940*/
}
v10 = sub_10099810(result: v11, a2: v12); /*0x10099944*/
LABEL_12:
v13 = *(_DWORD *)(a1 + 2600); /*0x10099949*/
v20[0] = *(_DWORD *)(a1 + 2596); /*0x10099955*/
v20[1] = v13; /*0x1009995d*/
v14 = (unsigned int *)(a1 + 4 * (5 * *(_DWORD *)(a1 + 3648) + 10)); /*0x1009996e*/
v20[4] = *(_DWORD *)(v19 + 44); /*0x10099971*/
if ( *v14 < 3 ) /*0x10099978*/
return -1; /*0x10099984*/
v15 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x1009999f*/
if ( v15 > 1 ) /*0x100999a4*/
{
v21 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x100999f3*/
v16 = v15 + v21; /*0x100999f7*/
goto LABEL_18; /*0x100999f7*/
}
v21 = *v14; /*0x100999a8*/
v22 = *v14; /*0x100999ae*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x100999c5*/
{
v21 >>= 1; /*0x100999d1*/
v16 = v22 >> 1; /*0x100999d5*/
LABEL_18:
v22 = v16; /*0x100999f9*/
}
v17 = *v7; /*0x100999fd*/
if ( (unsigned __int16)(v17 + (v7[1] << 8)) < 6u || (unsigned __int16)(v17 + (v7[1] << 8)) > 7u ) /*0x10099a17*/
v23 = *((unsigned __int16 *)v7 + 7); /*0x10099a2b*/
else
v23 = 16; /*0x10099a19*/
v24 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x10099a49*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x10099a60*/
return -1; /*0x10099a60*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x10099a6a*/
if ( v10 != nullptr ) /*0x10099a71*/
{
v18 = *v10 | ((v10[1] | (*((unsigned __int16 *)v10 + 1) << 8)) << 8); /*0x10099a8a*/
if ( v18 < 8 ) /*0x10099a8f*/
return -1; /*0x10099a8f*/
v26 = &v10[v18]; /*0x10099a97*/
v27 = 12 * (((v10[5] | (*((unsigned __int16 *)v10 + 3) << 8)) << 8) | v10[4]); /*0x10099ac0*/
if ( v27 >= 0xC00 ) /*0x10099ac4*/
v27 = 3072; /*0x10099ac6*/
}
else
{
v26 = nullptr; /*0x10099ad0*/
v27 = 0; /*0x10099ad4*/
}
return sub_100C3530(a1: a3, a2: v20); /*0x100998b4*/
}
