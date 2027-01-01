// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3DF0
// address: 0x100b3df0
// end: 0x100b3e27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B3DF0(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x100b3df6*/
return -2; /*0x100b3df8*/
v3 = *(_DWORD **)(a1 + 4); /*0x100b3dff*/
if ( v3 == nullptr ) /*0x100b3e04*/
return -2; /*0x100b3e06*/
if ( (*a2 & 1) != 0 ) /*0x100b3e14*/
sub_101F1CA0(); /*0x100b3e18*/
*v3 = 1; /*0x100b3e1d*/
return 0; /*0x100b3dfd*/
}
