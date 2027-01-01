// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025D20
// address: 0x10025d20
// end: 0x10025d9d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10025D20()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x10025d20*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10025d25*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10025d2d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025d33*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10025d38*/
}
++*v1; /*0x10025d40*/
CWnd::UnlockRenderTarget(this: v0); /*0x10025d42*/
v2 = dword_107CF8FC; /*0x10025d47*/
if ( *(_DWORD *)(dword_107CF8FC + 4) == 0 ) /*0x10025d51*/
{
v3 = sub_1021E9D0(a1: 13); /*0x10025d55*/
sub_100DF850(a1: 13, a2: v3 | 0x20); /*0x10025d60*/
v2 = dword_107CF8FC; /*0x10025d65*/
}
++*(_DWORD *)(v2 + 4); /*0x10025d6d*/
sub_1014AC10(); /*0x10025d70*/
v4 = (CWnd *)dword_107CF8FC; /*0x10025d75*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025d7f*/
--*(_DWORD *)dword_107CF8FC; /*0x10025d82*/
if ( *(_DWORD *)v4 == 0 ) /*0x10025d87*/
sub_100DF850(a1: 0, a2: 128); /*0x10025d90*/
CWnd::UnlockRenderTarget(this: v4); /*0x10025d98*/
}
