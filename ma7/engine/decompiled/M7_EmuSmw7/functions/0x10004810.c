// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_SetPanpot
// address: 0x10004810
// end: 0x10004825
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*Mapi_Phrase_SetPanpot())(void)
{
int (*result)(void); // eax

if ( dword_1079A138 == 3 ) /*0x10004817*/
{
result = dword_10799FC0; /*0x10004819*/
if ( dword_10799FC0 != nullptr ) /*0x10004820*/
return (int (*)(void))dword_10799FC0(); /*0x10004822*/
}
return result; /*0x10004824*/
}
