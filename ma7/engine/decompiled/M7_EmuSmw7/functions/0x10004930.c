// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioUnload
// address: 0x10004930
// end: 0x1000494e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioUnload()
{
int result; // eax

result = -1; /*0x10004936*/
if ( dword_1079A138 != 3 ) /*0x1000493c*/
return -1; /*0x1000493e*/
if ( dword_10799FE4 != nullptr ) /*0x1000494a*/
return dword_10799FE4(); /*0x1000494c*/
return result; /*0x10004941*/
}
