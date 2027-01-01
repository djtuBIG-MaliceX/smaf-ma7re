// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1028E836
// address: 0x1028e836
// end: 0x1028e856
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1028E836(int a1)
{
if ( *(_DWORD *)(a1 + 40) == 0 ) /*0x1028e83f*/
{
AfxEndDeferRegisterClass(a1: 1); /*0x1028e843*/
*(_DWORD *)(a1 + 40) = "AfxWnd70s"; /*0x1028e848*/
}
return 1; /*0x1028e852*/
}
