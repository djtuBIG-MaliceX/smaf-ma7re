// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetLength
// address: 0x100047b0
// end: 0x100047ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetLength()
{
int result; // eax

result = -1; /*0x100047b6*/
if ( dword_1079A138 != 3 ) /*0x100047bc*/
return -1; /*0x100047be*/
if ( dword_10799FB4 != nullptr ) /*0x100047ca*/
return dword_10799FB4(); /*0x100047cc*/
return result; /*0x100047c1*/
}
