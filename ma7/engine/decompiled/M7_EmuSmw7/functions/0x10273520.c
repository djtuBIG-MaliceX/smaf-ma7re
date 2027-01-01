// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10273520
// address: 0x10273520
// end: 0x10273696
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_10273520@<ax>(int a1@<edi>)
{
__int16 v1; // bp
int v2; // eax
int v3; // ebx
__int16 v4; // ax
__int16 v5; // bp
__int16 v6; // ax
__int16 v7; // si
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

v1 = *(_WORD *)(a1 + 12); /*0x10273525*/
*(_WORD *)(a1 + 152) = v1; /*0x10273529*/
LOWORD(v2) = *(_WORD *)(a1 + 16); /*0x10273530*/
*(_WORD *)(a1 + 154) = v2; /*0x10273535*/
v3 = *(_DWORD *)(a1 + 20); /*0x1027353c*/
*(_DWORD *)(a1 + 148) = v3; /*0x10273543*/
*(_WORD *)(a1 + 158) = 0; /*0x10273549*/
if ( v3 != 0 ) /*0x10273550*/
{
v18 = 2 * ((v2 & 0x8000u) == 0) - 1; /*0x10273578*/
v15 = sub_101387F0(a1: (unsigned __int16)v2); /*0x1027358a*/
v17 = 2 * (v1 >= 0) - 1; /*0x10273592*/
v4 = sub_101387F0(a1: v1); /*0x10273596*/
v5 = v4; /*0x1027359e*/
v20 = 2 * (v4 <= 90) - 1; /*0x102735af*/
if ( v20 < 0 ) /*0x102735b3*/
v5 = 180 - v4; /*0x102735bc*/
v6 = sub_10138780(a1: v3); /*0x102735bf*/
v7 = 16 - v6; /*0x102735c9*/
v8 = sub_1019F820(a1: v3, a2: v6 - 16); /*0x102735d1*/
v9 = v15; /*0x102735db*/
v19 = v8; /*0x102735e9*/
v10 = v5; /*0x102735f9*/
v16 = sub_100D0F70(a1: v8, a2: *(_WORD *)((char *)&unk_10743BAC - v9 * 2)); /*0x1027360c*/
v11 = sub_100D0F70(a1: v16, a2: v17 * word_10743AF8[v10]); /*0x10273612*/
*(_DWORD *)(a1 + 320) = sub_1019F820(a1: v11, a2: v7); /*0x10273629*/
v12 = sub_100D0F70(a1: v19, a2: v18 * word_10743AF8[v9]); /*0x10273642*/
*(_DWORD *)(a1 + 324) = sub_1019F820(a1: v12, a2: v7); /*0x1027365a*/
v13 = sub_100D0F70(a1: v16, a2: v20 * *(_WORD *)((char *)&unk_10743BAC - v10 * 2)); /*0x10273675*/
v2 = sub_1019F820(a1: v13, a2: v7); /*0x10273681*/
*(_DWORD *)(a1 + 328) = v2; /*0x1027368b*/
}
else
{
*(_DWORD *)(a1 + 320) = 0; /*0x10273552*/
*(_DWORD *)(a1 + 324) = 0; /*0x10273558*/
*(_DWORD *)(a1 + 328) = 0; /*0x1027355e*/
}
return v2; /*0x10273564*/
}
