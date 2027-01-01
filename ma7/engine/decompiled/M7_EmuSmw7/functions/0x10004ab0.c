// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Control
// address: 0x10004ab0
// end: 0x10004ace
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Control()
{
int result; // eax

result = -1; /*0x10004ab6*/
if ( dword_1079A138 != 3 ) /*0x10004abc*/
return -1; /*0x10004abe*/
if ( dword_1079A014 != nullptr ) /*0x10004aca*/
return dword_1079A014(); /*0x10004acc*/
return result; /*0x10004ac1*/
}
