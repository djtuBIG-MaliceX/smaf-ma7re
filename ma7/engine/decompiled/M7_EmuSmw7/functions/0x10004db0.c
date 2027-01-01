// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Start
// address: 0x10004db0
// end: 0x10004dce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Start()
{
int result; // eax

result = -1; /*0x10004db6*/
if ( dword_1079A138 != 3 ) /*0x10004dbc*/
return -1; /*0x10004dbe*/
if ( dword_1079A074 != nullptr ) /*0x10004dca*/
return dword_1079A074(); /*0x10004dcc*/
return result; /*0x10004dc1*/
}
