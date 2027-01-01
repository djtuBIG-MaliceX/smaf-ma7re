// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSound_Pause
// address: 0x10004fe0
// end: 0x10004ff0
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSound_Pause()
{
int result; // eax

result = -1; /*0x10004fe6*/
if ( dword_1079A0D4 != nullptr ) /*0x10004feb*/
return dword_1079A0D4(); /*0x10004fed*/
return result; /*0x10004fef*/
}
