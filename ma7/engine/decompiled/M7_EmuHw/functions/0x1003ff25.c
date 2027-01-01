// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _mbtowc
// address: 0x1003ff25
// end: 0x1003ff50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl mbtowc(wchar_t *DstCh, const char *SrcCh, size_t SrcSizeInBytes)
{
UINT *v3; // eax

v3 = (UINT *)_getptd()[25]; /*0x1003ff2a*/
if ( v3 != (UINT *)off_1021F40C ) /*0x1003ff33*/
v3 = (UINT *)__updatetlocinfo(); /*0x1003ff35*/
return __mbtowc_mt(a1: v3, lpWideCharStr: DstCh, lpMultiByteStr: (unsigned __int8 *)SrcCh, a4: SrcSizeInBytes); /*0x1003ff4f*/
}
