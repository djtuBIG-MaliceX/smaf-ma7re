// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_file2
// address: 0x10288ea1
// end: 0x10288ec4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock_file2(int a1, int a2)
{
if ( a1 >= 20 ) /*0x10288ea8*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)(a2 + 32)); /*0x10288ebd*/
else
_lock(a1: a1 + 16); /*0x10288eae*/
}
