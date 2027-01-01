// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: GetFileVersionInfoA
// address: 0x1003a00e
// end: 0x1003a014
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
return __imp_GetFileVersionInfoA(lptstrFilename, dwHandle, dwLen, lpData);
}
