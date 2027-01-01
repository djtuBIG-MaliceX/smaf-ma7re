// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioSeek
// address: 0x100049d0
// end: 0x100049ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioSeek()
{
int result; // eax

result = -1; /*0x100049d6*/
if ( dword_1079A138 != 3 ) /*0x100049dc*/
return -1; /*0x100049de*/
if ( dword_10799FF8 != nullptr ) /*0x100049ea*/
return dword_10799FF8(); /*0x100049ec*/
return result; /*0x100049e1*/
}
