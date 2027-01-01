// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097CF0
// address: 0x10097cf0
// end: 0x10097e30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097CF0(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x10097cfc*/
return -2; /*0x10097cff*/
sub_1014AC10(); /*0x10097d06*/
v4 = (_DWORD *)dword_10975974; /*0x10097d0b*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10097d13*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10097d19*/
v4 = (_DWORD *)dword_10975974; /*0x10097d1e*/
}
++*v4; /*0x10097d26*/
CWnd::UnlockRenderTarget(this: v3); /*0x10097d28*/
sub_100DF850(a1: 1, a2: 48); /*0x10097d31*/
if ( (sub_1021E9D0(a1: 2) & 0x40) != 0 ) /*0x10097d42*/
{
sub_100DF850(a1: 1, a2: 60); /*0x10097d4c*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10097d5e*/
sub_100DF850(a1: 1, a2: 61); /*0x10097d67*/
sub_100DF850(a1: 2, a2: a1); /*0x10097d6f*/
sub_100DF850(a1: 1, a2: 75); /*0x10097d78*/
sub_100DF850(a1: 2, a2: (a2 >> 8) & 0xFFFF03); /*0x10097d8b*/
sub_100DF850(a1: 1, a2: 76); /*0x10097d94*/
sub_100DF850(a1: 2, a2); /*0x10097d9c*/
v5 = sub_100062E0(); /*0x10097da9*/
if ( v5 < 0 ) /*0x10097dad*/
{
sub_100DF850(a1: 1, a2: 60); /*0x10097db3*/
sub_100DF850(a1: 2, a2: 0); /*0x10097dbc*/
sub_100DF850(a1: 1, a2: 61); /*0x10097dc5*/
sub_100DF850(a1: 2, a2: 0); /*0x10097dce*/
sub_100DF850(a1: 1, a2: 75); /*0x10097dd7*/
sub_100DF850(a1: 2, a2: 0); /*0x10097de0*/
sub_100DF850(a1: 1, a2: 76); /*0x10097de9*/
sub_100DF850(a1: 2, a2: 0); /*0x10097df2*/
}
}
else
{
v5 = 0; /*0x10097dfc*/
}
sub_1014AC10(); /*0x10097dfe*/
v6 = (CWnd *)dword_10975974; /*0x10097e03*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097e0d*/
--*(_DWORD *)dword_10975974; /*0x10097e10*/
if ( *(_DWORD *)v6 == 0 ) /*0x10097e15*/
sub_100DF850(a1: 0, a2: 128); /*0x10097e1e*/
CWnd::UnlockRenderTarget(this: v6); /*0x10097e26*/
return v5; /*0x10097cfe*/
}
