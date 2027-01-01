// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Seek
// address: 0x10005120
// end: 0x1000513e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Seek()
{
int result; // eax

result = -1; /*0x10005126*/
if ( dword_1079A138 != 3 ) /*0x1000512c*/
return -1; /*0x1000512e*/
if ( dword_1079A100 != nullptr ) /*0x1000513a*/
return dword_1079A100(); /*0x1000513c*/
return result; /*0x10005131*/
}
