// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE1E0
// address: 0x101ce1e0
// end: 0x101ce25d
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101CE1E0()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // eax
CWnd *v3; // ecx

sub_1014AC10(); /*0x101ce1e0*/
v1 = (_DWORD *)dword_10A5023C; /*0x101ce1e5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101ce1ed*/
{
sub_100DF850(); /*0x101ce1f3*/
v1 = (_DWORD *)dword_10A5023C; /*0x101ce1f8*/
}
++*v1; /*0x101ce200*/
CWnd::UnlockRenderTarget(this: v0); /*0x101ce202*/
v2 = dword_10A5023C; /*0x101ce207*/
if ( *(_DWORD *)(dword_10A5023C + 4) == 0 ) /*0x101ce211*/
{
sub_1021E9D0(a1: 13); /*0x101ce215*/
sub_100DF850(); /*0x101ce220*/
v2 = dword_10A5023C; /*0x101ce225*/
}
++*(_DWORD *)(v2 + 4); /*0x101ce22d*/
sub_1014AC10(); /*0x101ce230*/
v3 = (CWnd *)dword_10A5023C; /*0x101ce235*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101ce23f*/
--*(_DWORD *)dword_10A5023C; /*0x101ce242*/
if ( *(_DWORD *)v3 == 0 ) /*0x101ce247*/
sub_100DF850(); /*0x101ce250*/
CWnd::UnlockRenderTarget(this: v3); /*0x101ce258*/
}
