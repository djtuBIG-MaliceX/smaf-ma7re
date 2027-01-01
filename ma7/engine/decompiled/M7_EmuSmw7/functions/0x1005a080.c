// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A080
// address: 0x1005a080
// end: 0x1005a09f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A080(int a1, int a2)
{
if ( *(_DWORD *)(dword_107EF208 + 4 * a1) != 0 ) /*0x1005a08d*/
return -3; /*0x1005a08f*/
*(_DWORD *)(dword_107EF208 + 4 * a1) = a2; /*0x1005a099*/
return 0; /*0x1005a094*/
}
