// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Standby
// address: 0x10004e90
// end: 0x10004eae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Standby()
{
int result; // eax

result = -1; /*0x10004e96*/
if ( dword_1079A138 != 3 ) /*0x10004e9c*/
return -1; /*0x10004e9e*/
if ( dword_1079A090 != nullptr ) /*0x10004eaa*/
return dword_1079A090(); /*0x10004eac*/
return result; /*0x10004ea1*/
}
