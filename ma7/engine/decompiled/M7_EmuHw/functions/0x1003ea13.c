// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __FF_MSGBANNER
// address: 0x1003ea13
// end: 0x1003ea4c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int _FF_MSGBANNER()
{
unsigned int result; // eax

result = dword_10238634; /*0x1003ea13*/
if ( dword_10238634 == 1 || dword_10238634 == 0 && dword_10238638 == 1 ) /*0x1003ea28*/
{
_NMSG_WRITE(NumberOfBytesWritten: 0xFCu); /*0x1003ea2f*/
if ( dword_102388FC != nullptr ) /*0x1003ea3c*/
dword_102388FC(); /*0x1003ea3e*/
return _NMSG_WRITE(NumberOfBytesWritten: 0xFFu); /*0x1003ea45*/
}
return result; /*0x1003ea4b*/
}
