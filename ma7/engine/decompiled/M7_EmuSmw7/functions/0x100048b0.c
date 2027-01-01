// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_SetEvHandler
// address: 0x100048b0
// end: 0x100048ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_SetEvHandler()
{
int result; // eax

result = -1; /*0x100048b6*/
if ( dword_1079A138 != 3 ) /*0x100048bc*/
return -1; /*0x100048be*/
if ( dword_10799FD4 != nullptr ) /*0x100048ca*/
return dword_10799FD4(); /*0x100048cc*/
return result; /*0x100048c1*/
}
