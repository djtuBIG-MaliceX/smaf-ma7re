// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: GetFileVersionInfoSizeA
// address: 0x1003a008
// end: 0x1003a00e
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
{
return __imp_GetFileVersionInfoSizeA(lptstrFilename, lpdwHandle);
}
