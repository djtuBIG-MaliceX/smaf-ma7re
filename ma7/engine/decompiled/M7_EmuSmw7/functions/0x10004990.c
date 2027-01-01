// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioControl
// address: 0x10004990
// end: 0x100049ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioControl()
{
int result; // eax

result = -1; /*0x10004996*/
if ( dword_1079A138 != 3 ) /*0x1000499c*/
return -1; /*0x1000499e*/
if ( dword_10799FF0 != nullptr ) /*0x100049aa*/
return dword_10799FF0(); /*0x100049ac*/
return result; /*0x100049a1*/
}
