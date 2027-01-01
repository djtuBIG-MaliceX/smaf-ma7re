// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165F90
// address: 0x10165f90
// end: 0x10166054
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10165F90()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // esi
CWnd *v3; // ecx

sub_1014AC10(); /*0x10165f90*/
v1 = (_DWORD *)dword_109F5E44; /*0x10165f95*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x10165f9d*/
{
sub_100DF850(); /*0x10165fa3*/
v1 = (_DWORD *)dword_109F5E44; /*0x10165fa8*/
}
++*v1; /*0x10165fb4*/
CWnd::UnlockRenderTarget(this: v0); /*0x10165fb6*/
sub_100DF850(); /*0x10165fbf*/
sub_100DF850(); /*0x10165fd0*/
sub_100DF850(); /*0x10165fd9*/
sub_100DF850(); /*0x10165fe6*/
sub_100DF850(); /*0x10165fef*/
sub_100DF850(); /*0x10165ffc*/
sub_100DF850(); /*0x10166005*/
sub_100DF850(); /*0x1016600d*/
v2 = sub_1021EA70(a1: 32, a2: 2); /*0x10166021*/
sub_1014AC10(); /*0x10166023*/
v3 = (CWnd *)dword_109F5E44; /*0x10166028*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10166032*/
--*(_DWORD *)dword_109F5E44; /*0x10166035*/
if ( *(_DWORD *)v3 == 0 ) /*0x1016603a*/
sub_100DF850(); /*0x10166043*/
CWnd::UnlockRenderTarget(this: v3); /*0x1016604b*/
return v2; /*0x10166053*/
}
