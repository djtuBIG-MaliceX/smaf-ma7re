// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Close
// address: 0x10004e50
// end: 0x10004e6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Close()
{
int result; // eax

result = -1; /*0x10004e56*/
if ( dword_1079A138 != 3 ) /*0x10004e5c*/
return -1; /*0x10004e5e*/
if ( dword_1079A088 != nullptr ) /*0x10004e6a*/
return dword_1079A088(); /*0x10004e6c*/
return result; /*0x10004e61*/
}
