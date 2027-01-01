// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Start
// address: 0x10004cf0
// end: 0x10004d0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Start()
{
int result; // eax

result = -1; /*0x10004cf6*/
if ( dword_1079A138 != 3 ) /*0x10004cfc*/
return -1; /*0x10004cfe*/
if ( dword_1079A05C != nullptr ) /*0x10004d0a*/
return dword_1079A05C(); /*0x10004d0c*/
return result; /*0x10004d01*/
}
