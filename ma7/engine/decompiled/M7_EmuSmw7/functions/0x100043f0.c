// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_SetMode
// address: 0x100043f0
// end: 0x1000440e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_SetMode()
{
int result; // eax

result = -1; /*0x100043f6*/
if ( dword_1079A138 != 3 ) /*0x100043fc*/
return -1; /*0x100043fe*/
if ( dword_10799F3C != nullptr ) /*0x1000440a*/
return dword_10799F3C(); /*0x1000440c*/
return result; /*0x10004401*/
}
