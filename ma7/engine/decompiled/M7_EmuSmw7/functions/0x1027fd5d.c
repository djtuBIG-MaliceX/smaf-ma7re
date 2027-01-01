// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Init@CComCriticalSection@ATL@@QAEJXZ
// address: 0x1027fd5d
// end: 0x1027fdad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall ATL::CComCriticalSection::Init(struct _RTL_CRITICAL_SECTION *this)
{
InitializeCriticalSection(lpCriticalSection: this); /*0x1027fd6f*/
return 0; /*0x1027fda7*/
}
