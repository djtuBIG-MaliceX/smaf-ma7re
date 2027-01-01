// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097E50
// address: 0x10097e50
// end: 0x10097ee4
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10097E50(int a1@<ebx>, unsigned __int8 a2, char a3)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
CWnd *v5; // ecx
unsigned __int8 v6; // [esp+1h] [ebp-1h]

sub_1014AC10(); /*0x10097e51*/
v4 = (_DWORD *)dword_10975974; /*0x10097e56*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10097e5e*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10097e64*/
v4 = (_DWORD *)dword_10975974; /*0x10097e69*/
}
++*v4; /*0x10097e72*/
CWnd::UnlockRenderTarget(this: v3); /*0x10097e74*/
v6 = sub_1021E9D0(a1: 13); /*0x10097e82*/
LOBYTE(a1) = sub_1021E9D0(a1: 14); /*0x10097e8f*/
sub_100DF850(a1: 13, a2: a2 | v6); /*0x10097e9c*/
LOBYTE(a1) = a3 | a1; /*0x10097ea1*/
sub_100DF850(a1: 14, a2: a1 & 0xFFFFFFE0); /*0x10097eab*/
sub_1014AC10(); /*0x10097eb3*/
v5 = (CWnd *)dword_10975974; /*0x10097eb8*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097ec3*/
--*(_DWORD *)dword_10975974; /*0x10097ec6*/
if ( *(_DWORD *)v5 == 0 ) /*0x10097ecb*/
sub_100DF850(a1: 0, a2: 128); /*0x10097ed4*/
CWnd::UnlockRenderTarget(this: v5); /*0x10097edf*/
}
