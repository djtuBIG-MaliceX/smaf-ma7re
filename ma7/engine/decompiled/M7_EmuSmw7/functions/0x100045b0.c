// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Close
// address: 0x100045b0
// end: 0x100045ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Close()
{
int result; // eax

result = -1; /*0x100045b6*/
if ( dword_1079A138 != 3 ) /*0x100045bc*/
return -1; /*0x100045be*/
if ( dword_10799F74 != nullptr ) /*0x100045ca*/
return dword_10799F74(); /*0x100045cc*/
return result; /*0x100045c1*/
}
