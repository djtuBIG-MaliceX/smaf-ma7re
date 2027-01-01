// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Ctrl
// address: 0x10005100
// end: 0x1000511e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Ctrl()
{
int result; // eax

result = -1; /*0x10005106*/
if ( dword_1079A138 != 3 ) /*0x1000510c*/
return -1; /*0x1000510e*/
if ( dword_1079A0FC != nullptr ) /*0x1000511a*/
return dword_1079A0FC(); /*0x1000511c*/
return result; /*0x10005111*/
}
