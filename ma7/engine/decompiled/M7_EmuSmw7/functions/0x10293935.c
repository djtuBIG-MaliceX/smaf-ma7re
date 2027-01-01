// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AddRef@?$CMFCComObject@VCAccessibleProxy@ATL@@@@UAGKXZ
// address: 0x10293935
// end: 0x10293942
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall CMFCComObject<ATL::CAccessibleProxy>::AddRef(CMFCComObject<ATL::CAccessibleProxy> *this)
{
return ++*((_DWORD *)this + 5); /*0x1029393f*/
}
