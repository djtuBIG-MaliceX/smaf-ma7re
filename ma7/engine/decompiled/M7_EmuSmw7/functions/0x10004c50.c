// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Stop
// address: 0x10004c50
// end: 0x10004c6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Stop()
{
int result; // eax

result = -1; /*0x10004c56*/
if ( dword_1079A138 != 3 ) /*0x10004c5c*/
return -1; /*0x10004c5e*/
if ( dword_1079A048 != nullptr ) /*0x10004c6a*/
return dword_1079A048(); /*0x10004c6c*/
return result; /*0x10004c61*/
}
