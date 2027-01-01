// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Load
// address: 0x10004b50
// end: 0x10004b6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Load()
{
int result; // eax

result = -1; /*0x10004b56*/
if ( dword_1079A138 != 3 ) /*0x10004b5c*/
return -1; /*0x10004b5e*/
if ( dword_1079A028 != nullptr ) /*0x10004b6a*/
return dword_1079A028(); /*0x10004b6c*/
return result; /*0x10004b61*/
}
