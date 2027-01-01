// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetTypeInfoCount@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAI@Z
// address: 0x10293868
// end: 0x10293889
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetTypeInfoCount(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
unsigned int *a2)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x10293870*/
return (*(int (__stdcall **)(_DWORD, unsigned int *))(**((_DWORD **)this + 2) + 12))(a1: *((_DWORD *)this + 2), a2); /*0x10293883*/
else
return -2147417848; /*0x10293872*/
}
