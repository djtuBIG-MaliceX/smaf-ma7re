// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Unload
// address: 0x10005180
// end: 0x1000519e
// pseudocode: provider-specific Hex-Rays C (not original source)

int MaSmw_Unload()
{
int result; // eax

result = -1; /*0x10005186*/
if ( dword_1079A138 != 3 ) /*0x1000518c*/
return -1; /*0x1000518e*/
if ( dword_1079A10C != nullptr ) /*0x1000519a*/
return dword_1079A10C(); /*0x1000519c*/
return result; /*0x10005191*/
}
