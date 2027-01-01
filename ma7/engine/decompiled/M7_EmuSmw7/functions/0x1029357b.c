// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?get_accHelpTopic@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAPA_WUtagVARIANT@@PAJ@Z
// address: 0x1029357b
// end: 0x102935c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::get_accHelpTopic(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
wchar_t **a2,
tagVARIANT a3,
int *a4)
{
if ( *((_DWORD *)this + 2) == 0 ) /*0x10293588*/
return -2147417848; /*0x1029358a*/
if ( a2 != nullptr && a4 != nullptr ) /*0x10293599*/
return (*(int (__stdcall **)(_DWORD, wchar_t **, _DWORD, ULONG, LONG, LONG, int *))(**((_DWORD **)this + 2) + 64))( /*0x102935ba*/
a1: *((_DWORD *)this + 2),
a2,
a3: *(_DWORD *)&a3.vt,
a4: a3.decVal.Hi32,
a5: a3.lVal,
a6: a3.cyVal.Hi,
a7: a4);
return -2147467261; /*0x102935bd*/
}
