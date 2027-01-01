// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC9B0
// address: 0x101cc9b0
// end: 0x101cca2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CC9B0(int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x101cc9b7*/
return -2; /*0x101cc9b9*/
if ( a2 != 0 ) /*0x101cc9c7*/
{
sub_1014AC10(); /*0x101cc9c9*/
v4 = (_DWORD *)dword_10A5023C; /*0x101cc9ce*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cc9d6*/
{
sub_100DF850(); /*0x101cc9dc*/
v4 = (_DWORD *)dword_10A5023C; /*0x101cc9e1*/
}
++*v4; /*0x101cc9e9*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cc9eb*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x101cc9f4*/
sub_1014AC10(); /*0x101cc9fc*/
v5 = (CWnd *)dword_10A5023C; /*0x101cca01*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cca0b*/
--*(_DWORD *)dword_10A5023C; /*0x101cca0e*/
if ( *(_DWORD *)v5 == 0 ) /*0x101cca13*/
sub_100DF850(); /*0x101cca1c*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cca24*/
}
return 0; /*0x101cc9be*/
}
