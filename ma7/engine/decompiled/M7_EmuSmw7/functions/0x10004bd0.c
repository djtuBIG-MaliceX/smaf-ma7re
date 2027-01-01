// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Control
// address: 0x10004bd0
// end: 0x10004bee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Control()
{
int result; // eax

result = -1; /*0x10004bd6*/
if ( dword_1079A138 != 3 ) /*0x10004bdc*/
return -1; /*0x10004bde*/
if ( dword_1079A038 != nullptr ) /*0x10004bea*/
return dword_1079A038(); /*0x10004bec*/
return result; /*0x10004be1*/
}
