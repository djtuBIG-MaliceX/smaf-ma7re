// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023CA50
// address: 0x1023ca50
// end: 0x1023cae4
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023CA50()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x1023ca51*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023ca56*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023ca5e*/
{
sub_100DF850(); /*0x1023ca64*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023ca69*/
}
++*v1; /*0x1023ca72*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023ca74*/
sub_1021E9D0(); /*0x1023ca7b*/
sub_1021E9D0(); /*0x1023ca86*/
sub_100DF850(); /*0x1023ca9c*/
sub_100DF850(); /*0x1023caab*/
sub_1014AC10(); /*0x1023cab3*/
v2 = (CWnd *)dword_10A909CC; /*0x1023cab8*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023cac3*/
--*(_DWORD *)dword_10A909CC; /*0x1023cac6*/
if ( *(_DWORD *)v2 == 0 ) /*0x1023cacb*/
sub_100DF850(); /*0x1023cad4*/
CWnd::UnlockRenderTarget(this: v2); /*0x1023cadf*/
}
