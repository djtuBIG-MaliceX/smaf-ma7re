// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Unload
// address: 0x10004a50
// end: 0x10004a6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Unload()
{
int result; // eax

result = -1; /*0x10004a56*/
if ( dword_1079A138 != 3 ) /*0x10004a5c*/
return -1; /*0x10004a5e*/
if ( dword_1079A008 != nullptr ) /*0x10004a6a*/
return dword_1079A008(); /*0x10004a6c*/
return result; /*0x10004a61*/
}
