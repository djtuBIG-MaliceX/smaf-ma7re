// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2530
// address: 0x100b2530
// end: 0x100b2618
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_100B2530(int a1, int a2)
{
signed int result; // eax
int v4; // esi
int v5; // eax
int v6; // ecx
int v7; // [esp+8h] [ebp-4h]
int v8; // [esp+10h] [ebp+4h]

if ( a1 == 0 ) /*0x100b253b*/
return -2; /*0x100b2545*/
v4 = *(_DWORD *)(a1 + 4); /*0x100b2547*/
if ( v4 == 0 ) /*0x100b254c*/
return -2; /*0x100b2557*/
if ( a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x100b2574*/
return -2; /*0x100b256b*/
v5 = *(_DWORD *)(v4 + 4); /*0x100b2576*/
v6 = *(_DWORD *)(v4 + 8); /*0x100b2579*/
*(_BYTE *)v4 = 0; /*0x100b257c*/
v8 = v5; /*0x100b2581*/
*(_DWORD *)(v4 + 4) = *(_DWORD *)(a2 + 8); /*0x100b2585*/
*(_DWORD *)(v4 + 8) = *(_DWORD *)(a2 + 12); /*0x100b258b*/
*(_BYTE *)(v4 + 2833) = -1; /*0x100b2590*/
*(_BYTE *)(v4 + 2834) = -1; /*0x100b2596*/
v7 = v6; /*0x100b259e*/
*(_DWORD *)(v4 + 12) = 0; /*0x100b25a2*/
*(_BYTE *)(v4 + 1) = 0; /*0x100b25a5*/
*(_BYTE *)(v4 + 2830) = 0; /*0x100b25a8*/
*(_BYTE *)(v4 + 2831) = 0; /*0x100b25ae*/
*(_BYTE *)(v4 + 2832) = 0; /*0x100b25b4*/
*(_DWORD *)(v4 + 76) = 4; /*0x100b25ba*/
*(_DWORD *)(v4 + 80) = 256; /*0x100b25c1*/
sub_10117EC0(); /*0x100b25c8*/
if ( (*(_BYTE *)a2 & 1) == 0 ) /*0x100b25d0*/
{
if ( v8 != *(_DWORD *)(v4 + 4) || v7 != *(_DWORD *)(v4 + 8) ) /*0x100b2604*/
return -1; /*0x100b25fc*/
goto LABEL_15; /*0x100b2604*/
}
result = sub_100B1670(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x100b25d9*/
if ( result >= 0 ) /*0x100b25e3*/
{
LABEL_15:
*(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 52) + 1; /*0x100b2606*/
*(_BYTE *)v4 = 1; /*0x100b260e*/
return 0; /*0x100b2613*/
}
return result; /*0x100b253d*/
}
