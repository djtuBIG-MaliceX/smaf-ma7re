// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?QueryInterface@XDataObject@COleDataSource@@UAGJABU_GUID@@PAPAX@Z
// address: 0x1028dbc0
// end: 0x1028dbd7
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __stdcall COleDataSource::XDataObject::QueryInterface(
COleDataSource::XDataObject *this,
const _GUID *a2,
void **a3)
{
return CCmdTarget::ExternalQueryInterface(this: (COleDataSource::XDataObject *)((char *)this - 48), a2, a3); /*0x1028dbd4*/
}
