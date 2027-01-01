// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200C50
// address: 0x10200c50
// end: 0x10200c6d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200C50(int a1)
{
if ( *(_DWORD *)(dword_10A6FB48 + 4 * a1) == 0 ) /*0x10200c5d*/
return -1; /*0x10200c69*/
*(_DWORD *)(dword_10A6FB48 + 4 * a1) = 0; /*0x10200c5f*/
return 0; /*0x10200c68*/
}
