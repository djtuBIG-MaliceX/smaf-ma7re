// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accValue@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@PAPA_W@Z
// address: 0x1029343b
// end: 0x1029347b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accValue(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2,
wchar_t **a3)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293445*/
return -2147417848; /*0x10293447*/
if ( a3 != nullptr ) /*0x10293453*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 2) + 44))( /*0x10293473*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
return -2147467261; /*0x10293476*/
}
