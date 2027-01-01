// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AddRef@?$CMFCComObject@VCAccessibleProxy@ATL@@@@W3AGKXZ
// address: 0x10293983
// end: 0x1029398d
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall CMFCComObject<ATL::CAccessibleProxy>::AddRef(int a1)
{
return CMFCComObject<ATL::CAccessibleProxy>::AddRef(this: (CMFCComObject<ATL::CAccessibleProxy> *)(a1 - 4));
}
