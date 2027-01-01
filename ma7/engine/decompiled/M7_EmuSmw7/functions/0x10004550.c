// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Unload
// address: 0x10004550
// end: 0x1000456e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Unload()
{
int result; // eax

result = -1; /*0x10004556*/
if ( dword_1079A138 != 3 ) /*0x1000455c*/
return -1; /*0x1000455e*/
if ( dword_10799F68 != nullptr ) /*0x1000456a*/
return dword_10799F68(); /*0x1000456c*/
return result; /*0x10004561*/
}
