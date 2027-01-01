// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: OpenPrinterA
// address: 0x1028b504
// end: 0x1028b50a
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
{
return __imp_OpenPrinterA(pPrinterName, phPrinter, pDefault);
}
