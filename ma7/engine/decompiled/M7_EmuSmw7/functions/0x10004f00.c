// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_Terminate
// address: 0x10004f00
// end: 0x10004f10
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_Terminate()
{
int result; // eax

result = -1; /*0x10004f06*/
if ( dword_1079A0A0 != nullptr ) /*0x10004f0b*/
return dword_1079A0A0(); /*0x10004f0d*/
return result; /*0x10004f0f*/
}
