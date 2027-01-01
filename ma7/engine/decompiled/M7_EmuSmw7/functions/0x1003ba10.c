// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BA10
// address: 0x1003ba10
// end: 0x1003ba74
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003BA10(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1003ba16*/
return -2; /*0x1003ba1d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1003ba1f*/
if ( v3 == 0 || a2 == 0 ) /*0x1003ba2c*/
return -2; /*0x1003ba2c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1003ba31*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x1003ba49*/
*(_DWORD *)(v3 + 36) = 0; /*0x1003ba4d*/
*(_DWORD *)(v3 + 44) = 0; /*0x1003ba54*/
result = sub_1003B850(a1: 0, a2: *(_DWORD *)(a2 + 12), a3: *(_DWORD *)(a2 + 8), a4: (_DWORD *)v3); /*0x1003ba63*/
if ( result < 0 ) /*0x1003ba6a*/
return result; /*0x1003ba6a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x1003ba40*/
{
return -2; /*0x1003ba48*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x1003ba6c*/
return 0; /*0x1003ba1d*/
}
