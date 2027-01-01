// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _wctomb
// address: 0x1003fb6a
// end: 0x1003fb91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl wctomb(char *MbCh, wchar_t WCh)
{
UINT *v2; // eax

v2 = (UINT *)_getptd()[25]; /*0x1003fb6f*/
if ( v2 != (UINT *)off_1021F40C ) /*0x1003fb78*/
v2 = (UINT *)__updatetlocinfo(); /*0x1003fb7a*/
return __wctomb_mt(a1: v2, lpMultiByteStr: MbCh, WideCharStr: WCh); /*0x1003fb90*/
}
