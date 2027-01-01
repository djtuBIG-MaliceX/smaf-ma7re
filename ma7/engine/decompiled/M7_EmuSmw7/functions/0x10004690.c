// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetInfo
// address: 0x10004690
// end: 0x100046ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetInfo()
{
int result; // eax

result = -1; /*0x10004696*/
if ( dword_1079A138 != 3 ) /*0x1000469c*/
return -1; /*0x1000469e*/
if ( dword_10799F90 != nullptr ) /*0x100046aa*/
return dword_10799F90(); /*0x100046ac*/
return result; /*0x100046a1*/
}
