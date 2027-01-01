// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChild@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z
// address: 0x102933bb
// end: 0x102933fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChild(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2,
IDispatch **a3)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x102933c5*/
return -2147417848; /*0x102933c7*/
if ( a3 != nullptr ) /*0x102933d3*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, IDispatch **))(**((_DWORD **)this + 2) + 36))( /*0x102933f3*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
return -2147467261; /*0x102933f6*/
}
