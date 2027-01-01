// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Standby
// address: 0x10004d90
// end: 0x10004dae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Standby()
{
int result; // eax

result = -1; /*0x10004d96*/
if ( dword_1079A138 != 3 ) /*0x10004d9c*/
return -1; /*0x10004d9e*/
if ( dword_1079A070 != nullptr ) /*0x10004daa*/
return dword_1079A070(); /*0x10004dac*/
return result; /*0x10004da1*/
}
