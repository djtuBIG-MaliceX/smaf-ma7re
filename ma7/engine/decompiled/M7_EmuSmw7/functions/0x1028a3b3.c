// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_fhandle
// address: 0x1028a3b3
// end: 0x1028a3d5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_fhandle(int a1)
{
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(dword_10AB89A0[a1 >> 5] + 36 * (a1 & 0x1F) + 12)); /*0x1028a3ce*/
}
