// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accChildCount@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAJ@Z
// address: 0x1029338c
// end: 0x102933bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accChildCount(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int *a2)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293394*/
return -2147417848; /*0x10293396*/
if ( a2 != nullptr ) /*0x102933a2*/
return (*(int (__stdcall **)(_DWORD, int *))(**((_DWORD **)this + 2) + 32))(a1: *((_DWORD *)this + 2), a2); /*0x102933b5*/
return -2147467261; /*0x102933b8*/
}
