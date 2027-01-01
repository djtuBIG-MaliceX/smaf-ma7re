// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Seek
// address: 0x10004c10
// end: 0x10004c2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Seek()
{
int result; // eax

result = -1; /*0x10004c16*/
if ( dword_1079A138 != 3 ) /*0x10004c1c*/
return -1; /*0x10004c1e*/
if ( dword_1079A040 != nullptr ) /*0x10004c2a*/
return dword_1079A040(); /*0x10004c2c*/
return result; /*0x10004c21*/
}
