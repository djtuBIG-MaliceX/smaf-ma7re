// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10153800
// address: 0x10153800
// end: 0x101538bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10153800(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10153800*/
if ( byte_1077F9C8 == 0 ) /*0x1015380c*/
goto LABEL_2; /*0x1015380c*/
if ( a1 == 1 ) /*0x10153820*/
{
if ( dword_1077FD98 <= 1 ) /*0x1015383d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1015380e*/
return -8; /*0x10153818*/
}
sub_101642E0(a1: 768); /*0x10153856*/
v4 = sub_10164240(a1: 768); /*0x1015386a*/
if ( v4 >= 0 ) /*0x10153871*/
{
off_1077FD9C = sub_100E40C0; /*0x10153873*/
dword_1077FD98 = 1; /*0x1015387d*/
dword_1077FDA8 = 0; /*0x10153887*/
dword_1077FDAC = 0; /*0x10153891*/
dword_1077FDB0 = 0; /*0x1015389b*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101538a5*/
return v4; /*0x101538ab*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101538af*/
return -2; /*0x101538b4*/
}
}
