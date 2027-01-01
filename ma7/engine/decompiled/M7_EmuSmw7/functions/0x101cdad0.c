// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CDAD0
// address: 0x101cdad0
// end: 0x101cdb6c
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CDAD0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x101cdad1*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cdad6*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cdade*/
{
sub_100DF850(); /*0x101cdae4*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cdae9*/
}
++*v1; /*0x101cdaf2*/
CWnd::UnlockRenderTarget(this: v0); /*0x101cdaf4*/
sub_1021E9D0(a1: 13); /*0x101cdafb*/
sub_1021E9D0(a1: 14); /*0x101cdb04*/
sub_100DF850(); /*0x101cdb1a*/
sub_100DF850(); /*0x101cdb33*/
sub_1014AC10(); /*0x101cdb3b*/
v2 = (CWnd *)dword_10A5023C; /*0x101cdb40*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cdb4b*/
--*(_DWORD *)dword_10A5023C; /*0x101cdb4e*/
if ( *(_DWORD *)v2 == 0 ) /*0x101cdb53*/
sub_100DF850(); /*0x101cdb5c*/
CWnd::UnlockRenderTarget(this: v2); /*0x101cdb67*/
}
