// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119A00
// address: 0x10119a00
// end: 0x10119ae8
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10119A00(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x10119a0b*/
return -2; /*0x10119a15*/
v4 = *(_DWORD *)(a1 + 4); /*0x10119a17*/
if ( v4 == 0 ) /*0x10119a1c*/
return -2; /*0x10119a27*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x10119a44*/
return -2; /*0x10119a3b*/
v5 = *(_DWORD *)(v4 + 4); /*0x10119a46*/
v6 = *(_DWORD *)(v4 + 8); /*0x10119a49*/
*(_BYTE *)v4 = 0; /*0x10119a4c*/
v8 = v5; /*0x10119a51*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x10119a55*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x10119a5b*/
*(_BYTE *)(v4 + 2833) = -1; /*0x10119a60*/
*(_BYTE *)(v4 + 2834) = -1; /*0x10119a66*/
v7 = v6; /*0x10119a6e*/
*(_DWORD *)(v4 + 12) = 0; /*0x10119a72*/
*(_BYTE *)(v4 + 1) = 0; /*0x10119a75*/
*(_BYTE *)(v4 + 2830) = 0; /*0x10119a78*/
*(_BYTE *)(v4 + 2831) = 0; /*0x10119a7e*/
*(_BYTE *)(v4 + 2832) = 0; /*0x10119a84*/
*(_DWORD *)(v4 + 76) = 4; /*0x10119a8a*/
*(_DWORD *)(v4 + 80) = 256; /*0x10119a91*/
sub_10117EC0(a1); /*0x10119a98*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x10119aa0*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x10119ad4*/
return -1; /*0x10119acc*/
goto LABEL_15; /*0x10119ad4*/
}
result = sub_10118B40(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x10119aa9*/
if ( result >= 0 ) /*0x10119ab3*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x10119ad6*/
*(_BYTE *)v4 = 1; /*0x10119ade*/
return 0; /*0x10119ae3*/
}
return result; /*0x10119a0d*/
}
