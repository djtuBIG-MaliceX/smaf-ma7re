// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accKeyboardShortcut@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJUtagVARIANT@@PAPA_W@Z
// address: 0x102935c3
// end: 0x10293603
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accKeyboardShortcut(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
tagVARIANT a2,
wchar_t **a3)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x102935cd*/
return -2147417848; /*0x102935cf*/
if ( a3 != nullptr ) /*0x102935db*/
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG, wchar_t **))(**((_DWORD **)this + 2) + 68))( /*0x102935fb*/
a1: *((_DWORD *)this + 2),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi,
a6: a3);
return -2147467261; /*0x102935fe*/
}
