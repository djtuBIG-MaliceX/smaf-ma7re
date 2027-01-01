// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100243D0
// address: 0x100243d0
// end: 0x100243fd
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100243D0()
{
CWnd *v0; // ecx

sub_1014AC10(); /*0x100243d0*/
v0 = (CWnd *)dword_107CF8FC; /*0x100243d5*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100243df*/
--*(_DWORD *)dword_107CF8FC; /*0x100243e2*/
if ( *(_DWORD *)v0 == 0 ) /*0x100243e7*/
sub_100DF850(a1: 0, a2: 128); /*0x100243f0*/
CWnd::UnlockRenderTarget(this: v0); /*0x100243f8*/
}
