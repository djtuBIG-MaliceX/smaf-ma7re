// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084F00
// address: 0x10084f00
// end: 0x10084fbb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084F00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10084f00*/
if ( byte_1076F418 == 0 ) /*0x10084f0c*/
goto LABEL_2; /*0x10084f0c*/
if ( a1 == 1 ) /*0x10084f20*/
{
if ( dword_1076F7E8 <= 1 ) /*0x10084f3d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10084f0e*/
return -8; /*0x10084f18*/
}
sub_10095E60(a1: 768); /*0x10084f56*/
v4 = sub_10095DC0(a1: 768); /*0x10084f6a*/
if ( v4 >= 0 ) /*0x10084f71*/
{
off_1076F7EC = sub_100E40C0; /*0x10084f73*/
dword_1076F7E8 = 1; /*0x10084f7d*/
dword_1076F7F8 = 0; /*0x10084f87*/
dword_1076F7FC = 0; /*0x10084f91*/
dword_1076F800 = 0; /*0x10084f9b*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x10084fa5*/
return v4; /*0x10084fab*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10084faf*/
return -2; /*0x10084fb4*/
}
}
