// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Invoke@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z
// address: 0x10293801
// end: 0x10293839
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::Invoke(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
int a2,
const _GUID *a3,
unsigned int a4,
int a5,
tagDISPPARAMS *a6,
tagVARIANT *a7,
tagEXCEPINFO *a8,
unsigned int *a9)
{
if ( *((_DWORD *)this + 2) != 0 ) /*0x1029380b*/
return (*(int (__stdcall **)(_DWORD, int, const _GUID *, unsigned int, int, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *))(**((_DWORD **)this + 2) + 24))( /*0x10293832*/
a1: *((_DWORD *)this + 2),
a2,
a3,
a4,
a5,
a6,
a7,
a8,
a9);
else
return -2147417848; /*0x1029380d*/
}
