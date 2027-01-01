// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF680
// address: 0x100cf680
// end: 0x100cf962
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CF680@<eax>(int a1@<esi>, int a2)
{
int v2; // ebp
_WORD *v3; // edi
_WORD *v4; // ebx
int v5; // eax
__int16 v7; // ax
unsigned __int16 v8; // ax
__int16 v9; // bx
__int16 v10; // ax
int v11; // eax
int v12; // eax
bool v13; // sf
int v14; // edi
_WORD *v15; // ecx
int v16; // ebx
_WORD *v17; // eax
_WORD *v18; // edx
__int16 v19; // ax
__int16 v20; // ax
_WORD *v21; // eax
int i; // ecx
int v23; // [esp+Ch] [ebp-10h]
__int16 v24; // [esp+Ch] [ebp-10h]
__int16 v25; // [esp+10h] [ebp-Ch]
int v26; // [esp+10h] [ebp-Ch]
__int16 v27; // [esp+14h] [ebp-8h]
__int16 v28; // [esp+14h] [ebp-8h]

v2 = *(_DWORD *)(a2 + 4436); /*0x100cf697*/
v3 = (_WORD *)(a1 + 166); /*0x100cf69e*/
v4 = (_WORD *)(a1 + 168); /*0x100cf6a4*/
v25 = *(_WORD *)(a1 + 166); /*0x100cf6aa*/
v27 = *(_WORD *)(a1 + 168); /*0x100cf6af*/
if ( (*(_BYTE *)(a1 + 76) & 1) != 0 || (v23 = 1, (*(_BYTE *)(a2 + 4400) & 1) != 0) ) /*0x100cf6ce*/
v23 = 0; /*0x100cf6d0*/
HIWORD(v5) = sub_10136DA0(a1: a1 + 166) >> 16; /*0x100cf6e7*/
if ( v25 == *v3 /*0x100cf71a*/
&& v27 == *v4
&& (*(_BYTE *)(a1 + 176) & 4) == 0
&& *(unsigned __int16 *)(*(_DWORD *)(a1 + 288) + 102) == v23 )
{
return 0; /*0x100cf71e*/
}
if ( v23 != 0 )
{
LOWORD(v5) = *v3; /*0x100cf6ec*/
v7 = sub_101387F0(a1: v5); /*0x100cf739*/
v24 = sub_100D0F70(a1: v7 + 1, a2: 21845); /*0x100cf756*/
v8 = sub_100D0F70(a1: *v4 + 93, a2: 5461); /*0x100cf75b*/
v9 = v8 - 15; /*0x100cf765*/
v10 = sub_101387F0(a1: v8 - 15); /*0x100cf769*/
v28 = v10; /*0x100cf777*/
if ( v10 <= 10 ) /*0x100cf77b*/
{
if ( v10 <= 5 ) /*0x100cf7b6*/
v11 = 61 * v10 + v24 / 2; /*0x100cf7df*/
else
v11 = (v24 + 1) / 4 + 31 * (v10 - 6) + 366; /*0x100cf7cb*/
}
else if ( v10 == 15 ) /*0x100cf781*/
{
v11 = 585; /*0x100cf783*/
}
else
{
v11 = (v24 + 3) / 8 + 16 * (v10 - 11) + 521; /*0x100cf7a4*/
}
if ( v9 < 0 ) /*0x100cf7e4*/
v11 += 525; /*0x100cf7e6*/
v12 = 48 * v11; /*0x100cf7f3*/
v13 = (__int16)*v3 < 0; /*0x100cf7f6*/
v26 = 23; /*0x100cf7fe*/
v14 = v12 + (*v3 >= 0 ? 0 : 0x18);
v15 = (_WORD *)(v2 + 2 * v14); /*0x100cf814*/
v16 = v12 + (v13 ? 0 : 0x18);
v17 = (_WORD *)(a1 + 238); /*0x100cf81e*/
v18 = (_WORD *)(v2 + 2 * v16); /*0x100cf824*/
do /*0x100cf84f*/
{
*(v17 - 24) = *v15; /*0x100cf833*/
*v17 = *v18; /*0x100cf83a*/
++v15; /*0x100cf841*/
++v18; /*0x100cf844*/
++v17; /*0x100cf847*/
--v26; /*0x100cf84b*/
}
while ( v26 != 0 ); /*0x100cf84f*/
*(_WORD *)(a1 + 236) = *(_WORD *)(v2 + 2 * v14 + 46); /*0x100cf85a*/
*(_WORD *)(a1 + 284) = *(_WORD *)(v2 + 2 * v16 + 46); /*0x100cf86e*/
v19 = *(_WORD *)(a2 + 150) & 4; /*0x100cf87c*/
if ( v19 != 0 && v24 < 18 ) /*0x100cf886*/
{
v20 = ((unsigned int)(97090 * (18 - v24) * (15 - v28)) >> 16) - 600; /*0x100cf8aa*/
*(_WORD *)(a1 + 160) = v20; /*0x100cf8b1*/
*(_WORD *)(a1 + 458) = v20; /*0x100cf8b8*/
return 1; /*0x100cf8bf*/
}
else if ( v19 != 0 || v24 >= 18 ) /*0x100cf8d4*/
{
*(_WORD *)(a1 + 458) = 0; /*0x100cf8f7*/
*(_WORD *)(a1 + 460) = 0; /*0x100cf8fe*/
*(_WORD *)(a1 + 160) = 0; /*0x100cf905*/
return 1; /*0x100cf90c*/
}
else
{
*(_WORD *)(a1 + 160) = -600; /*0x100cf8dd*/
*(_WORD *)(a1 + 460) = -600; /*0x100cf8e4*/
return 1; /*0x100cf8eb*/
}
}
else
{
*(_WORD *)(a1 + 190) = -16385; /*0x100cf91b*/
*(_WORD *)(a1 + 238) = -16385; /*0x100cf922*/
v21 = (_WORD *)(a1 + 240); /*0x100cf929*/
for ( i = 22; i != 0; --i ) /*0x100cf92f*/
{
*(v21 - 24) = 0; /*0x100cf934*/
*v21++ = 0; /*0x100cf938*/
}
*(_WORD *)(a1 + 236) = 0; /*0x100cf943*/
*(_WORD *)(a1 + 284) = 0; /*0x100cf94a*/
*(_WORD *)(a1 + 160) = 0; /*0x100cf951*/
return 1; /*0x100cf958*/
}
}
