// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100844A0
// address: 0x100844a0
// end: 0x100845b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100844A0(int a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax

v1 = a1 + 1; /*0x100844a6*/
sub_10027E70(); /*0x100844a9*/
if ( byte_1076F418 != 0 /*0x10084527*/
&& (v2 = dword_1076F41C, dword_1076F41C == (CWnd *)2)
&& v1 > 0
&& v1 <= 4
&& dword_1076F6EC[8 * v1] == 2
&& sub_10095DC0(a1: dword_10363A50[v1]) >= 0
&& sub_10095D20(a1: dword_10363A50[v1]) >= 0 )
{
dword_1076F6EC[8 * v1] = 1; /*0x1008452e*/
--BYTE2(dword_1076F434); /*0x10084534*/
dword_1076F6FC[8 * v1] = 0; /*0x1008453a*/
dword_1076F468[v1] = 0; /*0x10084544*/
v3 = ~(1 << a1); /*0x1008456b*/
dword_1076F73C &= v3; /*0x10084575*/
dword_1076F71C &= v3; /*0x1008457b*/
dword_1076F75C &= v3; /*0x10084581*/
dword_1076F77C &= v3; /*0x10084587*/
CWnd::UnlockRenderTarget(this: (CWnd *)dword_1076F77C); /*0x1008458f*/
return 0; /*0x10084594*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100845a8*/
return -1; /*0x100845ae*/
}
}
