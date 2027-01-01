// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011CE0
// address: 0x10011ce0
// end: 0x10011df3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011CE0(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x10011ce6*/
sub_10027E70(); /*0x10011ce9*/
if ( byte_10767140 != 0 /*0x10011d67*/
&& (v2 = dword_10767144, dword_10767144 == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_10767414[8 * v1] == 2
&& sub_100235F0(a1: dword_102957E0[v1]) >= 0
&& sub_10023550(a1: dword_102957E0[v1]) >= 0 )
{
dword_10767414[8 * v1] = 1; /*0x10011d6e*/
--BYTE2(dword_1076715C); /*0x10011d74*/
dword_10767424[8 * v1] = 0; /*0x10011d7a*/
dword_10767190[v1] = 0; /*0x10011d84*/
v3 = ~(1 << a1); /*0x10011dab*/
dword_10767464 &= v3; /*0x10011db5*/
dword_10767444 &= v3; /*0x10011dbb*/
dword_10767484 &= v3; /*0x10011dc1*/
dword_107674A4 &= v3; /*0x10011dc7*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107674A4); /*0x10011dcf*/
return 0; /*0x10011dd4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011de8*/
return -1; /*0x10011dee*/
}
}
