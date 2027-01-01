// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CDA30
// address: 0x101cda30
// end: 0x101cdac4
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CDA30()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x101cda31*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cda36*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cda3e*/
{
sub_100DF850(); /*0x101cda44*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cda49*/
}
++*v1; /*0x101cda52*/
CWnd::UnlockRenderTarget(this: v0); /*0x101cda54*/
sub_1021E9D0(a1: 13); /*0x101cda5b*/
sub_1021E9D0(a1: 14); /*0x101cda66*/
sub_100DF850(); /*0x101cda7c*/
sub_100DF850(); /*0x101cda8b*/
sub_1014AC10(); /*0x101cda93*/
v2 = (CWnd *)dword_10A5023C; /*0x101cda98*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cdaa3*/
--*(_DWORD *)dword_10A5023C; /*0x101cdaa6*/
if ( *(_DWORD *)v2 == 0 ) /*0x101cdaab*/
sub_100DF850(); /*0x101cdab4*/
CWnd::UnlockRenderTarget(this: v2); /*0x101cdabf*/
}
