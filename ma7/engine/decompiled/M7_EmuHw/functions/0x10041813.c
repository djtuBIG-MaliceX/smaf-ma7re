// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_fhandle
// address: 0x10041813
// end: 0x10041835
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_fhandle(int a1)
{
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(dword_10239D60[a1 >> 5] + 36 * (a1 & 0x1F) + 12)); /*0x1004182e*/
}
