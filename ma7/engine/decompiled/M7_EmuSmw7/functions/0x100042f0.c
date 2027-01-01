// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_EmuSetInfo
// address: 0x100042f0
// end: 0x10004315
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Mapi_EmuSetInfo(int a1, int a2)
{
int result; // eax

result = -1; /*0x100042f6*/
if ( dword_1079A138 != 3 ) /*0x100042fc*/
return -1; /*0x100042fe*/
if ( a1 == 1 ) /*0x10004307*/
{
dword_1079A170 = a2; /*0x1000430d*/
return 0; /*0x10004312*/
}
return result; /*0x10004301*/
}
