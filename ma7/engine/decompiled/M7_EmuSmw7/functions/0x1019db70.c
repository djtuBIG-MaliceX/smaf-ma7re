// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DB70
// address: 0x1019db70
// end: 0x1019dbad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019DB70(int a1, _DWORD *a2)
{
int v2; // ecx
bool v3; // zf

*(_DWORD *)(a1 + 52) = *a2; /*0x1019db7e*/
*(_DWORD *)(a1 + 56) = a2[1]; /*0x1019db83*/
*(_DWORD *)(a1 + 60) = a2[2]; /*0x1019db89*/
v2 = *(_DWORD *)(a1 + 40) | 4; /*0x1019db8f*/
v3 = *(_WORD *)(a1 + 50) == 1; /*0x1019db97*/
*(_DWORD *)(a1 + 40) = v2; /*0x1019db9b*/
if ( !v3 ) /*0x1019db9f*/
{
*(_WORD *)(a1 + 50) = 1; /*0x1019dba3*/
*(_DWORD *)(a1 + 40) = v2 | 1; /*0x1019dba7*/
}
return 0; /*0x1019db9e*/
}
