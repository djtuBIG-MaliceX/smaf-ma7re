// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_GetStatus
// address: 0x10004890
// end: 0x100048ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_GetStatus()
{
int result; // eax

result = -1; /*0x10004896*/
if ( dword_1079A138 != 3 ) /*0x1000489c*/
return -1; /*0x1000489e*/
if ( dword_10799FD0 != nullptr ) /*0x100048aa*/
return dword_10799FD0(); /*0x100048ac*/
return result; /*0x100048a1*/
}
