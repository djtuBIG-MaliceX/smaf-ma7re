// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153AB0
// address: 0x10153ab0
// end: 0x10153b62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153AB0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x10153ab3*/
if ( byte_1077F9C8 == 0 ) /*0x10153abf*/
goto LABEL_2; /*0x10153abf*/
if ( a1 == 1 ) /*0x10153ad6*/
{
if ( dword_1077FD98 != 2 ) /*0x10153aeb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10153ac1*/
return -8; /*0x10153ace*/
}
sub_10164290(a1: 768, a2: 0); /*0x10153b1c*/
sub_10164260(a1: 768, a2: 52, a3: dword_1077FDA8, a4: 0); /*0x10153b34*/
dword_1077FD98 = 3; /*0x10153b3c*/
CWnd::UnlockRenderTarget(this: v3); /*0x10153b46*/
return 0; /*0x10153b4c*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10153b53*/
return -2; /*0x10153b58*/
}
}
