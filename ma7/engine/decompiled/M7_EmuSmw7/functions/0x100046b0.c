// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_CheckData
// address: 0x100046b0
// end: 0x100046ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_CheckData()
{
int result; // eax

result = -1; /*0x100046b6*/
if ( dword_1079A138 != 3 ) /*0x100046bc*/
return -1; /*0x100046be*/
if ( dword_10799F94 != nullptr ) /*0x100046ca*/
return dword_10799F94(); /*0x100046cc*/
return result; /*0x100046c1*/
}
