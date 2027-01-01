// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Start
// address: 0x10005140
// end: 0x1000515e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Start()
{
int result; // eax

result = -1; /*0x10005146*/
if ( dword_1079A138 != 3 ) /*0x1000514c*/
return -1; /*0x1000514e*/
if ( dword_1079A104 != nullptr ) /*0x1000515a*/
return dword_1079A104(); /*0x1000515c*/
return result; /*0x10005151*/
}
