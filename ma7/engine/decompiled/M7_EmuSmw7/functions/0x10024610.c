// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024610
// address: 0x10024610
// end: 0x1002468e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024610(int a1, int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x10024617*/
return -2; /*0x10024619*/
if ( a2 != 0 ) /*0x10024627*/
{
sub_1014AC10(); /*0x10024629*/
v4 = (_DWORD *)dword_107CF8FC; /*0x1002462e*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10024636*/
{
sub_100DF850(a1: 0, a2: 0); /*0x1002463c*/
v4 = (_DWORD *)dword_107CF8FC; /*0x10024641*/
}
++*v4; /*0x10024649*/
CWnd::UnlockRenderTarget(this: v3); /*0x1002464b*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x10024654*/
sub_1014AC10(); /*0x1002465c*/
v5 = (CWnd *)dword_107CF8FC; /*0x10024661*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x1002466b*/
--*(_DWORD *)dword_107CF8FC; /*0x1002466e*/
if ( *(_DWORD *)v5 == 0 ) /*0x10024673*/
sub_100DF850(a1: 0, a2: 128); /*0x1002467c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10024684*/
}
return 0; /*0x1002461e*/
}
