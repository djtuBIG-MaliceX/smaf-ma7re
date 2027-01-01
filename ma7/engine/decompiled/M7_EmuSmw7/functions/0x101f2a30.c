// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2A30
// address: 0x101f2a30
// end: 0x101f2a67
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F2A30(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x101f2a36*/
return -2; /*0x101f2a38*/
v3 = *(_DWORD **)(a1 + 4); /*0x101f2a3f*/
if ( v3 == nullptr ) /*0x101f2a44*/
return -2; /*0x101f2a46*/
if ( (*a2 & 1) != 0 ) /*0x101f2a54*/
sub_101F1CA0(a1: (int)v3); /*0x101f2a58*/
*v3 = 1; /*0x101f2a5d*/
return 0; /*0x101f2a3d*/
}
