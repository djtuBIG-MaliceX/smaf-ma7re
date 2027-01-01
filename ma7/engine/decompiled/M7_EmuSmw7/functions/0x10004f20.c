// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_DeviceControlEx
// address: 0x10004f20
// end: 0x10004f30
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_DeviceControlEx()
{
int result; // eax

result = -1; /*0x10004f26*/
if ( dword_1079A0A8 != nullptr ) /*0x10004f2b*/
return dword_1079A0A8(); /*0x10004f2d*/
return result; /*0x10004f2f*/
}
