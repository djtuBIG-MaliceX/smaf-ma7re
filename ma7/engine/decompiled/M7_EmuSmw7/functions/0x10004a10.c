// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioStop
// address: 0x10004a10
// end: 0x10004a2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioStop()
{
int result; // eax

result = -1; /*0x10004a16*/
if ( dword_1079A138 != 3 ) /*0x10004a1c*/
return -1; /*0x10004a1e*/
if ( dword_1079A000 != nullptr ) /*0x10004a2a*/
return dword_1079A000(); /*0x10004a2c*/
return result; /*0x10004a21*/
}
