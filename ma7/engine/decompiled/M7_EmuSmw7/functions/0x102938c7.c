// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0?$CMFCComObject@VCAccessibleProxy@ATL@@@@QAE@PAX@Z
// address: 0x102938c7
// end: 0x102938f4
// pseudocode: provider-specific Hex-Rays C (not original source)

CMFCComObject<ATL::CAccessibleProxy> *__thiscall CMFCComObject<ATL::CAccessibleProxy>::CMFCComObject<ATL::CAccessibleProxy>(
CMFCComObject<ATL::CAccessibleProxy> *this,
void *a2)
{
*((_DWORD *)this + 5) = 0; /*0x102938cc*/
*((_DWORD *)this + 2) = 0; /*0x102938cf*/
*((_DWORD *)this + 3) = 0; /*0x102938d2*/
*(_DWORD *)this = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x102938d5*/
*((_DWORD *)this + 1) = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x102938db*/
*((_DWORD *)this + 4) = &CMFCComObject<ATL::CAccessibleProxy>::`vftable'; /*0x102938e2*/
AfxOleLockApp(); /*0x102938e9*/
return this; /*0x102938f0*/
}
