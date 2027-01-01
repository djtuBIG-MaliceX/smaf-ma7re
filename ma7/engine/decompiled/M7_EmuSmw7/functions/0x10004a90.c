// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Hvs_Close
// address: 0x10004a90
// end: 0x10004aae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Hvs_Close()
{
int result; // eax

result = -1; /*0x10004a96*/
if ( dword_1079A138 != 3 ) /*0x10004a9c*/
return -1; /*0x10004a9e*/
if ( dword_1079A010 != nullptr ) /*0x10004aaa*/
return dword_1079A010(); /*0x10004aac*/
return result; /*0x10004aa1*/
}
