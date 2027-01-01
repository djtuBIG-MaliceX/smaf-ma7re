// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10256460
// address: 0x10256460
// end: 0x10256548
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10256460(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x1025646b*/
return -2; /*0x10256475*/
v4 = *(_DWORD *)(a1 + 4); /*0x10256477*/
if ( v4 == 0 ) /*0x1025647c*/
return -2; /*0x10256487*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x102564a4*/
return -2; /*0x1025649b*/
v5 = *(_DWORD *)(v4 + 4); /*0x102564a6*/
v6 = *(_DWORD *)(v4 + 8); /*0x102564a9*/
*(_BYTE *)v4 = 0; /*0x102564ac*/
v8 = v5; /*0x102564b1*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x102564b5*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x102564bb*/
*(_BYTE *)(v4 + 2833) = -1; /*0x102564c0*/
*(_BYTE *)(v4 + 2834) = -1; /*0x102564c6*/
v7 = v6; /*0x102564ce*/
*(_DWORD *)(v4 + 12) = 0; /*0x102564d2*/
*(_BYTE *)(v4 + 1) = 0; /*0x102564d5*/
*(_BYTE *)(v4 + 2830) = 0; /*0x102564d8*/
*(_BYTE *)(v4 + 2831) = 0; /*0x102564de*/
*(_BYTE *)(v4 + 2832) = 0; /*0x102564e4*/
*(_DWORD *)(v4 + 76) = 4; /*0x102564ea*/
*(_DWORD *)(v4 + 80) = 256; /*0x102564f1*/
sub_10117EC0(a1); /*0x102564f8*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x10256500*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x10256534*/
return -1; /*0x1025652c*/
goto LABEL_15; /*0x10256534*/
}
result = sub_102555A0(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x10256509*/
if ( result >= 0 ) /*0x10256513*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x10256536*/
*(_BYTE *)v4 = 1; /*0x1025653e*/
return 0; /*0x10256543*/
}
return result; /*0x1025646d*/
}
