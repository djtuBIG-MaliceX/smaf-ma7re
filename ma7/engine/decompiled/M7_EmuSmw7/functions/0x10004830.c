// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetPanpot
// address: 0x10004830
// end: 0x1000484e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetPanpot()
{
int result; // eax

result = -1; /*0x10004836*/
if ( dword_1079A138 != 3 ) /*0x1000483c*/
return -1; /*0x1000483e*/
if ( dword_10799FC4 != nullptr ) /*0x1000484a*/
return dword_10799FC4(); /*0x1000484c*/
return result; /*0x10004841*/
}
