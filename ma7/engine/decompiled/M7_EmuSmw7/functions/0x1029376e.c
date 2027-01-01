// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accHitTest@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJJJPAUtagVARIANT@@@Z
// address: 0x1029376e
// end: 0x102937a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accHitTest(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int a2,
int a3,
tagVARIANT *a4)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293778*/
return -2147417848; /*0x1029377a*/
if ( a4 != nullptr ) /*0x10293785*/
return (*(int (__stdcall **)(_DWORD, int, int, tagVARIANT *))(**((_DWORD **)this + 2) + 96))( /*0x1029379d*/
a1: *((_DWORD *)this + 2),
a2,
a3,
a4);
return -2147467261; /*0x102937a0*/
}
