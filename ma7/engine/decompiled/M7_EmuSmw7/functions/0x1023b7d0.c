// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B7D0
// address: 0x1023b7d0
// end: 0x1023b7f7
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023B7D0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x1023b7d0*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023b7d5*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023b7dd*/
{
sub_100DF850(); /*0x1023b7e3*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023b7e8*/
}
++*v1; /*0x1023b7f0*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023b7f2*/
}
