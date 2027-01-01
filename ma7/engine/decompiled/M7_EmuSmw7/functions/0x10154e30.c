// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154E30
// address: 0x10154e30
// end: 0x10154eaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154E30(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x10154e36*/
if ( byte_1077F9C8 == 0 ) /*0x10154e42*/
goto LABEL_2; /*0x10154e42*/
if ( a1 != 0 ) /*0x10154e52*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x10154e9e*/
return -2; /*0x10154ea3*/
}
else
{
if ( dword_1078009C[1] != 2 ) /*0x10154e6b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10154e44*/
return -8; /*0x10154e4f*/
}
sub_10164290(a1: 1280, a2: 0); /*0x10154e86*/
dword_1078009C[1] = 3; /*0x10154e8e*/
CWnd::UnlockRenderTarget(this: v3); /*0x10154e94*/
return 0; /*0x10154e9a*/
}
}
