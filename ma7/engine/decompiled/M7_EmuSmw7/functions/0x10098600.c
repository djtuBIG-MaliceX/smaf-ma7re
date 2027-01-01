// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098600
// address: 0x10098600
// end: 0x1009867d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10098600()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x10098600*/
v1 = (_DWORD *)dword_10975974; /*0x10098605*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x1009860d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10098613*/
v1 = (_DWORD *)dword_10975974; /*0x10098618*/
}
++*v1; /*0x10098620*/
CWnd::UnlockRenderTarget(this: v0); /*0x10098622*/
v2 = dword_10975974; /*0x10098627*/
if ( *(_DWORD *)(dword_10975974 + 4) == 0 ) /*0x10098631*/
{
v3 = sub_1021E9D0(a1: 13); /*0x10098635*/
sub_100DF850(a1: 13, a2: v3 | 0x20); /*0x10098640*/
v2 = dword_10975974; /*0x10098645*/
}
++*(_DWORD *)(v2 + 4); /*0x1009864d*/
sub_1014AC10(); /*0x10098650*/
v4 = (CWnd *)dword_10975974; /*0x10098655*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x1009865f*/
--*(_DWORD *)dword_10975974; /*0x10098662*/
if ( *(_DWORD *)v4 == 0 ) /*0x10098667*/
sub_100DF850(a1: 0, a2: 128); /*0x10098670*/
CWnd::UnlockRenderTarget(this: v4); /*0x10098678*/
}
