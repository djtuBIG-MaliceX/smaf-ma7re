// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Stop
// address: 0x10004d10
// end: 0x10004d2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Stop()
{
int result; // eax

result = -1; /*0x10004d16*/
if ( dword_1079A138 != 3 ) /*0x10004d1c*/
return -1; /*0x10004d1e*/
if ( dword_1079A060 != nullptr ) /*0x10004d2a*/
return dword_1079A060(); /*0x10004d2c*/
return result; /*0x10004d21*/
}
