// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DD90
// address: 0x1019dd90
// end: 0x1019e072
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019DD90@<eax>(int a1@<esi>, int a2)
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

v2 = *(_DWORD *)(a2 + 4436); /*0x1019dda7*/
v3 = (_WORD *)(a1 + 166); /*0x1019ddae*/
v4 = (_WORD *)(a1 + 168); /*0x1019ddb4*/
v25 = *(_WORD *)(a1 + 166); /*0x1019ddba*/
v27 = *(_WORD *)(a1 + 168); /*0x1019ddbf*/
if ( (*(_BYTE *)(a1 + 76) & 1) != 0 || (v23 = 1, (*(_BYTE *)(a2 + 4400) & 1) != 0) ) /*0x1019ddde*/
v23 = 0; /*0x1019dde0*/
HIWORD(v5) = (unsigned int)sub_10136DA0( /*0x1019ddf7*/
a1: *(_WORD *)(a1 + 154),
a2: *(_WORD *)(a1 + 152),
a3: v4,
a4: (_WORD *)(a1 + 166)) >> 16;
if ( v25 == *v3 /*0x1019de2a*/
&& v27 == *v4
&& (*(_BYTE *)(a1 + 176) & 4) == 0
&& *(unsigned __int16 *)(*(_DWORD *)(a1 + 288) + 102) == v23 )
{
return 0; /*0x1019de2e*/
}
if ( v23 != 0 )
{
LOWORD(v5) = *v3; /*0x1019ddfc*/
v7 = sub_101387F0(a1: v5); /*0x1019de49*/
v24 = sub_100D0F70(a1: v7 + 1, a2: 21845); /*0x1019de66*/
v8 = sub_100D0F70(a1: *v4 + 93, a2: 5461); /*0x1019de6b*/
v9 = v8 - 15; /*0x1019de75*/
v10 = sub_101387F0(a1: v8 - 15); /*0x1019de79*/
v28 = v10; /*0x1019de87*/
if ( v10 <= 10 ) /*0x1019de8b*/
{
if ( v10 <= 5 ) /*0x1019dec6*/
v11 = 61 * v10 + v24 / 2; /*0x1019deef*/
else
v11 = (v24 + 1) / 4 + 31 * (v10 - 6) + 366; /*0x1019dedb*/
}
else if ( v10 == 15 ) /*0x1019de91*/
{
v11 = 585; /*0x1019de93*/
}
else
{
v11 = (v24 + 3) / 8 + 16 * (v10 - 11) + 521; /*0x1019deb4*/
}
if ( v9 < 0 ) /*0x1019def4*/
v11 += 525; /*0x1019def6*/
v12 = 48 * v11; /*0x1019df03*/
v13 = (__int16)*v3 < 0; /*0x1019df06*/
v26 = 23; /*0x1019df0e*/
v14 = v12 + (*v3 >= 0 ? 0 : 0x18);
v15 = (_WORD *)(v2 + 2 * v14); /*0x1019df24*/
v16 = v12 + (v13 ? 0 : 0x18);
v17 = (_WORD *)(a1 + 238); /*0x1019df2e*/
v18 = (_WORD *)(v2 + 2 * v16); /*0x1019df34*/
do /*0x1019df5f*/
{
*(v17 - 24) = *v15; /*0x1019df43*/
*v17 = *v18; /*0x1019df4a*/
++v15; /*0x1019df51*/
++v18; /*0x1019df54*/
++v17; /*0x1019df57*/
--v26; /*0x1019df5b*/
}
while ( v26 != 0 ); /*0x1019df5f*/
*(_WORD *)(a1 + 236) = *(_WORD *)(v2 + 2 * v14 + 46); /*0x1019df6a*/
*(_WORD *)(a1 + 284) = *(_WORD *)(v2 + 2 * v16 + 46); /*0x1019df7e*/
v19 = *(_WORD *)(a2 + 150) & 4; /*0x1019df8c*/
if ( v19 != 0 && v24 < 18 ) /*0x1019df96*/
{
v20 = ((unsigned int)(97090 * (18 - v24) * (15 - v28)) >> 16) - 600; /*0x1019dfba*/
*(_WORD *)(a1 + 160) = v20; /*0x1019dfc1*/
*(_WORD *)(a1 + 458) = v20; /*0x1019dfc8*/
return 1; /*0x1019dfcf*/
}
else if ( v19 != 0 || v24 >= 18 ) /*0x1019dfe4*/
{
*(_WORD *)(a1 + 458) = 0; /*0x1019e007*/
*(_WORD *)(a1 + 460) = 0; /*0x1019e00e*/
*(_WORD *)(a1 + 160) = 0; /*0x1019e015*/
return 1; /*0x1019e01c*/
}
else
{
*(_WORD *)(a1 + 160) = -600; /*0x1019dfed*/
*(_WORD *)(a1 + 460) = -600; /*0x1019dff4*/
return 1; /*0x1019dffb*/
}
}
else
{
*(_WORD *)(a1 + 190) = -16385; /*0x1019e02b*/
*(_WORD *)(a1 + 238) = -16385; /*0x1019e032*/
v21 = (_WORD *)(a1 + 240); /*0x1019e039*/
for ( i = 22; i != 0; --i ) /*0x1019e03f*/
{
*(v21 - 24) = 0; /*0x1019e044*/
*v21++ = 0; /*0x1019e048*/
}
*(_WORD *)(a1 + 236) = 0; /*0x1019e053*/
*(_WORD *)(a1 + 284) = 0; /*0x1019e05a*/
*(_WORD *)(a1 + 160) = 0; /*0x1019e061*/
return 1; /*0x1019e068*/
}
}
