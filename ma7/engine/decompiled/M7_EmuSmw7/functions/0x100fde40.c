// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FDE40
// address: 0x100fde40
// end: 0x100fde6d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100FDE40()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x100fde40*/
v0 = (CWnd *)dword_109B5BDC; /*0x100fde45*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fde4f*/
--*(_DWORD *)dword_109B5BDC; /*0x100fde52*/
if ( *(_DWORD *)v0 == 0 ) /*0x100fde57*/
sub_100DF850(); /*0x100fde60*/
CWnd::UnlockRenderTarget(this: v0); /*0x100fde68*/
}
