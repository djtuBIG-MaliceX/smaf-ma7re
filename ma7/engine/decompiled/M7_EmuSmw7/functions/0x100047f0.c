// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetVolume
// address: 0x100047f0
// end: 0x1000480e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetVolume()
{
int result; // eax

result = -1; /*0x100047f6*/
if ( dword_1079A138 != 3 ) /*0x100047fc*/
return -1; /*0x100047fe*/
if ( dword_10799FBC != nullptr ) /*0x1000480a*/
return dword_10799FBC(); /*0x1000480c*/
return result; /*0x10004801*/
}
