// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDB50
// address: 0x100edb50
// end: 0x100edbe5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDB50(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100edb50*/
if ( byte_107776F0 == 0 ) /*0x100edb5c*/
goto LABEL_2; /*0x100edb5c*/
if ( a1 == 1 ) /*0x100edb70*/
{
if ( dword_10777F38 <= 1 ) /*0x100edb85*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100edb5e*/
return -8; /*0x100edb68*/
}
sub_100FD100(a1: 1792); /*0x100edb9e*/
v4 = sub_100FD060(a1: 1792); /*0x100edbb2*/
if ( v4 >= 0 ) /*0x100edbb9*/
{
off_10777F3C = sub_100E40C0; /*0x100edbbb*/
dword_10777F38 = 1; /*0x100edbc5*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100edbcf*/
return v4; /*0x100edbd5*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100edbd9*/
return -2; /*0x100edbde*/
}
}
