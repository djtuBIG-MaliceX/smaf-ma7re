// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?QueryInterface@?$CMFCComObject@VCAccessibleProxy@ATL@@@@UAGJABU_GUID@@PAPAX@Z
// address: 0x10293960
// end: 0x10293979
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CMFCComObject<ATL::CAccessibleProxy>::QueryInterface(
CMFCComObject<ATL::CAccessibleProxy> *this,
const _GUID *a2,
void **a3)
{
return ATL::AtlInternalQueryInterface( /*0x10293976*/
a1: (char *)this,
a2: (const struct ATL::_ATL_INTMAP_ENTRY *)&`ATL::CAccessibleProxy::_GetEntries'::`2'::_entries,
a3: a2,
a4: a3);
}
