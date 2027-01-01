// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Seek
// address: 0x100046f0
// end: 0x1000470e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Seek()
{
int result; // eax

result = -1; /*0x100046f6*/
if ( dword_1079A138 != 3 ) /*0x100046fc*/
return -1; /*0x100046fe*/
if ( dword_10799F9C != nullptr ) /*0x1000470a*/
return dword_10799F9C(); /*0x1000470c*/
return result; /*0x10004701*/
}
