// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accLocation@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAJ000UtagVARIANT@@@Z
// address: 0x102936d3
// end: 0x1029372b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accLocation(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int *a2,
int *a3,
int *a4,
int *a5,
tagVARIANT a6)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x102936e0*/
return -2147417848; /*0x102936e2*/
if ( a2 != nullptr && a3 != nullptr && a4 != nullptr && a5 != nullptr ) /*0x102936fb*/
return (*(int (__stdcall **)(_DWORD, int *, int *, int *, int *, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 2) /*0x10293722*/
+ 88))(
a1: *((_DWORD *)this + 2),
a2,
a3,
a4,
a5,
a6: *(_DWORD *)&a6.vt,
a7: a6.decVal.Hi32,
a8: a6.lVal,
a9: a6.cyVal.Hi);
return -2147467261; /*0x10293725*/
}
