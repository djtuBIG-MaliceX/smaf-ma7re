// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetServer@?$IAccessibleProxyImpl@VCAccessibleProxy@ATL@@@ATL@@UAGJPAUIAccessible@@PAUIAccessibleServer@@@Z
// address: 0x102937ea
// end: 0x10293801
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy>::SetServer(
ATL::IAccessibleProxyImpl<ATL::CAccessibleProxy> *this,
IAccessible *a2,
struct IAccessibleServer *a3)
{
*((_DWORD *)this + 1) = a2; /*0x102937f2*/
*((_DWORD *)this + 2) = a3; /*0x102937f9*/
return 0; /*0x102937fe*/
}
