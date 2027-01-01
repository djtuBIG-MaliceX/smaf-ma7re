// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accDoDefaultAction@CWnd@@UAEJUtagVARIANT@@@Z
// address: 0x1028de5b
// end: 0x1028de78
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::accDoDefaultAction(CWnd *this, tagVARIANT a2)
{
return (*(int (__stdcall **)(_DWORD, _DWORD, ULONG, LONG, LONG))(**((_DWORD **)this + 9) + 100))( /*0x1028de73*/
a1: *((_DWORD *)this + 9),
a2: *(_DWORD *)&a2.vt,
a3: a2.decVal.Hi32,
a4: a2.lVal,
a5: a2.cyVal.Hi);
}
