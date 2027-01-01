// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Close
// address: 0x10004c90
// end: 0x10004cae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Close()
{
int result; // eax

result = -1; /*0x10004c96*/
if ( dword_1079A138 != 3 ) /*0x10004c9c*/
return -1; /*0x10004c9e*/
if ( dword_1079A050 != nullptr ) /*0x10004caa*/
return dword_1079A050(); /*0x10004cac*/
return result; /*0x10004ca1*/
}
