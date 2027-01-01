// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Seek
// address: 0x100045f0
// end: 0x1000460e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Seek()
{
int result; // eax

result = -1; /*0x100045f6*/
if ( dword_1079A138 != 3 ) /*0x100045fc*/
return -1; /*0x100045fe*/
if ( dword_10799F7C != nullptr ) /*0x1000460a*/
return dword_10799F7C(); /*0x1000460c*/
return result; /*0x10004601*/
}
