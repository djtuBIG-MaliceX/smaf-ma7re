// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165080
// address: 0x10165080
// end: 0x101650fd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10165080(int a1, char a2)
{
CWnd **v2; // eax
CWnd *v3; // ecx
CWnd *v4; // ecx

sub_1014AC10(); /*0x10165080*/
v2 = (CWnd **)dword_109F5E44; /*0x10165085*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016508d*/
{
sub_100DF850(); /*0x10165093*/
v2 = (CWnd **)dword_109F5E44; /*0x10165098*/
}
v3 = (CWnd *)((char *)*v2 + 1); /*0x101650a3*/
*v2 = v3; /*0x101650a5*/
CWnd::UnlockRenderTarget(this: v3); /*0x101650a7*/
sub_10146F20(a1, a2); /*0x101650b6*/
sub_100DF850(); /*0x101650be*/
sub_100DF850(); /*0x101650c6*/
sub_1014AC10(); /*0x101650ce*/
v4 = (CWnd *)dword_109F5E44; /*0x101650d3*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x101650df*/
--*(_DWORD *)dword_109F5E44; /*0x101650e2*/
if ( *(_DWORD *)v4 == 0 ) /*0x101650e7*/
sub_100DF850(); /*0x101650f0*/
CWnd::UnlockRenderTarget(this: v4); /*0x101650f8*/
}
