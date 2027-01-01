// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025CA0
// address: 0x10025ca0
// end: 0x10025d16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025CA0(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10025ca0*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025ca5*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10025cad*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025cb3*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025cb8*/
}
++*v2; /*0x10025cc4*/
CWnd::UnlockRenderTarget(this: v1); /*0x10025cc6*/
v3 = sub_10009DE0(a1: *(unsigned __int8 *)(dword_107CF8FC + 8), a2: a1); /*0x10025ce3*/
sub_1014AC10(); /*0x10025ce5*/
v4 = (CWnd *)dword_107CF8FC; /*0x10025cea*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025cf4*/
--*(_DWORD *)dword_107CF8FC; /*0x10025cf7*/
if ( *(_DWORD *)v4 == 0 ) /*0x10025cfc*/
sub_100DF850(a1: 0, a2: 128); /*0x10025d05*/
CWnd::UnlockRenderTarget(this: v4); /*0x10025d0d*/
return v3; /*0x10025d15*/
}
