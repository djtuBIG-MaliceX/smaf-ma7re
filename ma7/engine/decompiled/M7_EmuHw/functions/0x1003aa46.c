// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __amsg_exit
// address: 0x1003aa46
// end: 0x1003aa79
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn _amsg_exit(DWORD NumberOfBytesWritten)
{
if ( dword_10238634 == 1 || dword_10238634 == 0 && dword_10238638 == 1 ) /*0x1003aa5b*/
_FF_MSGBANNER(); /*0x1003aa5d*/
_NMSG_WRITE(NumberOfBytesWritten); /*0x1003aa66*/
off_1021F110(Code: 255); /*0x1003aa70*/
}
