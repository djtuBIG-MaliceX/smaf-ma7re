// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock
// address: 0x10283526
// end: 0x1028353b
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock(int a1)
{
LeaveCriticalSection(lpCriticalSection: *(&lpCriticalSection + 2 * a1)); /*0x10283533*/
}
