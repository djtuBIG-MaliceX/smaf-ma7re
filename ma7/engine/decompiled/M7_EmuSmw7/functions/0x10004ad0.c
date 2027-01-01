// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Standby
// address: 0x10004ad0
// end: 0x10004aee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Standby()
{
int result; // eax

result = -1; /*0x10004ad6*/
if ( dword_1079A138 != 3 ) /*0x10004adc*/
return -1; /*0x10004ade*/
if ( dword_1079A018 != nullptr ) /*0x10004aea*/
return dword_1079A018(); /*0x10004aec*/
return result; /*0x10004ae1*/
}
