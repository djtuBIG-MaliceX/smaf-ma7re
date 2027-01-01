// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Din_Standby
// address: 0x10004cd0
// end: 0x10004cee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Din_Standby()
{
int result; // eax

result = -1; /*0x10004cd6*/
if ( dword_1079A138 != 3 ) /*0x10004cdc*/
return -1; /*0x10004cde*/
if ( dword_1079A058 != nullptr ) /*0x10004cea*/
return dword_1079A058(); /*0x10004cec*/
return result; /*0x10004ce1*/
}
