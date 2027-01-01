// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024430
// address: 0x10024430
// end: 0x100244ad
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10024430(int a1, int a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x10024430*/
v2 = (CWnd **)dword_107CF8FC; /*0x10024435*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002443d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10024443*/
v2 = (CWnd **)dword_107CF8FC; /*0x10024448*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x10024453*/
*v2 = v3; /*0x10024455*/
CWnd::UnlockRenderTarget(this: v3); /*0x10024457*/
sub_10006330(a1, a2); /*0x10024466*/
sub_100DF850(a1: 1, a2: a1); /*0x1002446e*/
sub_100DF850(a1: 2, a2); /*0x10024476*/
sub_1014AC10(); /*0x1002447e*/
v4 = (CWnd *)dword_107CF8FC; /*0x10024483*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x1002448f*/
--*(_DWORD *)dword_107CF8FC; /*0x10024492*/
if ( *(_DWORD *)v4 == 0 ) /*0x10024497*/
sub_100DF850(a1: 0, a2: 128); /*0x100244a0*/
CWnd::UnlockRenderTarget(this: v4); /*0x100244a8*/
}
