// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181910
// address: 0x10181910
// end: 0x10181948
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10181910(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x10181916*/
return -2; /*0x10181918*/
v2 = *(_DWORD **)(a1 + 4); /*0x1018191f*/
if ( v2 == nullptr ) /*0x10181924*/
return -2; /*0x10181926*/
if ( *v2 == 0 ) /*0x10181930*/
return -1; /*0x10181932*/
sub_100B2900(a1: *(_DWORD **)(a1 + 4)); /*0x10181939*/
*v2 = 0; /*0x1018193e*/
return 0; /*0x1018191d*/
}
