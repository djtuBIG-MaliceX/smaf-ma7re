// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_file
// address: 0x1003fab8
// end: 0x1003fae7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_file(FILE *Stream)
{
if ( Stream < (FILE *)&off_1021F640 || Stream > &stru_1021F8A0 ) /*0x1003faca*/
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)&Stream[1]); /*0x1003fae0*/
else
_unlock(a1: (((char *)Stream - (char *)&off_1021F640) >> 5) + 16); /*0x1003fad5*/
}
