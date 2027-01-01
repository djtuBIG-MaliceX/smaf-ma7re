// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accState@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@PAU3@@Z
// address: 0x102934fb
// end: 0x1029353b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accState(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2,
tagVARIANT *a3)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293505*/
return -2147417848; /*0x10293507*/
if ( a3 != nullptr ) /*0x10293513*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, tagVARIANT *))(**((_DWORD **)this + 2) + 56))( /*0x10293533*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
return -2147467261; /*0x10293536*/
}
