// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102297A0
// address: 0x102297a0
// end: 0x102298b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102297A0(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x102297a6*/
sub_10027E70(); /*0x102297a9*/
if ( byte_1078FF78 != 0 /*0x10229827*/
&& (v2 = dword_1078FF7C, dword_1078FF7C == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_10790240[8 * v1] == 2
&& sub_1023B610(a1: dword_10697DE0[v1]) >= 0
&& sub_1023B570(a1: dword_10697DE0[v1]) >= 0 )
{
dword_10790240[8 * v1] = 1; /*0x1022982e*/
--BYTE2(dword_1078FF94); /*0x10229834*/
dword_10790250[8 * v1] = 0; /*0x1022983a*/
dword_1078FFC8[v1] = 0; /*0x10229844*/
v3 = ~(1 << a1); /*0x1022986b*/
dword_10790290 &= v3; /*0x10229875*/
dword_10790270 &= v3; /*0x1022987b*/
dword_107902B0 &= v3; /*0x10229881*/
dword_107902D0 &= v3; /*0x10229887*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_107902D0); /*0x1022988f*/
return 0; /*0x10229894*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x102298a8*/
return -1; /*0x102298ae*/
}
}
