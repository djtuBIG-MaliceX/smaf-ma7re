// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC180
// address: 0x100ec180
// end: 0x100ec23b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC180(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100ec180*/
if ( byte_107776F0 == 0 ) /*0x100ec18c*/
goto LABEL_2; /*0x100ec18c*/
if ( a1 == 1 ) /*0x100ec1a0*/
{
if ( dword_10777AC0 <= 1 ) /*0x100ec1bd*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ec18e*/
return -8; /*0x100ec198*/
}
sub_100FD100(a1: 768); /*0x100ec1d6*/
v4 = sub_100FD060(a1: 768); /*0x100ec1ea*/
if ( v4 >= 0 ) /*0x100ec1f1*/
{
off_10777AC4 = sub_100E40C0; /*0x100ec1f3*/
dword_10777AC0 = 1; /*0x100ec1fd*/
dword_10777AD0 = 0; /*0x100ec207*/
dword_10777AD4 = 0; /*0x100ec211*/
dword_10777AD8 = 0; /*0x100ec21b*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100ec225*/
return v4; /*0x100ec22b*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ec22f*/
return -2; /*0x100ec234*/
}
}
