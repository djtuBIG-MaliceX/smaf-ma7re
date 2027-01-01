// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084880
// address: 0x10084880
// end: 0x10084930
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084880(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10084880*/
if ( byte_1076F418 == 0 ) /*0x1008488c*/
goto LABEL_2; /*0x1008488c*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x100848a0*/
{
if ( a1 == 1 ) /*0x100848b2*/
{
if ( dword_1076F7A8 <= 1 ) /*0x100848c6*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1008488e*/
return -8; /*0x10084898*/
}
sub_10095E60(a1: 512); /*0x100848df*/
v4 = sub_10095DC0(a1: 512); /*0x100848f3*/
if ( v4 >= 0 ) /*0x100848fa*/
{
off_1076F7AC = sub_100E40C0; /*0x100848fc*/
dword_1076F7A8 = 1; /*0x10084906*/
dword_1076F7B8 = 0; /*0x10084910*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1008491a*/
return v4; /*0x10084920*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10084924*/
return -2; /*0x10084929*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100848a2*/
return -1; /*0x100848a7*/
}
}
