// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101903C0
// address: 0x101903c0
// end: 0x101903dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101903C0(int a1)
{
if ( *(_DWORD *)(dword_10A15228 + 4 * a1) == 0 ) /*0x101903cd*/
return -1; /*0x101903d9*/
*(_DWORD *)(dword_10A15228 + 4 * a1) = 0; /*0x101903cf*/
return 0; /*0x101903d8*/
}
