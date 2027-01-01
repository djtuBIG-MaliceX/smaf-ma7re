// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??1?$CMFCComObject@VCAccessibleProxy@ATL@@@@UAE@XZ
// address: 0x10293910
// end: 0x10293935
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CMFCComObject<ATL::CAccessibleProxy>::~CMFCComObject<ATL::CAccessibleProxy>(
CMFCComObject<ATL::CAccessibleProxy> *this)
{
*(_DWORD *)this = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x10293910*/
*((_DWORD *)this + 1) = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x10293916*/
*((_DWORD *)this + 4) = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x1029391d*/
*((_DWORD *)this + 5) = -1073741823; /*0x10293924*/
ATL::CAccessibleProxy::FinalRelease(this); /*0x1029392b*/
AfxOleUnlockApp(); /*0x10293930*/
}
