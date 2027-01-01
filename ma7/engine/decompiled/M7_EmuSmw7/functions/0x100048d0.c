// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_RemoveData
// address: 0x100048d0
// end: 0x100048ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_RemoveData()
{
int result; // eax

result = -1; /*0x100048d6*/
if ( dword_1079A138 != 3 ) /*0x100048dc*/
return -1; /*0x100048de*/
if ( dword_10799FD8 != nullptr ) /*0x100048ea*/
return dword_10799FD8(); /*0x100048ec*/
return result; /*0x100048e1*/
}
