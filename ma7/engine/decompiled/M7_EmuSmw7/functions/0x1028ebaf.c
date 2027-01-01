// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnGetObject@CWnd@@IAEJIJ@Z
// address: 0x1028ebaf
// end: 0x1028ebe9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall CWnd::OnGetObject(CWnd *this, unsigned int a2, int a3)
{
int v4; // eax
int v6; // [esp+4h] [ebp-4h] BYREF

if ( *((_BYTE *)this + 32) != 0 /*0x1028ebd6*/
&& (v4 = *(_DWORD *)this,
v6 = 0,
(*(int (__thiscall **)(CWnd *, unsigned int, int, int *))(v4 + 228))(a1: this, a2, a3, a4: &v6) >= 0) )
{
return v6; /*0x1028ebe1*/
}
else
{
return CWnd::Default(this); /*0x1028ebda*/
}
}
