// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_AudioOpen
// address: 0x10004950
// end: 0x1000496e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_AudioOpen()
{
int result; // eax

result = -1; /*0x10004956*/
if ( dword_1079A138 != 3 ) /*0x1000495c*/
return -1; /*0x1000495e*/
if ( dword_10799FE8 != nullptr ) /*0x1000496a*/
return dword_10799FE8(); /*0x1000496c*/
return result; /*0x10004961*/
}
