// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_DeviceControl
// address: 0x100044f0
// end: 0x1000450e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_DeviceControl()
{
int result; // eax

result = -1; /*0x100044f6*/
if ( dword_1079A138 != 3 ) /*0x100044fc*/
return -1; /*0x100044fe*/
if ( dword_10799F5C != nullptr ) /*0x1000450a*/
return dword_10799F5C(); /*0x1000450c*/
return result; /*0x10004501*/
}
