// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accSelection@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAUtagVARIANT@@@Z
// address: 0x10293632
// end: 0x10293661
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accSelection(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT *a2)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x1029363a*/
return -2147417848; /*0x1029363c*/
if ( a2 != nullptr ) /*0x10293648*/
return (*(int (__stdcall **)(_DWORD, tagVARIANT *))(**((_DWORD **)this + 2) + 76))(a1: *((_DWORD *)this + 2), a2); /*0x1029365b*/
return -2147467261; /*0x1029365e*/
}
