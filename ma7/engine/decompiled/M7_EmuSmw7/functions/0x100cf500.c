// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF500
// address: 0x100cf500
// end: 0x100cf53e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CF500(int a1, _DWORD *a2)
{
int v2; // ecx
bool v3; // zf

*(_DWORD *)(a1 + 52) = *a2; /*0x100cf50e*/
*(_DWORD *)(a1 + 56) = a2[1]; /*0x100cf513*/
*(_DWORD *)(a1 + 60) = a2[2]; /*0x100cf519*/
v2 = *(_DWORD *)(a1 + 40) | 4; /*0x100cf51f*/
v3 = *(_WORD *)(a1 + 50) == 2; /*0x100cf527*/
*(_DWORD *)(a1 + 40) = v2; /*0x100cf52b*/
if ( !v3 ) /*0x100cf52f*/
{
*(_WORD *)(a1 + 50) = 2; /*0x100cf534*/
*(_DWORD *)(a1 + 40) = v2 | 1; /*0x100cf538*/
}
return 0; /*0x100cf52e*/
}
