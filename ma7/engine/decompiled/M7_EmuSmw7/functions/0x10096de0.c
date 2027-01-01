// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096DE0
// address: 0x10096de0
// end: 0x10096e5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10096DE0(int a1, int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x10096de7*/
return -2; /*0x10096de9*/
if ( a2 != 0 ) /*0x10096df7*/
{
sub_1014AC10(); /*0x10096df9*/
v4 = (_DWORD *)dword_10975974; /*0x10096dfe*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096e06*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096e0c*/
v4 = (_DWORD *)dword_10975974; /*0x10096e11*/
}
++*v4; /*0x10096e19*/
CWnd::UnlockRenderTarget(this: v3); /*0x10096e1b*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x10096e24*/
sub_1014AC10(); /*0x10096e2c*/
v5 = (CWnd *)dword_10975974; /*0x10096e31*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096e3b*/
--*(_DWORD *)dword_10975974; /*0x10096e3e*/
if ( *(_DWORD *)v5 == 0 ) /*0x10096e43*/
sub_100DF850(a1: 0, a2: 128); /*0x10096e4c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10096e54*/
}
return 0; /*0x10096dee*/
}
