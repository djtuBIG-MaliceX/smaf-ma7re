// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accDefaultAction@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@PAPA_W@Z
// address: 0x10293661
// end: 0x102936a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accDefaultAction(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2,
wchar_t **a3)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x1029366b*/
return -2147417848; /*0x1029366d*/
if ( a3 != nullptr ) /*0x10293679*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 2) + 80))( /*0x10293699*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
return -2147467261; /*0x1029369c*/
}
