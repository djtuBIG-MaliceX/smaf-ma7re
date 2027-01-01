// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153180
// address: 0x10153180
// end: 0x10153230
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153180(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10153180*/
if ( byte_1077F9C8 == 0 ) /*0x1015318c*/
goto LABEL_2; /*0x1015318c*/
if ( dword_1077F9CC == (CWnd *)2 ) /*0x101531a0*/
{
if ( a1 == 1 ) /*0x101531b2*/
{
if ( dword_1077FD58 <= 1 ) /*0x101531c6*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1015318e*/
return -8; /*0x10153198*/
}
sub_101642E0(a1: 512); /*0x101531df*/
v4 = sub_10164240(a1: 512); /*0x101531f3*/
if ( v4 >= 0 ) /*0x101531fa*/
{
off_1077FD5C = sub_100E40C0; /*0x101531fc*/
dword_1077FD58 = 1; /*0x10153206*/
dword_1077FD68 = 0; /*0x10153210*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1015321a*/
return v4; /*0x10153220*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10153224*/
return -2; /*0x10153229*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101531a2*/
return -1; /*0x101531a7*/
}
}
