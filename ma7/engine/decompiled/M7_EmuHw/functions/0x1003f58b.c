// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _abort
// address: 0x1003f58b
// end: 0x1003f5a2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn abort()
{
_NMSG_WRITE(NumberOfBytesWritten: 0xAu); /*0x1003f58d*/
raise(Signal: 22); /*0x1003f594*/
_exit(Code: 3); /*0x1003f59d*/
}
