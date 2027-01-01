// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __unlock_file
// address: 0x10288ec4
// end: 0x10288ef3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl _unlock_file(FILE *Stream)
{
if ( Stream < (FILE *)&off_10799208 || Stream > &stru_10799468 ) /*0x10288ed6*/
LeaveCriticalSection(lpCriticalSection: (LPCRITICAL_SECTION)&Stream[1]); /*0x10288eec*/
else
_unlock(a1: (((char *)Stream - (char *)&off_10799208) >> 5) + 16); /*0x10288ee1*/
}
