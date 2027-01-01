// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accNavigate@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJJUtagVARIANT@@PAU3@@Z
// address: 0x1029372b
// end: 0x1029376e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accNavigate(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int a2,
tagVARIANT a3,
tagVARIANT *a4)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293737*/
return -2147417848; /*0x10293739*/
if ( a4 != nullptr ) /*0x10293744*/
return (*(int (__stdcall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(**((_DWORD **)this + 2) + 92))( /*0x10293765*/
a1: *((_DWORD *)this + 2),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
return -2147467261; /*0x10293768*/
}
