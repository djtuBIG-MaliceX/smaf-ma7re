// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3940
// address: 0x101e3940
// end: 0x101e3976
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E3940(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x101e3946*/
return -2; /*0x101e3948*/
v2 = *(_DWORD **)(a1 + 4); /*0x101e394f*/
if ( v2 == nullptr ) /*0x101e3954*/
return -2; /*0x101e3956*/
if ( *v2 == 0 ) /*0x101e3960*/
return -1; /*0x101e3962*/
sub_10172130(a1: v2); /*0x101e3967*/
*v2 = 0; /*0x101e396c*/
return 0; /*0x101e394d*/
}
