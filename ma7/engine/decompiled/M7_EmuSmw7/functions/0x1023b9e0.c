// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B9E0
// address: 0x1023b9e0
// end: 0x1023ba5e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B9E0(int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx

if ( a1 == 0 ) /*0x1023b9e7*/
return -2; /*0x1023b9e9*/
if ( a2 != 0 ) /*0x1023b9f7*/
{
sub_1014AC10(); /*0x1023b9f9*/
v4 = (_DWORD *)dword_10A909CC; /*0x1023b9fe*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023ba06*/
{
sub_100DF850(); /*0x1023ba0c*/
v4 = (_DWORD *)dword_10A909CC; /*0x1023ba11*/
}
++*v4; /*0x1023ba19*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023ba1b*/
sub_101ADEC0(a1: 4, a2: a1, a3: a2); /*0x1023ba24*/
sub_1014AC10(); /*0x1023ba2c*/
v5 = (CWnd *)dword_10A909CC; /*0x1023ba31*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023ba3b*/
--*(_DWORD *)dword_10A909CC; /*0x1023ba3e*/
if ( *(_DWORD *)v5 == 0 ) /*0x1023ba43*/
sub_100DF850(); /*0x1023ba4c*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023ba54*/
}
return 0; /*0x1023b9ee*/
}
