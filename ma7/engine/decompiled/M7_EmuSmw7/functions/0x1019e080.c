// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019E080
// address: 0x1019e080
// end: 0x1019e1f6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_1019E080@<ax>(int a1@<edi>)
{
__int16 v1; // bp
int v2; // eax
int v3; // ebx
__int16 v4; // ax
__int16 v5; // bp
int v6; // eax
int v7; // esi
__int16 v8; // ax
int v9; // ebx
int v10; // ebp
__int16 v11; // ax
__int16 v12; // ax
__int16 v13; // ax
__int16 v15; // [esp+Ch] [ebp-14h]
__int16 v16; // [esp+Ch] [ebp-14h]
__int16 v17; // [esp+10h] [ebp-10h]
__int16 v18; // [esp+14h] [ebp-Ch]
__int16 v19; // [esp+18h] [ebp-8h]
int v20; // [esp+1Ch] [ebp-4h]

v1 = *(_WORD *)(a1 + 12); /*0x1019e085*/
*(_WORD *)(a1 + 152) = v1; /*0x1019e089*/
LOWORD(v2) = *(_WORD *)(a1 + 16); /*0x1019e090*/
*(_WORD *)(a1 + 154) = v2; /*0x1019e095*/
v3 = *(_DWORD *)(a1 + 20); /*0x1019e09c*/
*(_DWORD *)(a1 + 148) = v3; /*0x1019e0a3*/
*(_WORD *)(a1 + 158) = 0; /*0x1019e0a9*/
if ( v3 != 0 ) /*0x1019e0b0*/
{
v18 = 2 * ((v2 & 0x8000u) == 0) - 1; /*0x1019e0d8*/
v15 = sub_101387F0(a1: (unsigned __int16)v2); /*0x1019e0ea*/
v17 = 2 * (v1 >= 0) - 1; /*0x1019e0f2*/
v4 = sub_101387F0(a1: v1); /*0x1019e0f6*/
v5 = v4; /*0x1019e0fe*/
v20 = 2 * (v4 <= 90) - 1; /*0x1019e10f*/
if ( v20 < 0 ) /*0x1019e113*/
v5 = 180 - v4; /*0x1019e11c*/
LOWORD(v6) = sub_10138780(a1: v3); /*0x1019e11f*/
v7 = 16 - v6; /*0x1019e129*/
v8 = sub_1019F820(a1: v3, a2: v6 - 16); /*0x1019e131*/
v9 = v15; /*0x1019e13b*/
v19 = v8; /*0x1019e149*/
v10 = v5; /*0x1019e159*/
v16 = sub_100D0F70(a1: v8, a2: *(_WORD *)((char *)&unk_105ACFAC - v9 * 2)); /*0x1019e16c*/
v11 = sub_100D0F70(a1: v16, a2: v17 * word_105ACEF8[v10]); /*0x1019e172*/
*(_DWORD *)(a1 + 320) = sub_1019F820(a1: v11, a2: v7); /*0x1019e189*/
v12 = sub_100D0F70(a1: v19, a2: v18 * word_105ACEF8[v9]); /*0x1019e1a2*/
*(_DWORD *)(a1 + 324) = sub_1019F820(a1: v12, a2: v7); /*0x1019e1ba*/
v13 = sub_100D0F70(a1: v16, a2: v20 * *(_WORD *)((char *)&unk_105ACFAC - v10 * 2)); /*0x1019e1d5*/
v2 = sub_1019F820(a1: v13, a2: v7); /*0x1019e1e1*/
*(_DWORD *)(a1 + 328) = v2; /*0x1019e1eb*/
}
else
{
*(_DWORD *)(a1 + 320) = 0; /*0x1019e0b2*/
*(_DWORD *)(a1 + 324) = 0; /*0x1019e0b8*/
*(_DWORD *)(a1 + 328) = 0; /*0x1019e0be*/
}
return v2; /*0x1019e0c4*/
}
