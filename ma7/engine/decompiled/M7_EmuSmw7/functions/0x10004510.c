// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_DeviceControlEx
// address: 0x10004510
// end: 0x1000452e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_DeviceControlEx()
{
int result; // eax

result = -1; /*0x10004516*/
if ( dword_1079A138 != 3 ) /*0x1000451c*/
return -1; /*0x1000451e*/
if ( dword_10799F60 != nullptr ) /*0x1000452a*/
return dword_10799F60(); /*0x1000452c*/
return result; /*0x10004521*/
}
