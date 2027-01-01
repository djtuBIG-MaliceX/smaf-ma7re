// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Open
// address: 0x10004a70
// end: 0x10004a8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Open()
{
int result; // eax

result = -1; /*0x10004a76*/
if ( dword_1079A138 != 3 ) /*0x10004a7c*/
return -1; /*0x10004a7e*/
if ( dword_1079A00C != nullptr ) /*0x10004a8a*/
return dword_1079A00C(); /*0x10004a8c*/
return result; /*0x10004a81*/
}
