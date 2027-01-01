// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024530
// address: 0x10024530
// end: 0x1002460b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024530(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x10024531*/
if ( a1 == 0 ) /*0x10024537*/
return -2; /*0x10024539*/
sub_1014AC10(); /*0x10024540*/
v4 = (CWnd **)dword_107CF8FC; /*0x10024545*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002454d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10024553*/
v4 = (CWnd **)dword_107CF8FC; /*0x10024558*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x10024563*/
*v4 = v5; /*0x10024565*/
CWnd::UnlockRenderTarget(this: v5); /*0x10024567*/
v6 = a2; /*0x1002456c*/
if ( a2 != 0 ) /*0x10024572*/
{
while ( 1 ) /*0x1002457b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x1002457b*/
if ( v7 != 0 ) /*0x10024582*/
break; /*0x10024582*/
v8 = 128; /*0x1002458a*/
if ( v6 <= 0x80 ) /*0x1002458f*/
v8 = v6; /*0x10024591*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x10024597*/
v2 += v8; /*0x1002459f*/
v6 -= v8; /*0x100245a1*/
if ( v6 == 0 ) /*0x100245a3*/
goto LABEL_10; /*0x100245a3*/
}
sub_1014AC10(); /*0x100245d8*/
v10 = (CWnd *)dword_107CF8FC; /*0x100245dd*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100245e7*/
--*(_DWORD *)dword_107CF8FC; /*0x100245ea*/
if ( *(_DWORD *)v10 == 0 ) /*0x100245ef*/
sub_100DF850(a1: 0, a2: 128); /*0x100245f8*/
CWnd::UnlockRenderTarget(this: v10); /*0x10024600*/
return v7; /*0x10024606*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x100245a5*/
v9 = (CWnd *)dword_107CF8FC; /*0x100245aa*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100245b4*/
--*(_DWORD *)dword_107CF8FC; /*0x100245b7*/
if ( *(_DWORD *)v9 == 0 ) /*0x100245bc*/
sub_100DF850(a1: 0, a2: 128); /*0x100245c5*/
CWnd::UnlockRenderTarget(this: v9); /*0x100245cd*/
return 0; /*0x100245d4*/
}
}
