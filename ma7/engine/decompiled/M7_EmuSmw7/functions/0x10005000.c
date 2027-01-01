// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Init
// address: 0x10005000
// end: 0x1000501e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Init()
{
int result; // eax

result = -1; /*0x10005006*/
if ( dword_1079A138 != 3 ) /*0x1000500c*/
return -1; /*0x1000500e*/
if ( dword_1079A0E0 != nullptr ) /*0x1000501a*/
return dword_1079A0E0(); /*0x1000501c*/
return result; /*0x10005011*/
}
