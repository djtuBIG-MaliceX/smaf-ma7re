// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Stop
// address: 0x10004730
// end: 0x1000474e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Stop()
{
int result; // eax

result = -1; /*0x10004736*/
if ( dword_1079A138 != 3 ) /*0x1000473c*/
return -1; /*0x1000473e*/
if ( dword_10799FA4 != nullptr ) /*0x1000474a*/
return dword_10799FA4(); /*0x1000474c*/
return result; /*0x10004741*/
}
