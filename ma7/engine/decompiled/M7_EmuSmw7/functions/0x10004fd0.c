// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_Stop
// address: 0x10004fd0
// end: 0x10004fe0
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_Stop()
{
int result; // eax

result = -1; /*0x10004fd6*/
if ( dword_1079A0DC != nullptr ) /*0x10004fdb*/
return dword_1079A0DC(); /*0x10004fdd*/
return result; /*0x10004fdf*/
}
