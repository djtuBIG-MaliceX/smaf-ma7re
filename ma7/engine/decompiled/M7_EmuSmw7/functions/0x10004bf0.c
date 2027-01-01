// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Standby
// address: 0x10004bf0
// end: 0x10004c0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Standby()
{
int result; // eax

result = -1; /*0x10004bf6*/
if ( dword_1079A138 != 3 ) /*0x10004bfc*/
return -1; /*0x10004bfe*/
if ( dword_1079A03C != nullptr ) /*0x10004c0a*/
return dword_1079A03C(); /*0x10004c0c*/
return result; /*0x10004c01*/
}
