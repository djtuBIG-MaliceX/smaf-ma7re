// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_EmuGetDinInfo
// address: 0x10004360
// end: 0x10004390
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Mapi_EmuGetDinInfo(int a1)
{
int result; // eax

result = -1; /*0x10004366*/
if ( dword_1079A138 != 3 || a1 != 0 ) /*0x10004374*/
return -1; /*0x10004376*/
if ( dword_1079A128 != nullptr ) /*0x10004382*/
return dword_1079A128(a1: 5, a2: 0, a3: 0); /*0x1000438a*/
return result; /*0x10004379*/
}
