// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Start
// address: 0x10004610
// end: 0x1000462e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Start()
{
int result; // eax

result = -1; /*0x10004616*/
if ( dword_1079A138 != 3 ) /*0x1000461c*/
return -1; /*0x1000461e*/
if ( dword_10799F80 != nullptr ) /*0x1000462a*/
return dword_10799F80(); /*0x1000462c*/
return result; /*0x10004621*/
}
