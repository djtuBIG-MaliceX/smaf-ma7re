// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Load
// address: 0x10004530
// end: 0x1000454e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Load()
{
int result; // eax

result = -1; /*0x10004536*/
if ( dword_1079A138 != 3 ) /*0x1000453c*/
return -1; /*0x1000453e*/
if ( dword_10799F64 != nullptr ) /*0x1000454a*/
return dword_10799F64(); /*0x1000454c*/
return result; /*0x10004541*/
}
