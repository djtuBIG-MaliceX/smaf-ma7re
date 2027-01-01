// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Stop
// address: 0x10004dd0
// end: 0x10004dee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Stop()
{
int result; // eax

result = -1; /*0x10004dd6*/
if ( dword_1079A138 != 3 ) /*0x10004ddc*/
return -1; /*0x10004dde*/
if ( dword_1079A078 != nullptr ) /*0x10004dea*/
return dword_1079A078(); /*0x10004dec*/
return result; /*0x10004de1*/
}
