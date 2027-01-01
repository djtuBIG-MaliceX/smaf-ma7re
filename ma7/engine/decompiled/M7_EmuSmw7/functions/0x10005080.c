// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_GetInfo
// address: 0x10005080
// end: 0x1000509e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_GetInfo()
{
int result; // eax

result = -1; /*0x10005086*/
if ( dword_1079A138 != 3 ) /*0x1000508c*/
return -1; /*0x1000508e*/
if ( dword_1079A0F0 != nullptr ) /*0x1000509a*/
return dword_1079A0F0(); /*0x1000509c*/
return result; /*0x10005091*/
}
