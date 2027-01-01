// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Open
// address: 0x10004b90
// end: 0x10004bae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Open()
{
int result; // eax

result = -1; /*0x10004b96*/
if ( dword_1079A138 != 3 ) /*0x10004b9c*/
return -1; /*0x10004b9e*/
if ( dword_1079A030 != nullptr ) /*0x10004baa*/
return dword_1079A030(); /*0x10004bac*/
return result; /*0x10004ba1*/
}
