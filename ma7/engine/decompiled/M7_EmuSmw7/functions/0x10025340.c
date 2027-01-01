// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025340
// address: 0x10025340
// end: 0x10025404
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025340(unsigned int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10025340*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025345*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002534d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025353*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025358*/
}
++*v2; /*0x10025364*/
CWnd::UnlockRenderTarget(this: v1); /*0x10025366*/
sub_100DF850(a1: 1, a2: 44); /*0x1002536f*/
sub_100DF850(a1: 2, a2: HIBYTE(a1)); /*0x10025380*/
sub_100DF850(a1: 1, a2: 45); /*0x10025389*/
sub_100DF850(a1: 2, a2: HIWORD(a1)); /*0x10025396*/
sub_100DF850(a1: 1, a2: 46); /*0x1002539f*/
sub_100DF850(a1: 2, a2: a1 >> 8); /*0x100253ac*/
sub_100DF850(a1: 1, a2: 47); /*0x100253b5*/
sub_100DF850(a1: 2, a2: a1); /*0x100253bd*/
v3 = sub_1021EA70(a1: 32, a2: 2); /*0x100253d1*/
sub_1014AC10(); /*0x100253d3*/
v4 = (CWnd *)dword_107CF8FC; /*0x100253d8*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100253e2*/
--*(_DWORD *)dword_107CF8FC; /*0x100253e5*/
if ( *(_DWORD *)v4 == 0 ) /*0x100253ea*/
sub_100DF850(a1: 0, a2: 128); /*0x100253f3*/
CWnd::UnlockRenderTarget(this: v4); /*0x100253fb*/
return v3; /*0x10025403*/
}
