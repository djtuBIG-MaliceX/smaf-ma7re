// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101903A0
// address: 0x101903a0
// end: 0x101903bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101903A0(int a1, int a2)
{
if ( *(_DWORD *)(dword_10A15228 + 4 * a1) != 0 ) /*0x101903ad*/
return -3; /*0x101903af*/
*(_DWORD *)(dword_10A15228 + 4 * a1) = a2; /*0x101903b9*/
return 0; /*0x101903b4*/
}
