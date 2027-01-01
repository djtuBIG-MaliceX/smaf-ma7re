// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_DevCtrl
// address: 0x10005040
// end: 0x1000505e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_DevCtrl()
{
int result; // eax

result = -1; /*0x10005046*/
if ( dword_1079A138 != 3 ) /*0x1000504c*/
return -1; /*0x1000504e*/
if ( dword_1079A0E8 != nullptr ) /*0x1000505a*/
return dword_1079A0E8(); /*0x1000505c*/
return result; /*0x10005051*/
}
