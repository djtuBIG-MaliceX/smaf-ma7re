// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025DA0
// address: 0x10025da0
// end: 0x10025e22
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10025DA0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
int v4; // eax
CWnd *v5; // ecx

sub_1014AC10(); /*0x10025da0*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10025da5*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10025dad*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025db3*/
v1 = (_DWORD *)dword_107CF8FC; /*0x10025db8*/
}
++*v1; /*0x10025dc0*/
CWnd::UnlockRenderTarget(this: v0); /*0x10025dc2*/
v2 = dword_107CF8FC; /*0x10025dc7*/
v3 = *(_DWORD *)(dword_107CF8FC + 4); /*0x10025dcd*/
if ( v3 != 0 ) /*0x10025dd3*/
*(_DWORD *)(dword_107CF8FC + 4) = v3 - 1; /*0x10025dd6*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x10025dde*/
{
v4 = sub_1021E9D0(a1: 13); /*0x10025de2*/
sub_100DF850(a1: 13, a2: v4 & 0xFFFFFFDF); /*0x10025ded*/
}
sub_1014AC10(); /*0x10025df5*/
v5 = (CWnd *)dword_107CF8FC; /*0x10025dfa*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025e04*/
--*(_DWORD *)dword_107CF8FC; /*0x10025e07*/
if ( *(_DWORD *)v5 == 0 ) /*0x10025e0c*/
sub_100DF850(a1: 0, a2: 128); /*0x10025e15*/
CWnd::UnlockRenderTarget(this: v5); /*0x10025e1d*/
}
