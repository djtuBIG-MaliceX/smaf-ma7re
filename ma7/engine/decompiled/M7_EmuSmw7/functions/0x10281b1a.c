// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __amsg_exit
// address: 0x10281b1a
// end: 0x10281b4d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __noreturn _amsg_exit(DWORD NumberOfBytesWritten)
{
if ( dword_10AB7448 == 1 || dword_10AB7448 == 0 && dword_10AB744C == 1 ) /*0x10281b2f*/
_FF_MSGBANNER(); /*0x10281b31*/
_NMSG_WRITE(NumberOfBytesWritten); /*0x10281b3a*/
off_107989E0(Code: 255); /*0x10281b44*/
}
