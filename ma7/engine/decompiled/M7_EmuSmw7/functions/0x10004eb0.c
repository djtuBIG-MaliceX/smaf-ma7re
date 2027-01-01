// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Rec_Start
// address: 0x10004eb0
// end: 0x10004ece
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Rec_Start()
{
int result; // eax

result = -1; /*0x10004eb6*/
if ( dword_1079A138 != 3 ) /*0x10004ebc*/
return -1; /*0x10004ebe*/
if ( dword_1079A094 != nullptr ) /*0x10004eca*/
return dword_1079A094(); /*0x10004ecc*/
return result; /*0x10004ec1*/
}
