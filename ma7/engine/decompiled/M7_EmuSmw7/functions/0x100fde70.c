// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FDE70
// address: 0x100fde70
// end: 0x100fde97
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FDE70()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x100fde70*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100fde75*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fde7d*/
{
sub_100DF850(); /*0x100fde83*/
v1 = (_DWORD *)dword_109B5BDC; /*0x100fde88*/
}
++*v1; /*0x100fde90*/
CWnd::UnlockRenderTarget(this: v0); /*0x100fde92*/
}
