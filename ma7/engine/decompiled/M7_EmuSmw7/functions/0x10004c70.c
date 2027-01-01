// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Open
// address: 0x10004c70
// end: 0x10004c8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Open()
{
int result; // eax

result = -1; /*0x10004c76*/
if ( dword_1079A138 != 3 ) /*0x10004c7c*/
return -1; /*0x10004c7e*/
if ( dword_1079A04C != nullptr ) /*0x10004c8a*/
return dword_1079A04C(); /*0x10004c8c*/
return result; /*0x10004c81*/
}
