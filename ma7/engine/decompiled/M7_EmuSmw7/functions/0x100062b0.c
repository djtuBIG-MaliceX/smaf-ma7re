// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: GetFileVersionInfoA
// address: 0x100062b0
// end: 0x100062b6
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
return __imp_GetFileVersionInfoA(lptstrFilename, dwHandle, dwLen, lpData);
}
