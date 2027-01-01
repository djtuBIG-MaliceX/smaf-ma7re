// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020E890
// address: 0x1020e890
// end: 0x1020eb72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020E890@<eax>(int a1@<esi>, int a2)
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

v2 = *(_DWORD *)(a2 + 4436); /*0x1020e8a7*/
v3 = (_WORD *)(a1 + 166); /*0x1020e8ae*/
v4 = (_WORD *)(a1 + 168); /*0x1020e8b4*/
v25 = *(_WORD *)(a1 + 166); /*0x1020e8ba*/
v27 = *(_WORD *)(a1 + 168); /*0x1020e8bf*/
if ( (*(_BYTE *)(a1 + 76) & 1) != 0 || (v23 = 1, (*(_BYTE *)(a2 + 4400) & 1) != 0) ) /*0x1020e8de*/
v23 = 0; /*0x1020e8e0*/
HIWORD(v5) = (unsigned int)sub_10136DA0( /*0x1020e8f7*/
a1: *(_WORD *)(a1 + 154),
a2: *(_WORD *)(a1 + 152),
a3: v4,
a4: (_WORD *)(a1 + 166)) >> 16;
if ( v25 == *v3 /*0x1020e92a*/
&& v27 == *v4
&& (*(_BYTE *)(a1 + 176) & 4) == 0
&& *(unsigned __int16 *)(*(_DWORD *)(a1 + 288) + 102) == v23 )
{
return 0; /*0x1020e92e*/
}
if ( v23 != 0 )
{
LOWORD(v5) = *v3; /*0x1020e8fc*/
v7 = sub_101387F0(a1: v5); /*0x1020e949*/
v24 = sub_100D0F70(a1: v7 + 1, a2: 21845); /*0x1020e966*/
v8 = sub_100D0F70(a1: *v4 + 93, a2: 5461); /*0x1020e96b*/
v9 = v8 - 15; /*0x1020e975*/
v10 = sub_101387F0(a1: v8 - 15); /*0x1020e979*/
v28 = v10; /*0x1020e987*/
if ( v10 <= 10 ) /*0x1020e98b*/
{
if ( v10 <= 5 ) /*0x1020e9c6*/
v11 = 61 * v10 + v24 / 2; /*0x1020e9ef*/
else
v11 = (v24 + 1) / 4 + 31 * (v10 - 6) + 366; /*0x1020e9db*/
}
else if ( v10 == 15 ) /*0x1020e991*/
{
v11 = 585; /*0x1020e993*/
}
else
{
v11 = (v24 + 3) / 8 + 16 * (v10 - 11) + 521; /*0x1020e9b4*/
}
if ( v9 < 0 ) /*0x1020e9f4*/
v11 += 525; /*0x1020e9f6*/
v12 = 48 * v11; /*0x1020ea03*/
v13 = (__int16)*v3 < 0; /*0x1020ea06*/
v26 = 23; /*0x1020ea0e*/
v14 = v12 + (*v3 >= 0 ? 0 : 0x18);
v15 = (_WORD *)(v2 + 2 * v14); /*0x1020ea24*/
v16 = v12 + (v13 ? 0 : 0x18);
v17 = (_WORD *)(a1 + 238); /*0x1020ea2e*/
v18 = (_WORD *)(v2 + 2 * v16); /*0x1020ea34*/
do /*0x1020ea5f*/
{
*(v17 - 24) = *v15; /*0x1020ea43*/
*v17 = *v18; /*0x1020ea4a*/
++v15; /*0x1020ea51*/
++v18; /*0x1020ea54*/
++v17; /*0x1020ea57*/
--v26; /*0x1020ea5b*/
}
while ( v26 != 0 ); /*0x1020ea5f*/
*(_WORD *)(a1 + 236) = *(_WORD *)(v2 + 2 * v14 + 46); /*0x1020ea6a*/
*(_WORD *)(a1 + 284) = *(_WORD *)(v2 + 2 * v16 + 46); /*0x1020ea7e*/
v19 = *(_WORD *)(a2 + 150) & 4; /*0x1020ea8c*/
if ( v19 != 0 && v24 < 18 ) /*0x1020ea96*/
{
v20 = ((unsigned int)(97090 * (18 - v24) * (15 - v28)) >> 16) - 600; /*0x1020eaba*/
*(_WORD *)(a1 + 160) = v20; /*0x1020eac1*/
*(_WORD *)(a1 + 458) = v20; /*0x1020eac8*/
return 1; /*0x1020eacf*/
}
else if ( v19 != 0 || v24 >= 18 ) /*0x1020eae4*/
{
*(_WORD *)(a1 + 458) = 0; /*0x1020eb07*/
*(_WORD *)(a1 + 460) = 0; /*0x1020eb0e*/
*(_WORD *)(a1 + 160) = 0; /*0x1020eb15*/
return 1; /*0x1020eb1c*/
}
else
{
*(_WORD *)(a1 + 160) = -600; /*0x1020eaed*/
*(_WORD *)(a1 + 460) = -600; /*0x1020eaf4*/
return 1; /*0x1020eafb*/
}
}
else
{
*(_WORD *)(a1 + 190) = -16385; /*0x1020eb2b*/
*(_WORD *)(a1 + 238) = -16385; /*0x1020eb32*/
v21 = (_WORD *)(a1 + 240); /*0x1020eb39*/
for ( i = 22; i != 0; --i ) /*0x1020eb3f*/
{
*(v21 - 24) = 0; /*0x1020eb44*/
*v21++ = 0; /*0x1020eb48*/
}
*(_WORD *)(a1 + 236) = 0; /*0x1020eb53*/
*(_WORD *)(a1 + 284) = 0; /*0x1020eb5a*/
*(_WORD *)(a1 + 160) = 0; /*0x1020eb61*/
return 1; /*0x1020eb68*/
}
}
