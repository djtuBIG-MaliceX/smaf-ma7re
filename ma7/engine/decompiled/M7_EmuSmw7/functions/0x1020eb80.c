// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020EB80
// address: 0x1020eb80
// end: 0x1020ecf6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_1020EB80@<ax>(int a1@<edi>)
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

v1 = *(_WORD *)(a1 + 12); /*0x1020eb85*/
*(_WORD *)(a1 + 152) = v1; /*0x1020eb89*/
LOWORD(v2) = *(_WORD *)(a1 + 16); /*0x1020eb90*/
*(_WORD *)(a1 + 154) = v2; /*0x1020eb95*/
v3 = *(_DWORD *)(a1 + 20); /*0x1020eb9c*/
*(_DWORD *)(a1 + 148) = v3; /*0x1020eba3*/
*(_WORD *)(a1 + 158) = 0; /*0x1020eba9*/
if ( v3 != 0 ) /*0x1020ebb0*/
{
v18 = 2 * ((v2 & 0x8000u) == 0) - 1; /*0x1020ebd8*/
v15 = sub_101387F0(a1: (unsigned __int16)v2); /*0x1020ebea*/
v17 = 2 * (v1 >= 0) - 1; /*0x1020ebf2*/
v4 = sub_101387F0(a1: v1); /*0x1020ebf6*/
v5 = v4; /*0x1020ebfe*/
v20 = 2 * (v4 <= 90) - 1; /*0x1020ec0f*/
if ( v20 < 0 ) /*0x1020ec13*/
v5 = 180 - v4; /*0x1020ec1c*/
v6 = sub_10138780(a1: v3); /*0x1020ec1f*/
v7 = 16 - v6; /*0x1020ec29*/
v8 = sub_1019F820(a1: v3, a2: v6 - 16); /*0x1020ec31*/
v9 = v15; /*0x1020ec3b*/
v19 = v8; /*0x1020ec49*/
v10 = v5; /*0x1020ec59*/
v16 = sub_100D0F70(a1: v8, a2: *(_WORD *)((char *)&unk_1067AFE4 - v9 * 2)); /*0x1020ec6c*/
v11 = sub_100D0F70(a1: v16, a2: v17 * word_1067AF30[v10]); /*0x1020ec72*/
*(_DWORD *)(a1 + 320) = sub_1019F820(a1: v11, a2: v7); /*0x1020ec89*/
v12 = sub_100D0F70(a1: v19, a2: v18 * word_1067AF30[v9]); /*0x1020eca2*/
*(_DWORD *)(a1 + 324) = sub_1019F820(a1: v12, a2: v7); /*0x1020ecba*/
v13 = sub_100D0F70(a1: v16, a2: v20 * *(_WORD *)((char *)&unk_1067AFE4 - v10 * 2)); /*0x1020ecd5*/
v2 = sub_1019F820(a1: v13, a2: v7); /*0x1020ece1*/
*(_DWORD *)(a1 + 328) = v2; /*0x1020eceb*/
}
else
{
*(_DWORD *)(a1 + 320) = 0; /*0x1020ebb2*/
*(_DWORD *)(a1 + 324) = 0; /*0x1020ebb8*/
*(_DWORD *)(a1 + 328) = 0; /*0x1020ebbe*/
}
return v2; /*0x1020ebc4*/
}
