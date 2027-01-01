// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100845C0
// address: 0x100845c0
// end: 0x1008465d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100845C0()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x100845c1*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 ) /*0x100845d8*/
{
v2 = &dword_1076F70C; /*0x100845e6*/
v3 = 0; /*0x100845eb*/
do /*0x10084632*/
{
sub_10095E60(a1: dword_10363A54[v3]); /*0x100845f8*/
sub_10095DC0(a1: dword_10363A54[v3]); /*0x10084605*/
sub_10095D20(a1: dword_10363A54[v3]); /*0x10084612*/
*v2 = 1; /*0x10084617*/
dword_1076F46C[v3] = 0; /*0x1008461d*/
v2 += 8; /*0x10084623*/
++v3; /*0x10084629*/
}
while ( (int)v2 <= (int)&dword_1076F76C ); /*0x10084632*/
BYTE2(dword_1076F434) = 0; /*0x10084634*/
dword_1076F71C = 0; /*0x1008463a*/
dword_1076F73C = 0; /*0x10084640*/
dword_1076F75C = 0; /*0x10084646*/
dword_1076F77C = 0; /*0x1008464c*/
CWnd::UnlockRenderTarget(this: v4); /*0x10084652*/
return 0; /*0x10084659*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x100845da*/
return -1; /*0x100845df*/
}
}
