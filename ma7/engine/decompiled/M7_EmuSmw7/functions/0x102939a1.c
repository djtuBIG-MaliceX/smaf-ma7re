// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AddRef@?$CMFCComObject@VCAccessibleProxy@ATL@@@@WBA@AGKXZ
// address: 0x102939a1
// end: 0x102939ab
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall CMFCComObject<ATL::CAccessibleProxy>::AddRef(int a1)
{
return CMFCComObject<ATL::CAccessibleProxy>::AddRef(this: (CMFCComObject<ATL::CAccessibleProxy> *)(a1 - 16));
}
