// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Unload
// address: 0x10004e10
// end: 0x10004e2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Unload()
{
int result; // eax

result = -1; /*0x10004e16*/
if ( dword_1079A138 != 3 ) /*0x10004e1c*/
return -1; /*0x10004e1e*/
if ( dword_1079A080 != nullptr ) /*0x10004e2a*/
return dword_1079A080(); /*0x10004e2c*/
return result; /*0x10004e21*/
}
