// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258010
// address: 0x10258010
// end: 0x10258047
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10258010(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x10258016*/
return -2; /*0x10258018*/
v3 = *(_DWORD **)(a1 + 4); /*0x1025801f*/
if ( v3 == nullptr ) /*0x10258024*/
return -2; /*0x10258026*/
if ( (*a2 & 1) != 0 ) /*0x10258034*/
sub_101F1CA0(a1: (int)v3); /*0x10258038*/
*v3 = 1; /*0x1025803d*/
return 0; /*0x1025801d*/
}
