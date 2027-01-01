// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioStandby
// address: 0x100049b0
// end: 0x100049ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioStandby()
{
int result; // eax

result = -1; /*0x100049b6*/
if ( dword_1079A138 != 3 ) /*0x100049bc*/
return -1; /*0x100049be*/
if ( dword_10799FF4 != nullptr ) /*0x100049ca*/
return dword_10799FF4(); /*0x100049cc*/
return result; /*0x100049c1*/
}
