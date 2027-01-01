// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_file2
// address: 0x1003fa95
// end: 0x1003fab8
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock_file2(int a1, int a2)
{
if ( a1 >= 20 ) /*0x1003fa9c*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(a2 + 32)); /*0x1003fab1*/
else
_lock(a1: a1 + 16); /*0x1003faa2*/
}
