// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_GetContentsData
// address: 0x10004490
// end: 0x100044ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_GetContentsData()
{
int result; // eax

result = -1; /*0x10004496*/
if ( dword_1079A138 != 3 ) /*0x1000449c*/
return -1; /*0x1000449e*/
if ( dword_10799F50 != nullptr ) /*0x100044aa*/
return dword_10799F50(); /*0x100044ac*/
return result; /*0x100044a1*/
}
