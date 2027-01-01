// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025250
// address: 0x10025250
// end: 0x10025334
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025250(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edi
CWnd *v4; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10025274*/
return -2; /*0x1002532d*/
sub_10024400(); /*0x1002527a*/
sub_100DF850(a1: 1, a2: 48); /*0x10025283*/
v2 = sub_1021E9D0(a1: 2); /*0x1002528a*/
sub_100DF850(a1: 2, a2: v2 & 0xFFFFFFFE); /*0x10025295*/
sub_100DF850(a1: 1, a2: 49); /*0x1002529e*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x100252b0*/
sub_100DF850(a1: 1, a2: 50); /*0x100252b9*/
sub_100DF850(a1: 2, a2: a1); /*0x100252c1*/
if ( a1 <= a2 ) /*0x100252cb*/
{
v3 = a2 - a1 + 1; /*0x100252cf*/
do /*0x100252f8*/
{
sub_100DF850(a1: 1, a2: 55); /*0x100252d4*/
sub_100DF850(a1: 2, a2: 0); /*0x100252dd*/
sub_100DF850(a1: 1, a2: 56); /*0x100252e6*/
sub_100DF850(a1: 2, a2: 0); /*0x100252ef*/
--v3; /*0x100252f7*/
}
while ( v3 != 0 ); /*0x100252f8*/
}
sub_1014AC10(); /*0x100252fa*/
v4 = (CWnd *)dword_107CF8FC; /*0x100252ff*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025309*/
--*(_DWORD *)dword_107CF8FC; /*0x1002530c*/
if ( *(_DWORD *)v4 == 0 ) /*0x10025311*/
sub_100DF850(a1: 0, a2: 128); /*0x1002531a*/
CWnd::UnlockRenderTarget(this: v4); /*0x10025322*/
return 0; /*0x10025327*/
}
