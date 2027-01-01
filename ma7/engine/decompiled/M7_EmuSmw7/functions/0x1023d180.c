// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D180
// address: 0x1023d180
// end: 0x1023d1f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023D180(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x1023d180*/
v2 = (_DWORD *)dword_10A909CC; /*0x1023d185*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023d18d*/
{
sub_100DF850(); /*0x1023d193*/
v2 = (_DWORD *)dword_10A909CC; /*0x1023d198*/
}
++*v2; /*0x1023d1a4*/
CWnd::UnlockRenderTarget(this: v1); /*0x1023d1a6*/
v3 = sub_10222530(a1: *(unsigned __int8 *)(dword_10A909CC + 8), a2: a1); /*0x1023d1c3*/
sub_1014AC10(); /*0x1023d1c5*/
v4 = (CWnd *)dword_10A909CC; /*0x1023d1ca*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023d1d4*/
--*(_DWORD *)dword_10A909CC; /*0x1023d1d7*/
if ( *(_DWORD *)v4 == 0 ) /*0x1023d1dc*/
sub_100DF850(); /*0x1023d1e5*/
CWnd::UnlockRenderTarget(this: v4); /*0x1023d1ed*/
return v3; /*0x1023d1f5*/
}
