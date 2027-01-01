// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Stop
// address: 0x10005160
// end: 0x1000517e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Stop()
{
int result; // eax

result = -1; /*0x10005166*/
if ( dword_1079A138 != 3 ) /*0x1000516c*/
return -1; /*0x1000516e*/
if ( dword_1079A108 != nullptr ) /*0x1000517a*/
return dword_1079A108(); /*0x1000517c*/
return result; /*0x10005171*/
}
