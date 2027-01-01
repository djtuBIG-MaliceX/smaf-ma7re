// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171610
// address: 0x10171610
// end: 0x10171634
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171610(int a1)
{
_BYTE *v2; // eax

if ( a1 != 0 && (v2 = *(_BYTE **)(a1 + 4)) != nullptr )
return *v2 != 1 ? -1 : 64;
else
return -2; /*0x10171618*/
}
