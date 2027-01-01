// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023CAF0
// address: 0x1023caf0
// end: 0x1023cb8c
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1023CAF0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
CWnd *v2; // ecx

sub_1014AC10(); /*0x1023caf1*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023caf6*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023cafe*/
{
sub_100DF850(); /*0x1023cb04*/
v1 = (_DWORD *)dword_10A909CC; /*0x1023cb09*/
}
++*v1; /*0x1023cb12*/
CWnd::UnlockRenderTarget(this: v0); /*0x1023cb14*/
sub_1021E9D0(); /*0x1023cb1b*/
sub_1021E9D0(); /*0x1023cb24*/
sub_100DF850(); /*0x1023cb3a*/
sub_100DF850(); /*0x1023cb53*/
sub_1014AC10(); /*0x1023cb5b*/
v2 = (CWnd *)dword_10A909CC; /*0x1023cb60*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023cb6b*/
--*(_DWORD *)dword_10A909CC; /*0x1023cb6e*/
if ( *(_DWORD *)v2 == 0 ) /*0x1023cb73*/
sub_100DF850(); /*0x1023cb7c*/
CWnd::UnlockRenderTarget(this: v2); /*0x1023cb87*/
}
