// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Restart
// address: 0x10004770
// end: 0x1000478e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Restart()
{
int result; // eax

result = -1; /*0x10004776*/
if ( dword_1079A138 != 3 ) /*0x1000477c*/
return -1; /*0x1000477e*/
if ( dword_10799FAC != nullptr ) /*0x1000478a*/
return dword_10799FAC(); /*0x1000478c*/
return result; /*0x10004781*/
}
