// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1E50
// address: 0x100c1e50
// end: 0x100c1e6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1E50(int a1, int a2)
{
if ( *(_DWORD *)(dword_10994D58 + 4 * a1) != 0 ) /*0x100c1e5d*/
return -3; /*0x100c1e5f*/
*(_DWORD *)(dword_10994D58 + 4 * a1) = a2; /*0x100c1e69*/
return 0; /*0x100c1e64*/
}
