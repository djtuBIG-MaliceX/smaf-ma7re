// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Open
// address: 0x10004e30
// end: 0x10004e4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Open()
{
int result; // eax

result = -1; /*0x10004e36*/
if ( dword_1079A138 != 3 ) /*0x10004e3c*/
return -1; /*0x10004e3e*/
if ( dword_1079A084 != nullptr ) /*0x10004e4a*/
return dword_1079A084(); /*0x10004e4c*/
return result; /*0x10004e41*/
}
