// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __lock_file
// address: 0x10288e72
// end: 0x10288ea1
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _lock_file(FILE *Stream)
{
if ( Stream < (FILE *)&off_10799208 || Stream > &stru_10799468 ) /*0x10288e84*/
EnterCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)&Stream[1]); /*0x10288e9a*/
else
_lock(a1: (((char *)Stream - (char *)&off_10799208) >> 5) + 16); /*0x10288e8f*/
}
