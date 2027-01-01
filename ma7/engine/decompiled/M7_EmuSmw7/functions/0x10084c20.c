// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084C20
// address: 0x10084c20
// end: 0x10084caf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084C20(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10084c20*/
if ( byte_1076F418 == 0 ) /*0x10084c2c*/
goto LABEL_2; /*0x10084c2c*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x10084c40*/
{
if ( a1 == 1 ) /*0x10084c51*/
{
v1 = 28; /*0x10084c5a*/
if ( dword_1076F7A8 != 3 ) /*0x10084c67*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10084c2e*/
return -8; /*0x10084c38*/
}
dword_1076F7A8 = 4; /*0x10084c80*/
v4 = sub_10095E40(a1: 512); /*0x10084c8b*/
if ( v4 < 0 ) /*0x10084c92*/
dword_1076F7A8 = 3; /*0x10084c94*/
CWnd::UnlockRenderTarget(this: v3); /*0x10084c9a*/
return v4; /*0x10084c9f*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10084ca4*/
return -2; /*0x10084ca9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10084c42*/
return -1; /*0x10084c47*/
}
}
