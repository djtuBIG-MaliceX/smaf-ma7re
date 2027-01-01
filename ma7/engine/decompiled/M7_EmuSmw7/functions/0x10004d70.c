// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Dtmf_Control
// address: 0x10004d70
// end: 0x10004d8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Dtmf_Control()
{
int result; // eax

result = -1; /*0x10004d76*/
if ( dword_1079A138 != 3 ) /*0x10004d7c*/
return -1; /*0x10004d7e*/
if ( dword_1079A06C != nullptr ) /*0x10004d8a*/
return dword_1079A06C(); /*0x10004d8c*/
return result; /*0x10004d81*/
}
