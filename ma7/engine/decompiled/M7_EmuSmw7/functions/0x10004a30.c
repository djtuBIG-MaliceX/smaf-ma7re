// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Load
// address: 0x10004a30
// end: 0x10004a4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Load()
{
int result; // eax

result = -1; /*0x10004a36*/
if ( dword_1079A138 != 3 ) /*0x10004a3c*/
return -1; /*0x10004a3e*/
if ( dword_1079A004 != nullptr ) /*0x10004a4a*/
return dword_1079A004(); /*0x10004a4c*/
return result; /*0x10004a41*/
}
