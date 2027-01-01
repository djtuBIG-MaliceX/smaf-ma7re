// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_WaitReady
// address: 0x10004650
// end: 0x1000466e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_WaitReady()
{
int result; // eax

result = -1; /*0x10004656*/
if ( dword_1079A138 != 3 ) /*0x1000465c*/
return -1; /*0x1000465e*/
if ( dword_10799F88 != nullptr ) /*0x1000466a*/
return dword_10799F88(); /*0x1000466c*/
return result; /*0x10004661*/
}
