// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096BD0
// address: 0x10096bd0
// end: 0x10096bf7
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10096BD0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax

sub_1014AC10(); /*0x10096bd0*/
v1 = (_DWORD *)dword_10975974; /*0x10096bd5*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096bdd*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096be3*/
v1 = (_DWORD *)dword_10975974; /*0x10096be8*/
}
++*v1; /*0x10096bf0*/
CWnd::UnlockRenderTarget(this: v0); /*0x10096bf2*/
}
