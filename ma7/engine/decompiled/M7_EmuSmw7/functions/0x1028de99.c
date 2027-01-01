// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetProxy@CWnd@@UAEJPAUIAccessibleProxy@@@Z
// address: 0x1028de99
// end: 0x1028dea5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::SetProxy(CWnd *this, struct IAccessibleProxy *a2)
{
*((_DWORD *)this + 10) = a2; /*0x1028de9d*/
return 0; /*0x1028dea2*/
}
