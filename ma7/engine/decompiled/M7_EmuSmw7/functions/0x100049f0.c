// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioStart
// address: 0x100049f0
// end: 0x10004a0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioStart()
{
int result; // eax

result = -1; /*0x100049f6*/
if ( dword_1079A138 != 3 ) /*0x100049fc*/
return -1; /*0x100049fe*/
if ( dword_10799FFC != nullptr ) /*0x10004a0a*/
return dword_10799FFC(); /*0x10004a0c*/
return result; /*0x10004a01*/
}
