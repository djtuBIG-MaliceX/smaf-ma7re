// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Close
// address: 0x10004d50
// end: 0x10004d6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Close()
{
int result; // eax

result = -1; /*0x10004d56*/
if ( dword_1079A138 != 3 ) /*0x10004d5c*/
return -1; /*0x10004d5e*/
if ( dword_1079A068 != nullptr ) /*0x10004d6a*/
return dword_1079A068(); /*0x10004d6c*/
return result; /*0x10004d61*/
}
