// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Stop
// address: 0x10004ed0
// end: 0x10004eee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Stop()
{
int result; // eax

result = -1; /*0x10004ed6*/
if ( dword_1079A138 != 3 ) /*0x10004edc*/
return -1; /*0x10004ede*/
if ( dword_1079A098 != nullptr ) /*0x10004eea*/
return dword_1079A098(); /*0x10004eec*/
return result; /*0x10004ee1*/
}
