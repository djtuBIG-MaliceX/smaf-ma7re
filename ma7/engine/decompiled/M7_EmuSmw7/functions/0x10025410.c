// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025410
// address: 0x10025410
// end: 0x10025550
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025410(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x1002541c*/
return -2; /*0x1002541f*/
sub_1014AC10(); /*0x10025426*/
v4 = (_DWORD *)dword_107CF8FC; /*0x1002542b*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10025433*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025439*/
v4 = (_DWORD *)dword_107CF8FC; /*0x1002543e*/
}
++*v4; /*0x10025446*/
CWnd::UnlockRenderTarget(this: v3); /*0x10025448*/
sub_100DF850(a1: 1, a2: 48); /*0x10025451*/
if ( (sub_1021E9D0(a1: 2) & 0x40) != 0 ) /*0x10025462*/
{
sub_100DF850(a1: 1, a2: 60); /*0x1002546c*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x1002547e*/
sub_100DF850(a1: 1, a2: 61); /*0x10025487*/
sub_100DF850(a1: 2, a2: a1); /*0x1002548f*/
sub_100DF850(a1: 1, a2: 75); /*0x10025498*/
sub_100DF850(a1: 2, a2: (a2 >> 8) & 0xFFFF03); /*0x100254ab*/
sub_100DF850(a1: 1, a2: 76); /*0x100254b4*/
sub_100DF850(a1: 2, a2); /*0x100254bc*/
v5 = sub_100062E0(); /*0x100254c9*/
if ( v5 < 0 ) /*0x100254cd*/
{
sub_100DF850(a1: 1, a2: 60); /*0x100254d3*/
sub_100DF850(a1: 2, a2: 0); /*0x100254dc*/
sub_100DF850(a1: 1, a2: 61); /*0x100254e5*/
sub_100DF850(a1: 2, a2: 0); /*0x100254ee*/
sub_100DF850(a1: 1, a2: 75); /*0x100254f7*/
sub_100DF850(a1: 2, a2: 0); /*0x10025500*/
sub_100DF850(a1: 1, a2: 76); /*0x10025509*/
sub_100DF850(a1: 2, a2: 0); /*0x10025512*/
}
}
else
{
v5 = 0; /*0x1002551c*/
}
sub_1014AC10(); /*0x1002551e*/
v6 = (CWnd *)dword_107CF8FC; /*0x10025523*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x1002552d*/
--*(_DWORD *)dword_107CF8FC; /*0x10025530*/
if ( *(_DWORD *)v6 == 0 ) /*0x10025535*/
sub_100DF850(a1: 0, a2: 128); /*0x1002553e*/
CWnd::UnlockRenderTarget(this: v6); /*0x10025546*/
return v5; /*0x1002541e*/
}
