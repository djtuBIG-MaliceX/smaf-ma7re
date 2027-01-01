// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_DeviceControl
// address: 0x10004f10
// end: 0x10004f20
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_DeviceControl()
{
int result; // eax

result = -1; /*0x10004f16*/
if ( dword_1079A0A4 != nullptr ) /*0x10004f1b*/
return dword_1079A0A4(); /*0x10004f1d*/
return result; /*0x10004f1f*/
}
