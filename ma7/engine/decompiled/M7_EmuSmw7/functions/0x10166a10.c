// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166A10
// address: 0x10166a10
// end: 0x10166a92
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10166A10()
{
CWnd *v0; // ecx
_DWORD *v1; // eax
int v2; // ecx
int v3; // eax
CWnd *v4; // ecx

sub_1014AC10(); /*0x10166a10*/
v1 = (_DWORD *)dword_109F5E44; /*0x10166a15*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x10166a1d*/
{
sub_100DF850(); /*0x10166a23*/
v1 = (_DWORD *)dword_109F5E44; /*0x10166a28*/
}
++*v1; /*0x10166a30*/
CWnd::UnlockRenderTarget(this: v0); /*0x10166a32*/
v2 = dword_109F5E44; /*0x10166a37*/
v3 = *(_DWORD *)(dword_109F5E44 + 4); /*0x10166a3d*/
if ( v3 != 0 ) /*0x10166a43*/
*(_DWORD *)(dword_109F5E44 + 4) = v3 - 1; /*0x10166a46*/
if ( *(_DWORD *)(v2 + 4) == 0 ) /*0x10166a4e*/
{
sub_1021E9D0(a1: 13); /*0x10166a52*/
sub_100DF850(); /*0x10166a5d*/
}
sub_1014AC10(); /*0x10166a65*/
v4 = (CWnd *)dword_109F5E44; /*0x10166a6a*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10166a74*/
--*(_DWORD *)dword_109F5E44; /*0x10166a77*/
if ( *(_DWORD *)v4 == 0 ) /*0x10166a7c*/
sub_100DF850(); /*0x10166a85*/
CWnd::UnlockRenderTarget(this: v4); /*0x10166a8d*/
}
