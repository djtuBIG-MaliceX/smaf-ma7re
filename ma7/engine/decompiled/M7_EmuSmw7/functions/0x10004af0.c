// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Seek
// address: 0x10004af0
// end: 0x10004b0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Seek()
{
int result; // eax

result = -1; /*0x10004af6*/
if ( dword_1079A138 != 3 ) /*0x10004afc*/
return -1; /*0x10004afe*/
if ( dword_1079A01C != nullptr ) /*0x10004b0a*/
return dword_1079A01C(); /*0x10004b0c*/
return result; /*0x10004b01*/
}
