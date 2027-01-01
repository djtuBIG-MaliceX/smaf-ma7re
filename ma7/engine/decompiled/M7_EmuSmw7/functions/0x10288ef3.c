// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_file2
// address: 0x10288ef3
// end: 0x10288f16
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_file2(int a1, int a2)
{
if ( a1 >= 20 ) /*0x10288efa*/
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(a2 + 32)); /*0x10288f0f*/
else
_unlock(a1: a1 + 16); /*0x10288f00*/
}
