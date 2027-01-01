// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: GetFileVersionInfoSizeA
// address: 0x100062b6
// end: 0x100062bc
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
{
return __imp_GetFileVersionInfoSizeA(lptstrFilename, lpdwHandle);
}
