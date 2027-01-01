// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A160
// address: 0x1004a160
// end: 0x1004a248
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1004A160(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x1004a16b*/
return -2; /*0x1004a175*/
v4 = *(_DWORD *)(a1 + 4); /*0x1004a177*/
if ( v4 == 0 ) /*0x1004a17c*/
return -2; /*0x1004a187*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x1004a1a4*/
return -2; /*0x1004a19b*/
v5 = *(_DWORD *)(v4 + 4); /*0x1004a1a6*/
v6 = *(_DWORD *)(v4 + 8); /*0x1004a1a9*/
*(_BYTE *)v4 = 0; /*0x1004a1ac*/
v8 = v5; /*0x1004a1b1*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x1004a1b5*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x1004a1bb*/
*(_BYTE *)(v4 + 2833) = -1; /*0x1004a1c0*/
*(_BYTE *)(v4 + 2834) = -1; /*0x1004a1c6*/
v7 = v6; /*0x1004a1ce*/
*(_DWORD *)(v4 + 12) = 0; /*0x1004a1d2*/
*(_BYTE *)(v4 + 1) = 0; /*0x1004a1d5*/
*(_BYTE *)(v4 + 2830) = 0; /*0x1004a1d8*/
*(_BYTE *)(v4 + 2831) = 0; /*0x1004a1de*/
*(_BYTE *)(v4 + 2832) = 0; /*0x1004a1e4*/
*(_DWORD *)(v4 + 76) = 4; /*0x1004a1ea*/
*(_DWORD *)(v4 + 80) = 256; /*0x1004a1f1*/
sub_10117EC0(); /*0x1004a1f8*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x1004a200*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x1004a234*/
return -1; /*0x1004a22c*/
goto LABEL_15; /*0x1004a234*/
}
result = sub_100492A0(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x1004a209*/
if ( result >= 0 ) /*0x1004a213*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x1004a236*/
*(_BYTE *)v4 = 1; /*0x1004a23e*/
return 0; /*0x1004a243*/
}
return result; /*0x1004a16d*/
}
