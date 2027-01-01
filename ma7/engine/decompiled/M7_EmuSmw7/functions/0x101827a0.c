// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101827A0
// address: 0x101827a0
// end: 0x101827d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101827A0(int a1, _BYTE *a2)
{
_DWORD *v3; // esi

if ( a1 == 0 ) /*0x101827a6*/
return -2; /*0x101827a8*/
v3 = *(_DWORD **)(a1 + 4); /*0x101827af*/
if ( v3 == nullptr ) /*0x101827b4*/
return -2; /*0x101827b6*/
if ( (*a2 & 1) != 0 ) /*0x101827c4*/
sub_101F1CA0(); /*0x101827c8*/
*v3 = 1; /*0x101827cd*/
return 0; /*0x101827ad*/
}
