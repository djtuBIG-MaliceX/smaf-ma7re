// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165020
// address: 0x10165020
// end: 0x1016504d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10165020()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x10165020*/
v0 = (CWnd *)dword_109F5E44; /*0x10165025*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x1016502f*/
--*(_DWORD *)dword_109F5E44; /*0x10165032*/
if ( *(_DWORD *)v0 == 0 ) /*0x10165037*/
sub_100DF850(); /*0x10165040*/
CWnd::UnlockRenderTarget(this: v0); /*0x10165048*/
}
