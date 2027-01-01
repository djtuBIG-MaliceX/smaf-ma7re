// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Control
// address: 0x10004e70
// end: 0x10004e8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Control()
{
int result; // eax

result = -1; /*0x10004e76*/
if ( dword_1079A138 != 3 ) /*0x10004e7c*/
return -1; /*0x10004e7e*/
if ( dword_1079A08C != nullptr ) /*0x10004e8a*/
return dword_1079A08C(); /*0x10004e8c*/
return result; /*0x10004e81*/
}
