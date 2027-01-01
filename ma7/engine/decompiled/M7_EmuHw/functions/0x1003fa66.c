// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_file
// address: 0x1003fa66
// end: 0x1003fa95
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock_file(FILE *Stream)
{
if ( Stream < (FILE *)&off_1021F640 || Stream > &stru_1021F8A0 ) /*0x1003fa78*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)&Stream[1]); /*0x1003fa8e*/
else
_lock(a1: (((char *)Stream - (char *)&off_1021F640) >> 5) + 16); /*0x1003fa83*/
}
