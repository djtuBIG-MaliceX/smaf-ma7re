// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __FF_MSGBANNER
// address: 0x1028721c
// end: 0x10287255
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int _FF_MSGBANNER()
{
unsigned int result; // eax

result = dword_10AB7448; /*0x1028721c*/
if ( dword_10AB7448 == 1 || dword_10AB7448 == 0 && dword_10AB744C == 1 ) /*0x10287231*/
{
_NMSG_WRITE(NumberOfBytesWritten: 0xFCu); /*0x10287238*/
if ( dword_10AB776C != nullptr ) /*0x10287245*/
dword_10AB776C(); /*0x10287247*/
return _NMSG_WRITE(NumberOfBytesWritten: 0xFFu); /*0x1028724e*/
}
return result; /*0x10287254*/
}
