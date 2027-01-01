// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accSelect@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJJUtagVARIANT@@@Z
// address: 0x102936a1
// end: 0x102936d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::accSelect(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int a2,
tagVARIANT a3)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x102936ab*/
return (*(int (__stdcall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 2) + 84))( /*0x102936cb*/
a1: *((_DWORD *)this + 2),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi);
else
return -2147417848; /*0x102936ad*/
}
