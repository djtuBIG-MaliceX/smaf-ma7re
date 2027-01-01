// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100197A0
// address: 0x100197a0
// end: 0x100197d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100197A0(int a1, int a2)
{
if ( a1 != 0 && (*(_BYTE *)(a1 + 1) == 0 || *(_BYTE *)(a1 + 1) == 1) ) /*0x100197ba*/
return sub_1004E0B0(a1: (unsigned __int8)*(_DWORD *)a1, a2, a3: 0); /*0x100197ca*/
else
return -2; /*0x100197bc*/
}
