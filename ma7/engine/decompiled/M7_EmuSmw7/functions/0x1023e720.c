// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E720
// address: 0x1023e720
// end: 0x1023e96e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023E720@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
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

if ( sub_10100B20(a1: a2, a2: (_DWORD *)a1) < 0 ) /*0x1023e72f*/
return -1; /*0x1023e738*/
v5 = *(_DWORD *)(a1 + 3652); /*0x1023e740*/
v6 = a1 + 20 * *(_DWORD *)(a1 + 3648); /*0x1023e74b*/
v7 = *(unsigned __int8 **)(v6 + 28); /*0x1023e74f*/
v19 = v6; /*0x1023e752*/
if ( v5 == 0 ) /*0x1023e756*/
v5 = *(_DWORD *)(v6 + 32); /*0x1023e758*/
v8 = *(_DWORD *)(a1 + 3644); /*0x1023e761*/
v9 = *(unsigned __int8 **)(a1 + 2612); /*0x1023e767*/
v20[2] = *(_DWORD *)(a1 + 3640); /*0x1023e773*/
v20[3] = v8; /*0x1023e777*/
v25 = 1; /*0x1023e77b*/
v10 = sub_10099810(result: v9, a2: 1); /*0x1023e77f*/
if ( v10 == nullptr ) /*0x1023e786*/
{
v25 = 0; /*0x1023e788*/
v10 = sub_10099810(result: *(unsigned __int8 **)(a1 + 2608), a2: 0); /*0x1023e794*/
}
v11 = *(unsigned __int8 **)(a1 + 3660); /*0x1023e799*/
if ( v11 != nullptr ) /*0x1023e7a1*/
{
v12 = 1; /*0x1023e7a3*/
v25 = 1; /*0x1023e7a8*/
}
else
{
v11 = *(unsigned __int8 **)(a1 + 3656); /*0x1023e7ae*/
if ( v11 == nullptr ) /*0x1023e7b6*/
goto LABEL_12; /*0x1023e7b6*/
v25 = 0; /*0x1023e7b8*/
v12 = 0; /*0x1023e7c0*/
}
v10 = sub_10099810(result: v11, a2: v12); /*0x1023e7c4*/
LABEL_12:
v13 = *(_DWORD *)(a1 + 2600); /*0x1023e7c9*/
v20[0] = *(_DWORD *)(a1 + 2596); /*0x1023e7d5*/
v20[1] = v13; /*0x1023e7dd*/
v14 = (unsigned int *)(a1 + 4 * (5 * *(_DWORD *)(a1 + 3648) + 10)); /*0x1023e7ee*/
v20[4] = *(_DWORD *)(v19 + 44); /*0x1023e7f1*/
if ( *v14 < 3 ) /*0x1023e7f8*/
return -1; /*0x1023e804*/
v15 = *(unsigned __int8 *)(v5 + 32) | ((*(unsigned __int8 *)(v5 + 33) | (*(unsigned __int16 *)(v5 + 34) << 8)) << 8); /*0x1023e81f*/
if ( v15 > 1 ) /*0x1023e824*/
{
v21 = *(unsigned __int8 *)(v5 + 28) | ((*(unsigned __int8 *)(v5 + 29) | (*(unsigned __int16 *)(v5 + 30) << 8)) << 8); /*0x1023e873*/
v16 = v15 + v21; /*0x1023e877*/
goto LABEL_18; /*0x1023e877*/
}
v21 = *v14; /*0x1023e828*/
v22 = *v14; /*0x1023e82e*/
if ( v7[14] + (v7[15] << 8) == 16 ) /*0x1023e845*/
{
v21 >>= 1; /*0x1023e851*/
v16 = v22 >> 1; /*0x1023e855*/
LABEL_18:
v22 = v16; /*0x1023e879*/
}
v17 = *v7; /*0x1023e87d*/
if ( (unsigned __int16)(v17 + (v7[1] << 8)) < 6u || (unsigned __int16)(v17 + (v7[1] << 8)) > 7u ) /*0x1023e897*/
v23 = *((unsigned __int16 *)v7 + 7); /*0x1023e8ab*/
else
v23 = 16; /*0x1023e899*/
v24 = v7[4] | ((v7[5] | (*((unsigned __int16 *)v7 + 3) << 8)) << 8); /*0x1023e8c9*/
if ( (unsigned __int16)(*(unsigned __int8 *)(v5 + 4) + (*(unsigned __int8 *)(v5 + 5) << 8)) > 0x7Fu ) /*0x1023e8e0*/
return -1; /*0x1023e8e0*/
*(_BYTE *)(a3 + 48) = *(_BYTE *)(v5 + 4); /*0x1023e8ea*/
if ( v10 != nullptr ) /*0x1023e8f1*/
{
v18 = *v10 | ((v10[1] | (*((unsigned __int16 *)v10 + 1) << 8)) << 8); /*0x1023e90a*/
if ( v18 < 8 ) /*0x1023e90f*/
return -1; /*0x1023e90f*/
v26 = &v10[v18]; /*0x1023e917*/
v27 = 12 * (((v10[5] | (*((unsigned __int16 *)v10 + 3) << 8)) << 8) | v10[4]); /*0x1023e940*/
if ( v27 >= 0xC00 ) /*0x1023e944*/
v27 = 3072; /*0x1023e946*/
}
else
{
v26 = nullptr; /*0x1023e950*/
v27 = 0; /*0x1023e954*/
}
return sub_10266F30(a1: a3, a2: v20); /*0x1023e734*/
}
