// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Check
// address: 0x10005060
// end: 0x1000507e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Check()
{
int result; // eax

result = -1; /*0x10005066*/
if ( dword_1079A138 != 3 ) /*0x1000506c*/
return -1; /*0x1000506e*/
if ( dword_1079A0EC != nullptr ) /*0x1000507a*/
return dword_1079A0EC(); /*0x1000507c*/
return result; /*0x10005071*/
}
