// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Load
// address: 0x10004df0
// end: 0x10004e0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Load()
{
int result; // eax

result = -1; /*0x10004df6*/
if ( dword_1079A138 != 3 ) /*0x10004dfc*/
return -1; /*0x10004dfe*/
if ( dword_1079A07C != nullptr ) /*0x10004e0a*/
return dword_1079A07C(); /*0x10004e0c*/
return result; /*0x10004e01*/
}
