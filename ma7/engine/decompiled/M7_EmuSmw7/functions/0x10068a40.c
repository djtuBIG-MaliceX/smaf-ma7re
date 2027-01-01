// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068A40
// address: 0x10068a40
// end: 0x10068bb6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_10068A40@<ax>(int a1@<edi>)
{
__int16 v1; // bp
int v2; // eax
int v3; // ebx
__int16 v4; // bp
int v5; // eax
int v6; // esi
__int16 v7; // ax
int v8; // ebx
int v9; // ebp
__int16 v10; // ax
__int16 v11; // ax
__int16 v12; // ax
__int16 v14; // [esp+Ch] [ebp-14h]
__int16 v15; // [esp+Ch] [ebp-14h]
__int16 v16; // [esp+10h] [ebp-10h]
__int16 v17; // [esp+14h] [ebp-Ch]
__int16 v18; // [esp+18h] [ebp-8h]
int v19; // [esp+1Ch] [ebp-4h]

v1 = *(_WORD *)(a1 + 12); /*0x10068a45*/
*(_WORD *)(a1 + 152) = v1; /*0x10068a49*/
LOWORD(v2) = *(_WORD *)(a1 + 16); /*0x10068a50*/
*(_WORD *)(a1 + 154) = v2; /*0x10068a55*/
v3 = *(_DWORD *)(a1 + 20); /*0x10068a5c*/
*(_DWORD *)(a1 + 148) = v3; /*0x10068a63*/
*(_WORD *)(a1 + 158) = 0; /*0x10068a69*/
if ( v3 != 0 ) /*0x10068a70*/
{
v17 = 2 * ((v2 & 0x8000u) == 0) - 1; /*0x10068a98*/
v14 = sub_101387F0(a1: (_WORD)v2); /*0x10068aaa*/
v16 = 2 * (v1 >= 0) - 1; /*0x10068ab2*/
v4 = sub_101387F0(a1: v1); /*0x10068abe*/
v19 = 2 * (v4 <= 90) - 1; /*0x10068acf*/
if ( v19 < 0 ) /*0x10068ad3*/
v4 = 180 - v4; /*0x10068adc*/
v5 = sub_10138780(a1: v3); /*0x10068adf*/
v6 = 16 - v5; /*0x10068ae9*/
v7 = sub_1019F820(a1: v3, a2: v5 - 16); /*0x10068af1*/
v8 = v14; /*0x10068afb*/
v18 = v7; /*0x10068b09*/
v9 = v4; /*0x10068b19*/
v15 = sub_100D0F70(a1: v7, a2: *(_WORD *)((char *)&unk_10346C54 - v8 * 2)); /*0x10068b2c*/
v10 = sub_100D0F70(a1: v15, a2: v16 * word_10346BA0[v9]); /*0x10068b32*/
*(_DWORD *)(a1 + 320) = sub_1019F820(a1: v10, a2: v6); /*0x10068b49*/
v11 = sub_100D0F70(a1: v18, a2: v17 * word_10346BA0[v8]); /*0x10068b62*/
*(_DWORD *)(a1 + 324) = sub_1019F820(a1: v11, a2: v6); /*0x10068b7a*/
v12 = sub_100D0F70(a1: v15, a2: v19 * *(_WORD *)((char *)&unk_10346C54 - v9 * 2)); /*0x10068b95*/
v2 = sub_1019F820(a1: v12, a2: v6); /*0x10068ba1*/
*(_DWORD *)(a1 + 328) = v2; /*0x10068bab*/
}
else
{
*(_DWORD *)(a1 + 320) = 0; /*0x10068a72*/
*(_DWORD *)(a1 + 324) = 0; /*0x10068a78*/
*(_DWORD *)(a1 + 328) = 0; /*0x10068a7e*/
}
return v2; /*0x10068a84*/
}
