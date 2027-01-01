// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084AA0
// address: 0x10084aa0
// end: 0x10084b6b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084AA0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x10084aa3*/
if ( byte_1076F418 == 0 ) /*0x10084aaf*/
goto LABEL_2; /*0x10084aaf*/
v1 = dword_1076F41C; /*0x10084abf*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x10084acc*/
{
if ( a1 == 1 ) /*0x10084ae1*/
{
if ( dword_1076F7A8 != 2 ) /*0x10084af4*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10084ab1*/
return -8; /*0x10084abe*/
}
sub_10095E10(a1: 512, a2: 0); /*0x10084b25*/
sub_10095DE0(a1: 512, a2: 52, a3: dword_1076F7B8, a4: 0); /*0x10084b3d*/
dword_1076F7A8 = 3; /*0x10084b45*/
CWnd::UnlockRenderTarget(this: v3); /*0x10084b4f*/
return 0; /*0x10084b55*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)2); /*0x10084b5c*/
return -2; /*0x10084b61*/
}
}
else
{
CWnd::UnlockRenderTarget(this: dword_1076F41C); /*0x10084ace*/
return -1; /*0x10084ad3*/
}
}
