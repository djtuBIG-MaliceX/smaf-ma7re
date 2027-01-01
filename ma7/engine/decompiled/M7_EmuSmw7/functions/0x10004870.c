// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetLink
// address: 0x10004870
// end: 0x1000488a
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetLink()
{
int result; // eax

result = 0; /*0x10004876*/
if ( dword_1079A138 == 3 && dword_10799FCC != nullptr ) /*0x10004886*/
return dword_10799FCC(); /*0x10004888*/
return result; /*0x1000487d*/
}
