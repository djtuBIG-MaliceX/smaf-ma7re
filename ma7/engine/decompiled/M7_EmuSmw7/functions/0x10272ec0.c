// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272EC0
// address: 0x10272ec0
// end: 0x10272efe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272EC0(int a1, _DWORD *a2)
{
int v2; // esi
bool v3; // zf

*(_DWORD *)(a1 + 52) = *a2; /*0x10272ece*/
*(_DWORD *)(a1 + 56) = a2[1]; /*0x10272ed3*/
v2 = *(_DWORD *)(a1 + 40) | 4; /*0x10272edc*/
v3 = *(_WORD *)(a1 + 50) == 0; /*0x10272edf*/
*(_DWORD *)(a1 + 60) = a2[2]; /*0x10272ee4*/
*(_DWORD *)(a1 + 40) = v2; /*0x10272ee7*/
if ( !v3 ) /*0x10272eed*/
{
*(_WORD *)(a1 + 50) = 0; /*0x10272ef2*/
*(_DWORD *)(a1 + 40) = v2 | 1; /*0x10272ef8*/
}
return 0; /*0x10272eec*/
}
