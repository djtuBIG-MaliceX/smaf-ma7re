// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Stop
// address: 0x10004b30
// end: 0x10004b4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Stop()
{
int result; // eax

result = -1; /*0x10004b36*/
if ( dword_1079A138 != 3 ) /*0x10004b3c*/
return -1; /*0x10004b3e*/
if ( dword_1079A024 != nullptr ) /*0x10004b4a*/
return dword_1079A024(); /*0x10004b4c*/
return result; /*0x10004b41*/
}
