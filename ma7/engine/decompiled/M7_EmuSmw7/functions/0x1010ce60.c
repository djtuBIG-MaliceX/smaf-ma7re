// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CE60
// address: 0x1010ce60
// end: 0x1010ce96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010CE60(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x1010ce66*/
return -2; /*0x1010ce66*/
v2 = *(_DWORD **)(a1 + 4); /*0x1010ce68*/
if ( v2 == nullptr ) /*0x1010ce6d*/
return -2; /*0x1010ce6f*/
if ( a2 == nullptr ) /*0x1010ce7c*/
return -2; /*0x1010ce7e*/
if ( *v2 == 1 ) /*0x1010ce88*/
return sub_1010C3F0(a1: v2, a2); /*0x1010ce8f*/
return -1; /*0x1010ce74*/
}
