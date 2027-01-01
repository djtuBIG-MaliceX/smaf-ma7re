// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5960
// address: 0x100a5960
// end: 0x100a5996
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A5960(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x100a5966*/
return -2; /*0x100a5966*/
v2 = *(_DWORD **)(a1 + 4); /*0x100a5968*/
if ( v2 == nullptr ) /*0x100a596d*/
return -2; /*0x100a596f*/
if ( a2 == nullptr ) /*0x100a597c*/
return -2; /*0x100a597e*/
if ( *v2 == 1 ) /*0x100a5988*/
return sub_100A4DC0(a1: v2, a2); /*0x100a598f*/
return -1; /*0x100a5974*/
}
