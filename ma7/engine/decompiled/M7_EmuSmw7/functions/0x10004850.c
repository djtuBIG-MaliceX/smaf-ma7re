// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_SetLink
// address: 0x10004850
// end: 0x1000486e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_SetLink()
{
int result; // eax

result = -1; /*0x10004856*/
if ( dword_1079A138 != 3 ) /*0x1000485c*/
return -1; /*0x1000485e*/
if ( dword_10799FC8 != nullptr ) /*0x1000486a*/
return dword_10799FC8(); /*0x1000486c*/
return result; /*0x10004861*/
}
