// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_GetMode
// address: 0x10004410
// end: 0x1000442e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_GetMode()
{
int result; // eax

result = -1; /*0x10004416*/
if ( dword_1079A138 != 3 ) /*0x1000441c*/
return -1; /*0x1000441e*/
if ( dword_10799F40 != nullptr ) /*0x1000442a*/
return dword_10799F40(); /*0x1000442c*/
return result; /*0x10004421*/
}
