// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: VerQueryValueA
// address: 0x100062aa
// end: 0x100062b0
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
return __imp_VerQueryValueA(pBlock, lpSubBlock, lplpBuffer, puLen);
}
