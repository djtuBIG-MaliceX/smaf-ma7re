// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_CheckLoad
// address: 0x10004450
// end: 0x1000446e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_CheckLoad()
{
int result; // eax

result = -1; /*0x10004456*/
if ( dword_1079A138 != 3 ) /*0x1000445c*/
return -1; /*0x1000445e*/
if ( dword_10799F48 != nullptr ) /*0x1000446a*/
return dword_10799F48(); /*0x1000446c*/
return result; /*0x10004461*/
}
