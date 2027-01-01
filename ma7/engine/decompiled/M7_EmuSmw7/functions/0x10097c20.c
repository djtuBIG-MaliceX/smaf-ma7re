// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097C20
// address: 0x10097c20
// end: 0x10097ce4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097C20(unsigned int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10097c20*/
v2 = (_DWORD *)dword_10975974; /*0x10097c25*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10097c2d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10097c33*/
v2 = (_DWORD *)dword_10975974; /*0x10097c38*/
}
++*v2; /*0x10097c44*/
CWnd::UnlockRenderTarget(this: v1); /*0x10097c46*/
sub_100DF850(a1: 1, a2: 44); /*0x10097c4f*/
sub_100DF850(a1: 2, a2: HIBYTE(a1)); /*0x10097c60*/
sub_100DF850(a1: 1, a2: 45); /*0x10097c69*/
sub_100DF850(a1: 2, a2: HIWORD(a1)); /*0x10097c76*/
sub_100DF850(a1: 1, a2: 46); /*0x10097c7f*/
sub_100DF850(a1: 2, a2: a1 >> 8); /*0x10097c8c*/
sub_100DF850(a1: 1, a2: 47); /*0x10097c95*/
sub_100DF850(a1: 2, a2: a1); /*0x10097c9d*/
v3 = sub_1021EA70(a1: 32, a2: 2); /*0x10097cb1*/
sub_1014AC10(); /*0x10097cb3*/
v4 = (CWnd *)dword_10975974; /*0x10097cb8*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097cc2*/
--*(_DWORD *)dword_10975974; /*0x10097cc5*/
if ( *(_DWORD *)v4 == 0 ) /*0x10097cca*/
sub_100DF850(a1: 0, a2: 128); /*0x10097cd3*/
CWnd::UnlockRenderTarget(this: v4); /*0x10097cdb*/
return v3; /*0x10097ce3*/
}
