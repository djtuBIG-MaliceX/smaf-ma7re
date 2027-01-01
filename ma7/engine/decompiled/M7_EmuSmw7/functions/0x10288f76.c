// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _wctomb
// address: 0x10288f76
// end: 0x10288f9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl wctomb(char *MbCh, wchar_t WCh)
{
UINT *v2; // eax

v2 = (UINT *)_getptd()[25]; /*0x10288f7b*/
if ( v2 != (UINT *)off_10798F84 ) /*0x10288f84*/
v2 = (UINT *)__updatetlocinfo(); /*0x10288f86*/
return __wctomb_mt(a1: v2, lpMultiByteStr: MbCh, WideCharStr: WCh); /*0x10288f9c*/
}
