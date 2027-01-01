// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Melody_Standby
// address: 0x100045d0
// end: 0x100045ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Melody_Standby()
{
int result; // eax

result = -1; /*0x100045d6*/
if ( dword_1079A138 != 3 ) /*0x100045dc*/
return -1; /*0x100045de*/
if ( dword_10799F78 != nullptr ) /*0x100045ea*/
return dword_10799F78(); /*0x100045ec*/
return result; /*0x100045e1*/
}
