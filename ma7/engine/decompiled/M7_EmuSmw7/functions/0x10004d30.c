// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Open
// address: 0x10004d30
// end: 0x10004d4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Open()
{
int result; // eax

result = -1; /*0x10004d36*/
if ( dword_1079A138 != 3 ) /*0x10004d3c*/
return -1; /*0x10004d3e*/
if ( dword_1079A064 != nullptr ) /*0x10004d4a*/
return dword_1079A064(); /*0x10004d4c*/
return result; /*0x10004d41*/
}
