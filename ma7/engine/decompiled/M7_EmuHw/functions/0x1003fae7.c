// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_file2
// address: 0x1003fae7
// end: 0x1003fb0a
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_file2(int a1, int a2)
{
if ( a1 >= 20 ) /*0x1003faee*/
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(a2 + 32)); /*0x1003fb03*/
else
_unlock(a1: a1 + 16); /*0x1003faf4*/
}
