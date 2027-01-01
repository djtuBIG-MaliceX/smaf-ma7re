// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B270
// address: 0x1011b270
// end: 0x1011b2a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011B270(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x1011b276*/
return -2; /*0x1011b278*/
v3 = *(_DWORD **)(a1 + 4); /*0x1011b27f*/
if ( v3 == nullptr ) /*0x1011b284*/
return -2; /*0x1011b286*/
if ( (*a2 & 1) != 0 ) /*0x1011b294*/
sub_101F1CA0(); /*0x1011b298*/
*v3 = 1; /*0x1011b29d*/
return 0; /*0x1011b27d*/
}
