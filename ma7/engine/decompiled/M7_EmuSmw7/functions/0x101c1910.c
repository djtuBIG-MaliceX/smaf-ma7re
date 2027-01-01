// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1910
// address: 0x101c1910
// end: 0x101c1943
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1910(int a1, int a2)
{
if ( a1 != 0 && (*(_BYTE *)(a1 + 1) == 0 || *(_BYTE *)(a1 + 1) == 1) ) /*0x101c192a*/
return sub_101F48D0(a1: (unsigned __int8)*(_DWORD *)a1, a2, a3: 0); /*0x101c193a*/
else
return -2; /*0x101c192c*/
}
