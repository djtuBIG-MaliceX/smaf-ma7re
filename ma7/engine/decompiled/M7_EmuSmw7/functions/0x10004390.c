// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_Initialize
// address: 0x10004390
// end: 0x100043ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_Initialize()
{
int result; // eax

result = -1; /*0x10004396*/
if ( dword_1079A138 != 3 ) /*0x1000439c*/
return -1; /*0x1000439e*/
if ( dword_10799F30 != nullptr ) /*0x100043aa*/
return dword_10799F30(); /*0x100043ac*/
return result; /*0x100043a1*/
}
