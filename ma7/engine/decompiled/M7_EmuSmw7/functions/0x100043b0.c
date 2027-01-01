// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Terminate
// address: 0x100043b0
// end: 0x100043ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Terminate()
{
int result; // eax

result = -1; /*0x100043b6*/
if ( dword_1079A138 != 3 ) /*0x100043bc*/
return -1; /*0x100043be*/
if ( dword_10799F34 != nullptr ) /*0x100043ca*/
return dword_10799F34(); /*0x100043cc*/
return result; /*0x100043c1*/
}
