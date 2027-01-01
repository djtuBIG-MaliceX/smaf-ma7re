// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Control
// address: 0x10004cb0
// end: 0x10004cce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Control()
{
int result; // eax

result = -1; /*0x10004cb6*/
if ( dword_1079A138 != 3 ) /*0x10004cbc*/
return -1; /*0x10004cbe*/
if ( dword_1079A054 != nullptr ) /*0x10004cca*/
return dword_1079A054(); /*0x10004ccc*/
return result; /*0x10004cc1*/
}
