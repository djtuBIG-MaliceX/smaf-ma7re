// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnAmbientProperty@CWnd@@UAEHPAVCOleControlSite@@JPAUtagVARIANT@@@Z
// address: 0x1028d3c9
// end: 0x1028d3d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnAmbientProperty(CWnd *this, struct COleControlSite *a2, int a3, tagVARIANT *a4)
{
return (*(int (__thiscall **)(_DWORD, struct COleControlSite *, int, tagVARIANT *))(**((_DWORD **)this + 18) + 88))(
a1: *((_DWORD *)this + 18),
a2,
a3,
a4);
}
