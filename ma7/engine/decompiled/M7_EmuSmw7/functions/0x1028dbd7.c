// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?SetProxy@XAccessibleServer@CWnd@@UAGJPAUIAccessibleProxy@@@Z
// address: 0x1028dbd7
// end: 0x1028dbed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessibleServer::SetProxy(CWnd::XAccessibleServer *this, struct IAccessibleProxy *a2)
{
return (*(int (__thiscall **)(char *, struct IAccessibleProxy *))(*((_DWORD *)this - 12) + 224))( /*0x1028dbea*/
a1: (char *)this - 48,
a2);
}
