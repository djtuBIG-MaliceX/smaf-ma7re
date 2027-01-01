// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE080
// address: 0x100fe080
// end: 0x100fe0fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE080(int a1, int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x100fe087*/
return -2; /*0x100fe089*/
if ( a2 != 0 ) /*0x100fe097*/
{
sub_1014AC10(); /*0x100fe099*/
v4 = (_DWORD *)dword_109B5BDC; /*0x100fe09e*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100fe0a6*/
{
sub_100DF850(); /*0x100fe0ac*/
v4 = (_DWORD *)dword_109B5BDC; /*0x100fe0b1*/
}
++*v4; /*0x100fe0b9*/
CWnd::UnlockRenderTarget(this: v3); /*0x100fe0bb*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x100fe0c4*/
sub_1014AC10(); /*0x100fe0cc*/
v5 = (CWnd *)dword_109B5BDC; /*0x100fe0d1*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100fe0db*/
--*(_DWORD *)dword_109B5BDC; /*0x100fe0de*/
if ( *(_DWORD *)v5 == 0 ) /*0x100fe0e3*/
sub_100DF850(); /*0x100fe0ec*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fe0f4*/
}
return 0; /*0x100fe08e*/
}
