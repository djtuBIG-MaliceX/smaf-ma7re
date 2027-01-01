// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetIDsOfNames@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJABU_GUID@@PAPA_WIKPAJ@Z
// address: 0x10293839
// end: 0x10293868
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetIDsOfNames(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
const _GUID *a2,
wchar_t **a3,
unsigned int a4,
unsigned int a5,
int *a6)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x10293843*/
return (*(int (__stdcall **)(_DWORD, const _GUID *, wchar_t **, unsigned int, unsigned int, int *))(**((_DWORD **)this + 2) + 20))( /*0x10293861*/
a1: *((_DWORD *)this + 2),
a2,
a3,
a4,
a5,
a6);
else
return -2147417848; /*0x10293845*/
}
