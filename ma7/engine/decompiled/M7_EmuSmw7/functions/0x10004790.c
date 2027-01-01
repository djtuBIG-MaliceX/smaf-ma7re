// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetPosition
// address: 0x10004790
// end: 0x100047ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetPosition()
{
int result; // eax

result = -1; /*0x10004796*/
if ( dword_1079A138 != 3 ) /*0x1000479c*/
return -1; /*0x1000479e*/
if ( dword_10799FB0 != nullptr ) /*0x100047aa*/
return dword_10799FB0(); /*0x100047ac*/
return result; /*0x100047a1*/
}
