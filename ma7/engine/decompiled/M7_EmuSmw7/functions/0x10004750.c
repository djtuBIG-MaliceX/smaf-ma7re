// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Pause
// address: 0x10004750
// end: 0x1000476e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Pause()
{
int result; // eax

result = -1; /*0x10004756*/
if ( dword_1079A138 != 3 ) /*0x1000475c*/
return -1; /*0x1000475e*/
if ( dword_10799FA8 != nullptr ) /*0x1000476a*/
return dword_10799FA8(); /*0x1000476c*/
return result; /*0x10004761*/
}
