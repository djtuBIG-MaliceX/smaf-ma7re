// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accParent@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAPAUIDispatch@@@Z
// address: 0x1029335d
// end: 0x1029338c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accParent(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
IDispatch **a2)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293365*/
return -2147417848; /*0x10293367*/
if ( a2 != nullptr ) /*0x10293373*/
return (*(int (__stdcall **)(_DWORD, IDispatch **))(**((_DWORD **)this + 2) + 28))(a1: *((_DWORD *)this + 2), a2); /*0x10293386*/
return -2147467261; /*0x10293389*/
}
