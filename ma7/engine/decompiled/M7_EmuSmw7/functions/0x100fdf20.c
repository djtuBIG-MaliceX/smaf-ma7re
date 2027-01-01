// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FDF20
// address: 0x100fdf20
// end: 0x100fdf94
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_100FDF20()
{
CWnd **v0; // eax
CWnd *v1; // ecx
char v2; // bl
CWnd *v3; // ecx

sub_1014AC10(); /*0x100fdf20*/
v0 = (CWnd **)dword_109B5BDC; /*0x100fdf25*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fdf2d*/
{
sub_100DF850(); /*0x100fdf33*/
v0 = (CWnd **)dword_109B5BDC; /*0x100fdf38*/
}
v1 = (CWnd *)((char *)*v0 + 1); /*0x100fdf42*/
*v0 = v1; /*0x100fdf44*/
CWnd::UnlockRenderTarget(this: v1); /*0x100fdf46*/
sub_100DF850(); /*0x100fdf52*/
v2 = sub_1021E9D0(a1: 2); /*0x100fdf61*/
sub_1014AC10(); /*0x100fdf63*/
v3 = (CWnd *)dword_109B5BDC; /*0x100fdf68*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fdf72*/
--*(_DWORD *)dword_109B5BDC; /*0x100fdf75*/
if ( *(_DWORD *)v3 == 0 ) /*0x100fdf7a*/
sub_100DF850(); /*0x100fdf83*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fdf8b*/
return v2; /*0x100fdf93*/
}
