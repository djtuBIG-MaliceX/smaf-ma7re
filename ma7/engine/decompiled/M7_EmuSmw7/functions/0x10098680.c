// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098680
// address: 0x10098680
// end: 0x10098702
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10098680()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
int v4; // eax
CWnd *v5; // ecx

sub_1014AC10(); /*0x10098680*/
v1 = (_DWORD *)dword_10975974; /*0x10098685*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x1009868d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10098693*/
v1 = (_DWORD *)dword_10975974; /*0x10098698*/
}
++*v1; /*0x100986a0*/
CWnd::UnlockRenderTarget(this: v0); /*0x100986a2*/
v2 = dword_10975974; /*0x100986a7*/
v3 = *(_DWORD *)(dword_10975974 + 4); /*0x100986ad*/
if ( v3 != 0 ) /*0x100986b3*/
*(_DWORD *)(dword_10975974 + 4) = v3 - 1; /*0x100986b6*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x100986be*/
{
v4 = sub_1021E9D0(a1: 13); /*0x100986c2*/
sub_100DF850(a1: 13, a2: v4 & 0xFFFFFFDF); /*0x100986cd*/
}
sub_1014AC10(); /*0x100986d5*/
v5 = (CWnd *)dword_10975974; /*0x100986da*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x100986e4*/
--*(_DWORD *)dword_10975974; /*0x100986e7*/
if ( *(_DWORD *)v5 == 0 ) /*0x100986ec*/
sub_100DF850(a1: 0, a2: 128); /*0x100986f5*/
CWnd::UnlockRenderTarget(this: v5); /*0x100986fd*/
}
