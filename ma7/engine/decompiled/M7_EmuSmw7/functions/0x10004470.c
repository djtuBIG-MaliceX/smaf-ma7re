// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_CheckUnload
// address: 0x10004470
// end: 0x1000448e
// pseudocode: provider-specific Hex-Rays C (not original source)

int Mapi_CheckUnload()
{
int result; // eax

result = -1; /*0x10004476*/
if ( dword_1079A138 != 3 ) /*0x1000447c*/
return -1; /*0x1000447e*/
if ( dword_10799F4C != nullptr ) /*0x1000448a*/
return dword_10799F4C(); /*0x1000448c*/
return result; /*0x10004481*/
}
