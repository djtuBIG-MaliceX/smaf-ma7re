// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B7A0
// address: 0x1023b7a0
// end: 0x1023b7cd
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023B7A0()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x1023b7a0*/
v0 = (CWnd *)dword_10A909CC; /*0x1023b7a5*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023b7af*/
--*(_DWORD *)dword_10A909CC; /*0x1023b7b2*/
if ( *(_DWORD *)v0 == 0 ) /*0x1023b7b7*/
sub_100DF850(); /*0x1023b7c0*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023b7c8*/
}
