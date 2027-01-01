// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166910
// address: 0x10166910
// end: 0x10166986
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166910(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10166910*/
v2 = (_DWORD *)dword_109F5E44; /*0x10166915*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016691d*/
{
sub_100DF850(); /*0x10166923*/
v2 = (_DWORD *)dword_109F5E44; /*0x10166928*/
}
++*v2; /*0x10166934*/
CWnd::UnlockRenderTarget(this: v1); /*0x10166936*/
v3 = sub_1014AA30(a1: *(unsigned __int8 *)(dword_109F5E44 + 8), a2: a1); /*0x10166953*/
sub_1014AC10(); /*0x10166955*/
v4 = (CWnd *)dword_109F5E44; /*0x1016695a*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10166964*/
--*(_DWORD *)dword_109F5E44; /*0x10166967*/
if ( *(_DWORD *)v4 == 0 ) /*0x1016696c*/
sub_100DF850(); /*0x10166975*/
CWnd::UnlockRenderTarget(this: v4); /*0x1016697d*/
return v3; /*0x10166985*/
}
