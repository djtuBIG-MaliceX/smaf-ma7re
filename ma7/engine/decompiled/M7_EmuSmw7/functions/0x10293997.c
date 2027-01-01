// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?QueryInterface@?$CMFCComObject@VCAccessibleProxy@ATL@@@@WBA@AGJABU_GUID@@PAPAX@Z
// address: 0x10293997
// end: 0x102939a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(int a1, const _GUID *a2, void **a3)
{
return CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(
this: (CMFCComObject<ATL::CAccessibleProxy> *)(a1 - 16),
a2,
a3);
}
