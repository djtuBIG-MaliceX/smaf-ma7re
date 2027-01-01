// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Phrase_Kill
// address: 0x100048f0
// end: 0x1000490e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Phrase_Kill()
{
int result; // eax

result = -1; /*0x100048f6*/
if ( dword_1079A138 != 3 ) /*0x100048fc*/
return -1; /*0x100048fe*/
if ( dword_10799FDC != nullptr ) /*0x1000490a*/
return dword_10799FDC(); /*0x1000490c*/
return result; /*0x10004901*/
}
