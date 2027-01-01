// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Start
// address: 0x10004c30
// end: 0x10004c4e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Start()
{
int result; // eax

result = -1; /*0x10004c36*/
if ( dword_1079A138 != 3 ) /*0x10004c3c*/
return -1; /*0x10004c3e*/
if ( dword_1079A044 != nullptr ) /*0x10004c4a*/
return dword_1079A044(); /*0x10004c4c*/
return result; /*0x10004c41*/
}
