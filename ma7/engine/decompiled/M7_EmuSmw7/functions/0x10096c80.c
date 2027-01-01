// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096C80
// address: 0x10096c80
// end: 0x10096cf4
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10096C80(int a1)
{
CWnd **v1; // eax
CWnd *v2; // ecx
char v3; // bl
CWnd *v4; // ecx

sub_1014AC10(); /*0x10096c80*/
v1 = (CWnd **)dword_10975974; /*0x10096c85*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096c8d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096c93*/
v1 = (CWnd **)dword_10975974; /*0x10096c98*/
}
v2 = (CWnd *)((char *)*v1 + 1); /*0x10096ca2*/
*v1 = v2; /*0x10096ca4*/
CWnd::UnlockRenderTarget(this: v2); /*0x10096ca6*/
sub_100DF850(a1: 1, a2: a1); /*0x10096cb2*/
v3 = sub_1021E9D0(a1: 2); /*0x10096cc1*/
sub_1014AC10(); /*0x10096cc3*/
v4 = (CWnd *)dword_10975974; /*0x10096cc8*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096cd2*/
--*(_DWORD *)dword_10975974; /*0x10096cd5*/
if ( *(_DWORD *)v4 == 0 ) /*0x10096cda*/
sub_100DF850(a1: 0, a2: 128); /*0x10096ce3*/
CWnd::UnlockRenderTarget(this: v4); /*0x10096ceb*/
return v3; /*0x10096cf3*/
}
