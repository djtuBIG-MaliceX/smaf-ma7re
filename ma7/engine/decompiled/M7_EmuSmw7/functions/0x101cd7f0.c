// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD7F0
// address: 0x101cd7f0
// end: 0x101cd8b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CD7F0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // esi
CWnd *v3; // ecx

sub_1014AC10(); /*0x101cd7f0*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cd7f5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cd7fd*/
{
sub_100DF850(); /*0x101cd803*/
v1 = (_DWORD *)dword_10A5023C; /*0x101cd808*/
}
++*v1; /*0x101cd814*/
CWnd::UnlockRenderTarget(this: v0); /*0x101cd816*/
sub_100DF850(); /*0x101cd81f*/
sub_100DF850(); /*0x101cd830*/
sub_100DF850(); /*0x101cd839*/
sub_100DF850(); /*0x101cd846*/
sub_100DF850(); /*0x101cd84f*/
sub_100DF850(); /*0x101cd85c*/
sub_100DF850(); /*0x101cd865*/
sub_100DF850(); /*0x101cd86d*/
v2 = sub_1021EA70(a1: 32, a2: 2); /*0x101cd881*/
sub_1014AC10(); /*0x101cd883*/
v3 = (CWnd *)dword_10A5023C; /*0x101cd888*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd892*/
--*(_DWORD *)dword_10A5023C; /*0x101cd895*/
if ( *(_DWORD *)v3 == 0 ) /*0x101cd89a*/
sub_100DF850(); /*0x101cd8a3*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cd8ab*/
return v2; /*0x101cd8b3*/
}
