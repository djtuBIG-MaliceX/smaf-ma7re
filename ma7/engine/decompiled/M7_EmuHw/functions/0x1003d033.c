// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock
// address: 0x1003d033
// end: 0x1003d048
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock(int a1)
{
LeaveCriticalSection(lpCriticalSection: *(&lpCriticalSection + 2 * a1)); /*0x1003d040*/
}
