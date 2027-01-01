// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Unload
// address: 0x10004b70
// end: 0x10004b8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Unload()
{
int result; // eax

result = -1; /*0x10004b76*/
if ( dword_1079A138 != 3 ) /*0x10004b7c*/
return -1; /*0x10004b7e*/
if ( dword_1079A02C != nullptr ) /*0x10004b8a*/
return dword_1079A02C(); /*0x10004b8c*/
return result; /*0x10004b81*/
}
