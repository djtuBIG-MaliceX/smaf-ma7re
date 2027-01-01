// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Open
// address: 0x10004590
// end: 0x100045ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Open()
{
int result; // eax

result = -1; /*0x10004596*/
if ( dword_1079A138 != 3 ) /*0x1000459c*/
return -1; /*0x1000459e*/
if ( dword_10799F70 != nullptr ) /*0x100045aa*/
return dword_10799F70(); /*0x100045ac*/
return result; /*0x100045a1*/
}
