// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?accLocation@XAccessible@CWnd@@UAGJPAJ000UtagVARIANT@@@Z
// address: 0x1028dab7
// end: 0x1028dae8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall CWnd::XAccessible::accLocation(
CWnd::XAccessible *this,
int *a2,
int *a3,
int *a4,
int *a5,
tagVARIANT a6)
{
return (*(int (__thiscall **)(char *, int *, int *, int *, int *, _DWORD, ULONG, LONG, LONG))(*((_DWORD *)this - 11) /*0x1028dae2*/
+ 200))(
a1: (char *)this - 44,
a2,
a3,
a4,
a5,
a6: *(_DWORD *)&a6.vt,
a7: a6.decVal.Hi32,
a8: a6.lVal,
a9: a6.cyVal.Hi);
}
