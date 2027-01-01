// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0F50
// address: 0x101f0f50
// end: 0x101f1038
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101F0F50(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x101f0f5b*/
return -2; /*0x101f0f65*/
v4 = *(_DWORD *)(a1 + 4); /*0x101f0f67*/
if ( v4 == 0 ) /*0x101f0f6c*/
return -2; /*0x101f0f77*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x101f0f94*/
return -2; /*0x101f0f8b*/
v5 = *(_DWORD *)(v4 + 4); /*0x101f0f96*/
v6 = *(_DWORD *)(v4 + 8); /*0x101f0f99*/
*(_BYTE *)v4 = 0; /*0x101f0f9c*/
v8 = v5; /*0x101f0fa1*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x101f0fa5*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x101f0fab*/
*(_BYTE *)(v4 + 2961) = -1; /*0x101f0fb0*/
*(_BYTE *)(v4 + 2962) = -1; /*0x101f0fb6*/
v7 = v6; /*0x101f0fbe*/
*(_DWORD *)(v4 + 12) = 0; /*0x101f0fc2*/
*(_BYTE *)(v4 + 1) = 0; /*0x101f0fc5*/
*(_BYTE *)(v4 + 2958) = 0; /*0x101f0fc8*/
*(_BYTE *)(v4 + 2959) = 0; /*0x101f0fce*/
*(_BYTE *)(v4 + 2960) = 0; /*0x101f0fd4*/
*(_DWORD *)(v4 + 76) = 4; /*0x101f0fda*/
*(_DWORD *)(v4 + 80) = 256; /*0x101f0fe1*/
sub_101EF320(a1); /*0x101f0fe8*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x101f0ff0*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x101f1024*/
return -1; /*0x101f101c*/
goto LABEL_15; /*0x101f1024*/
}
result = sub_101F0060(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x101f0ff9*/
if ( result >= 0 ) /*0x101f1003*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x101f1026*/
*(_BYTE *)v4 = 1; /*0x101f102e*/
return 0; /*0x101f1033*/
}
return result; /*0x101f0f5d*/
}
