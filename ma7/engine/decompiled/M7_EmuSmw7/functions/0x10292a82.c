// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AfxTlsRelease@@YGXXZ
// address: 0x10292a82
// end: 0x10292aaa
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall AfxTlsRelease()
{
if ( _afxTlsRef == 0 || (--_afxTlsRef, _afxTlsRef == 0) ) /*0x10292a91*/
{
if ( _afxThreadData != nullptr ) /*0x10292a9b*/
{
CThreadSlotData::~CThreadSlotData(this: _afxThreadData); /*0x10292a9d*/
_afxThreadData = nullptr; /*0x10292aa2*/
}
}
}
