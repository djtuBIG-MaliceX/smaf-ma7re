// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accFocus@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAUtagVARIANT@@@Z
// address: 0x10293603
// end: 0x10293632
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accFocus(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT *a2)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x1029360b*/
return -2147417848; /*0x1029360d*/
if ( a2 != nullptr ) /*0x10293619*/
return (*(int (__stdcall **)(_DWORD, tagVARIANT *))(**((_DWORD **)this + 2) + 72))(a1: *((_DWORD *)this + 2), a2); /*0x1029362c*/
return -2147467261; /*0x1029362f*/
}
