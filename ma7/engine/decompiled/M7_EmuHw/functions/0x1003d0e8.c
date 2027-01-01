// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock
// address: 0x1003d0e8
// end: 0x1003d119
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock(int a1)
{
LPCRITICAL_SECTION *v1; // esi

v1 = &lpCriticalSection + 2 * a1; /*0x1003d0ef*/
if ( *v1 == nullptr && _mtinitlocknum(a1) == 0 ) /*0x1003d104*/
_amsg_exit(NumberOfBytesWritten: 0x11u); /*0x1003d108*/
EnterCriticalSection(lpCriticalSection: *v1); /*0x1003d110*/
}
