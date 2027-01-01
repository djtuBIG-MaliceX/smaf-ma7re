// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025C20
// address: 0x10025c20
// end: 0x10025c96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025C20(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10025c20*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025c25*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x10025c2d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10025c33*/
v2 = (_DWORD *)dword_107CF8FC; /*0x10025c38*/
}
++*v2; /*0x10025c44*/
CWnd::UnlockRenderTarget(this: v1); /*0x10025c46*/
v3 = sub_10009500(a1: *(unsigned __int8 *)(dword_107CF8FC + 8), a2: a1); /*0x10025c63*/
sub_1014AC10(); /*0x10025c65*/
v4 = (CWnd *)dword_107CF8FC; /*0x10025c6a*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10025c74*/
--*(_DWORD *)dword_107CF8FC; /*0x10025c77*/
if ( *(_DWORD *)v4 == 0 ) /*0x10025c7c*/
sub_100DF850(a1: 0, a2: 128); /*0x10025c85*/
CWnd::UnlockRenderTarget(this: v4); /*0x10025c8d*/
return v3; /*0x10025c95*/
}
