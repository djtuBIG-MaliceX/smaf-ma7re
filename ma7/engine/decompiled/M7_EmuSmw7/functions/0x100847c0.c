// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100847C0
// address: 0x100847c0
// end: 0x10084877
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100847C0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x100847c1*/
if ( byte_1076F418 == 0 ) /*0x100847cf*/
goto LABEL_2; /*0x100847cf*/
if ( dword_1076F41C == (CWnd *)2 ) /*0x100847e4*/
{
if ( a1 == 1 ) /*0x100847f7*/
{
if ( dword_1076F7A8 != 1 ) /*0x1008480b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100847d1*/
return -8; /*0x100847dc*/
}
v4 = sub_10095D20(a1: 512); /*0x1008482a*/
if ( v4 >= 0 ) /*0x10084831*/
{
dword_1076F7B0 = 0; /*0x10084833*/
dword_1076F7B4 = 0; /*0x10084839*/
--HIBYTE(dword_1076F434); /*0x1008483f*/
unk_1076F480 = 0; /*0x10084845*/
dword_1076F7A8 = 0; /*0x1008484c*/
dword_1076F7A0 = 0; /*0x10084852*/
dword_1076F7A4 = 0; /*0x10084858*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1008485e*/
return v4; /*0x10084863*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1008486a*/
return -2; /*0x10084870*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100847e6*/
return -1; /*0x100847eb*/
}
}
