// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098500
// address: 0x10098500
// end: 0x10098576
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10098500(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10098500*/
v2 = (_DWORD *)dword_10975974; /*0x10098505*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x1009850d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10098513*/
v2 = (_DWORD *)dword_10975974; /*0x10098518*/
}
++*v2; /*0x10098524*/
CWnd::UnlockRenderTarget(this: v1); /*0x10098526*/
v3 = sub_1007BA70(a1: *(unsigned __int8 *)(dword_10975974 + 8), a2: a1); /*0x10098543*/
sub_1014AC10(); /*0x10098545*/
v4 = (CWnd *)dword_10975974; /*0x1009854a*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10098554*/
--*(_DWORD *)dword_10975974; /*0x10098557*/
if ( *(_DWORD *)v4 == 0 ) /*0x1009855c*/
sub_100DF850(a1: 0, a2: 128); /*0x10098565*/
CWnd::UnlockRenderTarget(this: v4); /*0x1009856d*/
return v3; /*0x10098575*/
}
