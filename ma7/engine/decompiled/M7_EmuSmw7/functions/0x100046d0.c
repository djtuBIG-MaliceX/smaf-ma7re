// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_SetData
// address: 0x100046d0
// end: 0x100046ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_SetData()
{
int result; // eax

result = -1; /*0x100046d6*/
if ( dword_1079A138 != 3 ) /*0x100046dc*/
return -1; /*0x100046de*/
if ( dword_10799F98 != nullptr ) /*0x100046ea*/
return dword_10799F98(); /*0x100046ec*/
return result; /*0x100046e1*/
}
