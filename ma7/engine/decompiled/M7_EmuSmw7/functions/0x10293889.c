// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetTypeInfo@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJIKPAPAUITypeInfo@@@Z
// address: 0x10293889
// end: 0x102938b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::GetTypeInfo(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
unsigned int a2,
unsigned int a3,
ITypeInfo **a4)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x10293891*/
return (*(int (__stdcall **)(_DWORD, unsigned int, unsigned int, ITypeInfo **))(**((_DWORD **)this + 2) + 16))( /*0x102938ac*/
a1: *((_DWORD *)this + 2),
a2,
a3,
a4);
else
return -2147417848; /*0x10293893*/
}
