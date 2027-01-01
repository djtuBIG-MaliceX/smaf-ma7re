// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100244B0
// address: 0x100244b0
// end: 0x10024524
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100244B0(int a1)
{
CWnd **v1; // eax
CWnd *v2; // ecx
char v3; // bl
CWnd *v4; // ecx

sub_1014AC10(); /*0x100244b0*/
v1 = (CWnd **)dword_107CF8FC; /*0x100244b5*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x100244bd*/
{
sub_100DF850(a1: 0, a2: 0); /*0x100244c3*/
v1 = (CWnd **)dword_107CF8FC; /*0x100244c8*/
}
v2 = (CWnd *)((char *)*v1 + 1); /*0x100244d2*/
*v1 = v2; /*0x100244d4*/
CWnd::UnlockRenderTarget(this: v2); /*0x100244d6*/
sub_100DF850(a1: 1, a2: a1); /*0x100244e2*/
v3 = sub_1021E9D0(a1: 2); /*0x100244f1*/
sub_1014AC10(); /*0x100244f3*/
v4 = (CWnd *)dword_107CF8FC; /*0x100244f8*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10024502*/
--*(_DWORD *)dword_107CF8FC; /*0x10024505*/
if ( *(_DWORD *)v4 == 0 ) /*0x1002450a*/
sub_100DF850(a1: 0, a2: 128); /*0x10024513*/
CWnd::UnlockRenderTarget(this: v4); /*0x1002451b*/
return v3; /*0x10024523*/
}
