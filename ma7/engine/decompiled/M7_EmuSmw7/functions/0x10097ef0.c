// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097EF0
// address: 0x10097ef0
// end: 0x10097f8c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10097EF0(char a1, char a2)
{
CWnd *v2; // ecx
_DWORD *v3; // eax
unsigned __int8 v4; // bl
CWnd *v5; // ecx
unsigned __int8 v6; // [esp+1h] [ebp-1h]

sub_1014AC10(); /*0x10097ef1*/
v3 = (_DWORD *)dword_10975974; /*0x10097ef6*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10097efe*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10097f04*/
v3 = (_DWORD *)dword_10975974; /*0x10097f09*/
}
++*v3; /*0x10097f12*/
CWnd::UnlockRenderTarget(this: v2); /*0x10097f14*/
v4 = sub_1021E9D0(a1: 13); /*0x10097f22*/
v6 = sub_1021E9D0(a1: 14); /*0x10097f29*/
sub_100DF850(a1: 13, a2: v4 & (unsigned __int8)~a1); /*0x10097f3a*/
sub_100DF850(a1: 14, a2: v6 & (unsigned __int8)~a2 & 0xE0); /*0x10097f53*/
sub_1014AC10(); /*0x10097f5b*/
v5 = (CWnd *)dword_10975974; /*0x10097f60*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097f6b*/
--*(_DWORD *)dword_10975974; /*0x10097f6e*/
if ( *(_DWORD *)v5 == 0 ) /*0x10097f73*/
sub_100DF850(a1: 0, a2: 128); /*0x10097f7c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10097f87*/
}
