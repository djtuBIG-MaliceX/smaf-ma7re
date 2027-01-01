// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioClose
// address: 0x10004970
// end: 0x1000498e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioClose()
{
int result; // eax

result = -1; /*0x10004976*/
if ( dword_1079A138 != 3 ) /*0x1000497c*/
return -1; /*0x1000497e*/
if ( dword_10799FEC != nullptr ) /*0x1000498a*/
return dword_10799FEC(); /*0x1000498c*/
return result; /*0x10004981*/
}
