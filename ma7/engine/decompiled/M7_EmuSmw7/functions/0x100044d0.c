// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_GetKaraokeData
// address: 0x100044d0
// end: 0x100044ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_GetKaraokeData()
{
int result; // eax

result = -1; /*0x100044d6*/
if ( dword_1079A138 != 3 ) /*0x100044dc*/
return -1; /*0x100044de*/
if ( dword_10799F58 != nullptr ) /*0x100044ea*/
return dword_10799F58(); /*0x100044ec*/
return result; /*0x100044e1*/
}
