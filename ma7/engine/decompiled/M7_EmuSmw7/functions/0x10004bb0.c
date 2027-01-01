// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Stm_Close
// address: 0x10004bb0
// end: 0x10004bce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Stm_Close()
{
int result; // eax

result = -1; /*0x10004bb6*/
if ( dword_1079A138 != 3 ) /*0x10004bbc*/
return -1; /*0x10004bbe*/
if ( dword_1079A034 != nullptr ) /*0x10004bca*/
return dword_1079A034(); /*0x10004bcc*/
return result; /*0x10004bc1*/
}
