// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_GetPhraseList
// address: 0x100044b0
// end: 0x100044ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_GetPhraseList()
{
int result; // eax

result = -1; /*0x100044b6*/
if ( dword_1079A138 != 3 ) /*0x100044bc*/
return -1; /*0x100044be*/
if ( dword_10799F54 != nullptr ) /*0x100044ca*/
return dword_10799F54(); /*0x100044cc*/
return result; /*0x100044c1*/
}
