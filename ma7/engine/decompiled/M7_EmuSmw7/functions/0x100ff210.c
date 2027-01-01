// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF210
// address: 0x100ff210
// end: 0x100ff2ac
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FF210()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x100ff211*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff216*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff21e*/
{
sub_100DF850(); /*0x100ff224*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100ff229*/
}
++*v1; /*0x100ff232*/
CWnd::UnlockRenderTarget(this: v0); /*0x100ff234*/
sub_1021E9D0(a1: 13); /*0x100ff23b*/
sub_1021E9D0(a1: 14); /*0x100ff244*/
sub_100DF850(); /*0x100ff25a*/
sub_100DF850(); /*0x100ff273*/
sub_1014AC10(); /*0x100ff27b*/
v2 = (CWnd *)dword_109B5BDC; /*0x100ff280*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff28b*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff28e*/
if ( *(_DWORD *)v2 == 0 ) /*0x100ff293*/
sub_100DF850(); /*0x100ff29c*/
CWnd::UnlockRenderTarget(this: v2); /*0x100ff2a7*/
}
