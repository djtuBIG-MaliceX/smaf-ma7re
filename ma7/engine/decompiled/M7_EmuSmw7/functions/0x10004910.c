// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioLoad
// address: 0x10004910
// end: 0x1000492e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioLoad()
{
int result; // eax

result = -1; /*0x10004916*/
if ( dword_1079A138 != 3 ) /*0x1000491c*/
return -1; /*0x1000491e*/
if ( dword_10799FE0 != nullptr ) /*0x1000492a*/
return dword_10799FE0(); /*0x1000492c*/
return result; /*0x10004921*/
}
