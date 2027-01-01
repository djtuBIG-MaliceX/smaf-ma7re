// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB720
// address: 0x100eb720
// end: 0x100eb833
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB720(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x100eb726*/
sub_10027E70(); /*0x100eb729*/
if ( byte_107776F0 != 0 /*0x100eb7a7*/
&& (v2 = dword_107776F4, dword_107776F4 == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_107779C4[8 * v1] == 2
&& sub_100FD060(a1: dword_10430618[v1]) >= 0
&& sub_100FCFC0(a1: dword_10430618[v1]) >= 0 )
{
dword_107779C4[8 * v1] = 1; /*0x100eb7ae*/
--BYTE2(dword_1077770C); /*0x100eb7b4*/
dword_107779D4[8 * v1] = 0; /*0x100eb7ba*/
dword_10777740[v1] = 0; /*0x100eb7c4*/
v3 = ~(1 << a1); /*0x100eb7eb*/
dword_10777A14 &= v3; /*0x100eb7f5*/
dword_107779F4 &= v3; /*0x100eb7fb*/
dword_10777A34 &= v3; /*0x100eb801*/
dword_10777A54 &= v3; /*0x100eb807*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_10777A54); /*0x100eb80f*/
return 0; /*0x100eb814*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb828*/
return -1; /*0x100eb82e*/
}
}
