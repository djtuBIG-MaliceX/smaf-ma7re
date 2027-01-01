// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _mbtowc
// address: 0x10288984
// end: 0x102889af
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl mbtowc(wchar_t *DstCh, const char *SrcCh, size_t SrcSizeInBytes)
{
UINT *v3; // eax

v3 = (UINT *)_getptd()[25]; /*0x10288989*/
if ( v3 != (UINT *)off_10798F84 ) /*0x10288992*/
v3 = (UINT *)__updatetlocinfo(); /*0x10288994*/
return __mbtowc_mt(a1: v3, lpWideCharStr: DstCh, lpMultiByteStr: (unsigned __int8 *)SrcCh, a4: SrcSizeInBytes); /*0x102889ae*/
}
