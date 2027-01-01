// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _abort
// address: 0x1028857d
// end: 0x10288594
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn abort()
{
_NMSG_WRITE(NumberOfBytesWritten: 0xAu); /*0x1028857f*/
raise(Signal: 22); /*0x10288586*/
_exit(Code: 3); /*0x1028858f*/
}
