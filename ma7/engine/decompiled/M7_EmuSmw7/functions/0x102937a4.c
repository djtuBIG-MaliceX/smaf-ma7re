// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accDoDefaultAction@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@@Z
// address: 0x102937a4
// end: 0x102937d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accDoDefaultAction(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x102937ae*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 2) + 100))( /*0x102937ca*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi);
else
return -2147417848; /*0x102937b0*/
}
