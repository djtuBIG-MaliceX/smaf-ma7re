// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Start
// address: 0x10004b10
// end: 0x10004b2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Start()
{
int result; // eax

result = -1; /*0x10004b16*/
if ( dword_1079A138 != 3 ) /*0x10004b1c*/
return -1; /*0x10004b1e*/
if ( dword_1079A020 != nullptr ) /*0x10004b2a*/
return dword_1079A020(); /*0x10004b2c*/
return result; /*0x10004b21*/
}
