// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10137180
// address: 0x10137180
// end: 0x101372f6
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_10137180@<ax>(int a1@<edi>)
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

v1 = *(_WORD *)(a1 + 12); /*0x10137185*/
*(_WORD *)(a1 + 152) = v1; /*0x10137189*/
LOWORD(v2) = *(_WORD *)(a1 + 16); /*0x10137190*/
*(_WORD *)(a1 + 154) = v2; /*0x10137195*/
v3 = *(_DWORD *)(a1 + 20); /*0x1013719c*/
*(_DWORD *)(a1 + 148) = v3; /*0x101371a3*/
*(_WORD *)(a1 + 158) = 0; /*0x101371a9*/
if ( v3 != 0 ) /*0x101371b0*/
{
v17 = 2 * ((v2 & 0x8000u) == 0) - 1; /*0x101371d8*/
v14 = sub_101387F0(a1: (_WORD)v2); /*0x101371ea*/
v16 = 2 * (v1 >= 0) - 1; /*0x101371f2*/
v4 = sub_101387F0(a1: v1); /*0x101371fe*/
v19 = 2 * (v4 <= 90) - 1; /*0x1013720f*/
if ( v19 < 0 ) /*0x10137213*/
v4 = 180 - v4; /*0x1013721c*/
v5 = sub_10138780(a1: v3); /*0x1013721f*/
v6 = 16 - v5; /*0x10137229*/
v7 = sub_1019F820(a1: v3, a2: v5 - 16); /*0x10137231*/
v8 = v14; /*0x1013723b*/
v18 = v7; /*0x10137249*/
v9 = v4; /*0x10137259*/
v15 = sub_100D0F70(a1: v7, a2: *(_WORD *)((char *)&unk_104E03E4 - v8 * 2)); /*0x1013726c*/
v10 = sub_100D0F70(a1: v15, a2: v16 * word_104E0330[v9]); /*0x10137272*/
*(_DWORD *)(a1 + 320) = sub_1019F820(a1: v10, a2: v6); /*0x10137289*/
v11 = sub_100D0F70(a1: v18, a2: v17 * word_104E0330[v8]); /*0x101372a2*/
*(_DWORD *)(a1 + 324) = sub_1019F820(a1: v11, a2: v6); /*0x101372ba*/
v12 = sub_100D0F70(a1: v15, a2: v19 * *(_WORD *)((char *)&unk_104E03E4 - v9 * 2)); /*0x101372d5*/
v2 = sub_1019F820(a1: v12, a2: v6); /*0x101372e1*/
*(_DWORD *)(a1 + 328) = v2; /*0x101372eb*/
}
else
{
*(_DWORD *)(a1 + 320) = 0; /*0x101371b2*/
*(_DWORD *)(a1 + 324) = 0; /*0x101371b8*/
*(_DWORD *)(a1 + 328) = 0; /*0x101371be*/
}
return v2; /*0x101371c4*/
}
