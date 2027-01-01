// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_Close
// address: 0x10004f80
// end: 0x10004f90
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_Close()
{
int result; // eax

result = -1; /*0x10004f86*/
if ( dword_1079A0C0 != nullptr ) /*0x10004f8b*/
return dword_1079A0C0(); /*0x10004f8d*/
return result; /*0x10004f8f*/
}
