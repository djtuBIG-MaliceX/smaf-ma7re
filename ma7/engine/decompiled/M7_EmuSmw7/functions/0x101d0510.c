// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0510
// address: 0x101d0510
// end: 0x101d0549
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0510(int a1, int a2)
{
if ( dword_10A5028C != a1 || a2 != dword_10A50290 ) /*0x101d0525*/
return -2; /*0x101d0527*/
if ( dword_10A50298 != 1 ) /*0x101d0534*/
return -8; /*0x101d0536*/
dword_10A50290 = 0; /*0x101d053e*/
dword_10A50298 = 0; /*0x101d0543*/
return 0; /*0x101d052c*/
}
