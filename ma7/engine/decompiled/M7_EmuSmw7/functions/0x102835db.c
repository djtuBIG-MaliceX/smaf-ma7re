// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock
// address: 0x102835db
// end: 0x1028360c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock(int a1)
{
LPCRITICAL_SECTION *v1; // esi

v1 = &lpCriticalSection + 2 * a1; /*0x102835e2*/
if ( *v1 == nullptr && _mtinitlocknum(a1) == 0 ) /*0x102835f7*/
_amsg_exit(NumberOfBytesWritten: 0x11u); /*0x102835fb*/
EnterCriticalSection(lpCriticalSection: *v1); /*0x10283603*/
}
