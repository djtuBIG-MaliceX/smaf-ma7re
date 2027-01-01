// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __seh_longjmp_unwind@4
// address: 0x1003dd76
// end: 0x1003dd91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall _seh_longjmp_unwind(int a1)
{
return _local_unwind2(a1: *(_DWORD *)(a1 + 24), a2: *(_DWORD *)(a1 + 28)); /*0x1003dd8d*/
}
