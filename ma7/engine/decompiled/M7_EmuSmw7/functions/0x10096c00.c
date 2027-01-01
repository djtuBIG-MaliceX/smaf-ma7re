// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096C00
// address: 0x10096c00
// end: 0x10096c7d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10096C00(int a1, int a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x10096c00*/
v2 = (CWnd **)dword_10975974; /*0x10096c05*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096c0d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096c13*/
v2 = (CWnd **)dword_10975974; /*0x10096c18*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x10096c23*/
*v2 = v3; /*0x10096c25*/
CWnd::UnlockRenderTarget(this: v3); /*0x10096c27*/
sub_100788A0(a1, a2); /*0x10096c36*/
sub_100DF850(a1: 1, a2: a1); /*0x10096c3e*/
sub_100DF850(a1: 2, a2); /*0x10096c46*/
sub_1014AC10(); /*0x10096c4e*/
v4 = (CWnd *)dword_10975974; /*0x10096c53*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096c5f*/
--*(_DWORD *)dword_10975974; /*0x10096c62*/
if ( *(_DWORD *)v4 == 0 ) /*0x10096c67*/
sub_100DF850(a1: 0, a2: 128); /*0x10096c70*/
CWnd::UnlockRenderTarget(this: v4); /*0x10096c78*/
}
