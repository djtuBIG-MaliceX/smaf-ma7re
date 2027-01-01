// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_EmuSetDinInfo
// address: 0x10004320
// end: 0x10004353
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Mapi_EmuSetDinInfo(int a1, int a2)
{
int result; // eax

result = -1; /*0x10004326*/
if ( dword_1079A138 != 3 || a1 != 0 ) /*0x10004334*/
return -1; /*0x10004336*/
if ( dword_1079A12C != nullptr ) /*0x10004342*/
return dword_1079A12C(a1: 0, a2: 0, a3: a2); /*0x1000434d*/
return result; /*0x10004339*/
}
