// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EB650
// address: 0x101eb650
// end: 0x101eb923
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_101EB650(int a1)
{
_DWORD *result; // eax
int v2; // edi
unsigned int v3; // ecx
_DWORD *v4; // edx
unsigned int v5; // ebp
unsigned __int8 *v6; // edi
unsigned int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // eax
_DWORD *v11; // esi
unsigned int v12; // ebp
unsigned int v13; // ebp
unsigned __int8 *v14; // esi
unsigned int v15; // eax
int v16; // edx
int v17; // edi
int v18; // ecx
int v19; // edx
unsigned __int8 v20; // al
unsigned int v21; // eax
unsigned __int8 v22; // cl
int v23; // edx
_DWORD *v24; // ebx
_DWORD *v25; // [esp+10h] [ebp-18h]
int v26; // [esp+14h] [ebp-14h]
int v27; // [esp+14h] [ebp-14h]
unsigned int v28; // [esp+18h] [ebp-10h]
_DWORD *v29; // [esp+1Ch] [ebp-Ch]
unsigned int v30; // [esp+20h] [ebp-8h]
unsigned int v31; // [esp+24h] [ebp-4h]

result = (_DWORD *)a1; /*0x101eb653*/
v2 = a1 + 3100; /*0x101eb65b*/
v3 = 0; /*0x101eb661*/
v4 = (_DWORD *)(a1 + 128); /*0x101eb663*/
v25 = (_DWORD *)(a1 + 3100); /*0x101eb669*/
v28 = 0; /*0x101eb66d*/
v29 = (_DWORD *)(a1 + 128); /*0x101eb671*/
do
{
v5 = 0; /*0x101eb678*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x101eb690*/
v30 = *(v4 - 10); /*0x101eb693*/
v7 = *v6; /*0x101eb699*/
v26 = 0; /*0x101eb69d*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x101eb6a1*/
{
v8 = 1; /*0x101eb6be*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x101eb6b2*/
v8 = 2; /*0x101eb6b4*/
}
v31 = v7; /*0x101eb6ca*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x101eb6f8*/
v5 += sub_101E5840(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x101eb704*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x101eb749*/
v3 = v28; /*0x101eb74d*/
break; /*0x101eb74d*/
}
v4 = v29; /*0x101eb6d6*/
v3 = v28; /*0x101eb6da*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x101eb751*/
v11 = *(_DWORD **)(a1 + 3104); /*0x101eb755*/
v12 = v8 + v5; /*0x101eb758*/
if ( v11 != nullptr ) /*0x101eb75c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x101eb761*/
if ( v12 < v30 ) /*0x101eb768*/
{
*v11 = v26 + v31; /*0x101eb78d*/
v11[5] = v6; /*0x101eb78f*/
v11[6] = v12; /*0x101eb792*/
v11[7] = v3; /*0x101eb795*/
sub_101E5B20(a1: v11, a2: v25); /*0x101eb798*/
v10 = (_DWORD *)(a1 + 3100); /*0x101eb79d*/
}
else
{
*v11 = *v4; /*0x101eb76c*/
v11[5] = v6; /*0x101eb76e*/
v11[6] = v12; /*0x101eb771*/
v11[7] = v3; /*0x101eb774*/
v11[1] = 255; /*0x101eb777*/
}
sub_1003F550(result: v10, a2: v11); /*0x101eb7a6*/
v4 = v29; /*0x101eb7ab*/
v3 = v28; /*0x101eb7af*/
result = (_DWORD *)a1; /*0x101eb7b3*/
v2 = a1 + 3100; /*0x101eb7b7*/
}
++v3; /*0x101eb7bb*/
v4 += 18; /*0x101eb7bc*/
v28 = v3; /*0x101eb7c2*/
v29 = v4; /*0x101eb7c6*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x101eb7d8*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x101eb7de*/
if ( result[158] > v13 ) /*0x101eb7e7*/
{
v14 = (unsigned __int8 *)result[147]; /*0x101eb7ed*/
v15 = *v14; /*0x101eb7f5*/
v16 = 0; /*0x101eb7f7*/
v27 = 0; /*0x101eb7fb*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x101eb7ff*/
{
v17 = 1; /*0x101eb81c*/
}
else
{
v17 = 2; /*0x101eb80d*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x101eb815*/
}
if ( v15 < v13 ) /*0x101eb823*/
{
while ( 1 ) /*0x101eb834*/
{
v18 = v15 + v27; /*0x101eb834*/
v19 = v17 + v16; /*0x101eb836*/
v20 = v14[v19]; /*0x101eb838*/
v27 = v18; /*0x101eb83d*/
if ( v20 == 0 ) /*0x101eb841*/
break; /*0x101eb841*/
if ( v20 == 0xFF ) /*0x101eb845*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x101eb85f*/
goto LABEL_36; /*0x101eb85f*/
v21 = v14[v19 + 2] + 3; /*0x101eb866*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x101eb856*/
}
LABEL_40:
v16 = v21 + v19; /*0x101eb89b*/
v15 = v14[v16]; /*0x101eb89f*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x101eb8a4*/
{
v17 = 1; /*0x101eb8c2*/
}
else
{
v17 = 2; /*0x101eb8b3*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x101eb8bb*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x101eb8d4*/
goto LABEL_44; /*0x101eb8d4*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x101eb875*/
{
v21 = 3; /*0x101eb881*/
if ( v14[v19 + 1] == 55 ) /*0x101eb886*/
{
v22 = v14[v19 + 2]; /*0x101eb888*/
if ( v22 < 0x80u ) /*0x101eb88f*/
*(_BYTE *)(a1 + 9116) = v22; /*0x101eb895*/
}
goto LABEL_40; /*0x101eb895*/
}
LABEL_36:
v21 = 2; /*0x101eb877*/
goto LABEL_40; /*0x101eb87c*/
}
LABEL_44:
v23 = v17 + v16; /*0x101eb8da*/
v24 = *(_DWORD **)(a1 + 3104); /*0x101eb8e0*/
if ( v24 != nullptr ) /*0x101eb8e5*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x101eb8ea*/
*v24 = v27 + v15; /*0x101eb8f3*/
v24[5] = v14; /*0x101eb8f7*/
v24[6] = v23; /*0x101eb8fa*/
v24[7] = 7; /*0x101eb8fd*/
sub_101E5FA0(a1: v24, a2: (int)v25); /*0x101eb904*/
return sub_1003F550(result: v25, a2: v24); /*0x101eb916*/
}
}
return result; /*0x101eb90d*/
}
