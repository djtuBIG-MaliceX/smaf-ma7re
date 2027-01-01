// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: CreateStdAccessibleObject
// address: 0x1028b61d
// end: 0x1028b623
// pseudocode: provider-specific Hex-Rays C (not original source)

// attributes: thunk
HRESULT __stdcall CreateStdAccessibleObject(HWND hwnd, LONG idObject, const IID *const riid, void **ppvObject)
{
return __imp_CreateStdAccessibleObject(hwnd, idObject, riid, ppvObject);
}
