// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096BA0
// address: 0x10096ba0
// end: 0x10096bcd
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10096BA0()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x10096ba0*/
v0 = (CWnd *)dword_10975974; /*0x10096ba5*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096baf*/
--*(_DWORD *)dword_10975974; /*0x10096bb2*/
if ( *(_DWORD *)v0 == 0 ) /*0x10096bb7*/
sub_100DF850(a1: 0, a2: 128); /*0x10096bc0*/
CWnd::UnlockRenderTarget(this: v0); /*0x10096bc8*/
}
