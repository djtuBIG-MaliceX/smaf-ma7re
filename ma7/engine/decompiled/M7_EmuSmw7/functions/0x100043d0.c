// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_ResetMode
// address: 0x100043d0
// end: 0x100043ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_ResetMode()
{
int result; // eax

result = -1; /*0x100043d6*/
if ( dword_1079A138 != 3 ) /*0x100043dc*/
return -1; /*0x100043de*/
if ( dword_10799F38 != nullptr ) /*0x100043ea*/
return dword_10799F38(); /*0x100043ec*/
return result; /*0x100043e1*/
}
