// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: DocumentPropertiesA
// address: 0x1028b4fe
// end: 0x1028b504
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
LONG __stdcall DocumentPropertiesA(
HWND hWnd,
HANDLE hPrinter,
LPSTR pDeviceName,
PDEVMODEA pDevModeOutput,
PDEVMODEA pDevModeInput,
DWORD fMode)
{
return __imp_DocumentPropertiesA(hWnd, hPrinter, pDeviceName, pDevModeOutput, pDevModeInput, fMode);
}
