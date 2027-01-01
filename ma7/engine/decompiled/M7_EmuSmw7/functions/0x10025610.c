// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025610
// address: 0x10025610
// end: 0x100256ac
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10025610(char a1, char a2)
{
CWnd *v2; // ecx
_DWORD *v3; // eax
unsigned __int8 v4; // bl
CWnd *v5; // ecx
unsigned __int8 v6; // [esp+1h] [ebp-1h]

sub_1014AC10(); /*0x10025611*/
v3 = (_DWORD *)dword_107CF8FC; /*0x10025616*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002561e*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025624*/
v3 = (_DWORD *)dword_107CF8FC; /*0x10025629*/
}
++*v3; /*0x10025632*/
CWnd::UnlockRenderTarget(this: v2); /*0x10025634*/
v4 = sub_1021E9D0(a1: 13); /*0x10025642*/
v6 = sub_1021E9D0(a1: 14); /*0x10025649*/
sub_100DF850(a1: 13, a2: v4 & (unsigned __int8)~a1); /*0x1002565a*/
sub_100DF850(a1: 14, a2: v6 & (unsigned __int8)~a2 & 0xE0); /*0x10025673*/
sub_1014AC10(); /*0x1002567b*/
v5 = (CWnd *)dword_107CF8FC; /*0x10025680*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x1002568b*/
--*(_DWORD *)dword_107CF8FC; /*0x1002568e*/
if ( *(_DWORD *)v5 == 0 ) /*0x10025693*/
sub_100DF850(a1: 0, a2: 128); /*0x1002569c*/
CWnd::UnlockRenderTarget(this: v5); /*0x100256a7*/
}
