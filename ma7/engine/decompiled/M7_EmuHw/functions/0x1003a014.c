// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: VerQueryValueA
// address: 0x1003a014
// end: 0x1003a01a
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
return __imp_VerQueryValueA(pBlock, lpSubBlock, lplpBuffer, puLen);
}
