// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025570
// address: 0x10025570
// end: 0x10025604
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10025570(int a1@<ebx>, unsigned __int8 a2, char a3)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx
unsigned __int8 v6; // [esp+1h] [ebp-1h]

sub_1014AC10(); /*0x10025571*/
v4 = (_DWORD *)dword_107CF8FC; /*0x10025576*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x1002557e*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025584*/
v4 = (_DWORD *)dword_107CF8FC; /*0x10025589*/
}
++*v4; /*0x10025592*/
CWnd::UnlockRenderTarget(this: v3); /*0x10025594*/
v6 = sub_1021E9D0(a1: 13); /*0x100255a2*/
LOBYTE(a1) = sub_1021E9D0(a1: 14); /*0x100255af*/
sub_100DF850(a1: 13, a2: a2 | v6); /*0x100255bc*/
LOBYTE(a1) = a3 | a1; /*0x100255c1*/
sub_100DF850(a1: 14, a2: a1 & 0xFFFFFFE0); /*0x100255cb*/
sub_1014AC10(); /*0x100255d3*/
v5 = (CWnd *)dword_107CF8FC; /*0x100255d8*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100255e3*/
--*(_DWORD *)dword_107CF8FC; /*0x100255e6*/
if ( *(_DWORD *)v5 == 0 ) /*0x100255eb*/
sub_100DF850(a1: 0, a2: 128); /*0x100255f4*/
CWnd::UnlockRenderTarget(this: v5); /*0x100255ff*/
}
