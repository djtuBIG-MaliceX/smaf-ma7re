// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Play
// address: 0x10004710
// end: 0x1000472e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Play()
{
int result; // eax

result = -1; /*0x10004716*/
if ( dword_1079A138 != 3 ) /*0x1000471c*/
return -1; /*0x1000471e*/
if ( dword_10799FA0 != nullptr ) /*0x1000472a*/
return dword_10799FA0(); /*0x1000472c*/
return result; /*0x10004721*/
}
