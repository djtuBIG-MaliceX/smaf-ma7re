// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024400
// address: 0x10024400
// end: 0x10024427
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10024400()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x10024400*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10024405*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002440d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10024413*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10024418*/
}
++*v1; /*0x10024420*/
CWnd::UnlockRenderTarget(this: v0); /*0x10024422*/
}
