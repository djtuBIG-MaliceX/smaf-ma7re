// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165260
// address: 0x10165260
// end: 0x101652de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165260(int a1, int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x10165267*/
return -2; /*0x10165269*/
if ( a2 != 0 ) /*0x10165277*/
{
sub_1014AC10(); /*0x10165279*/
v4 = (_DWORD *)dword_109F5E44; /*0x1016527e*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x10165286*/
{
sub_100DF850(); /*0x1016528c*/
v4 = (_DWORD *)dword_109F5E44; /*0x10165291*/
}
++*v4; /*0x10165299*/
CWnd::UnlockRenderTarget(this: v3); /*0x1016529b*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x101652a4*/
sub_1014AC10(); /*0x101652ac*/
v5 = (CWnd *)dword_109F5E44; /*0x101652b1*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x101652bb*/
--*(_DWORD *)dword_109F5E44; /*0x101652be*/
if ( *(_DWORD *)v5 == 0 ) /*0x101652c3*/
sub_100DF850(); /*0x101652cc*/
CWnd::UnlockRenderTarget(this: v5); /*0x101652d4*/
}
return 0; /*0x1016526e*/
}
