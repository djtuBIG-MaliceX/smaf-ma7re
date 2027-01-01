// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166890
// address: 0x10166890
// end: 0x10166906
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166890(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x10166890*/
v2 = (_DWORD *)dword_109F5E44; /*0x10166895*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016689d*/
{
sub_100DF850(); /*0x101668a3*/
v2 = (_DWORD *)dword_109F5E44; /*0x101668a8*/
}
++*v2; /*0x101668b4*/
CWnd::UnlockRenderTarget(this: v1); /*0x101668b6*/
v3 = sub_1014A150(a1: *(unsigned __int8 *)(dword_109F5E44 + 8), a2: a1); /*0x101668d3*/
sub_1014AC10(); /*0x101668d5*/
v4 = (CWnd *)dword_109F5E44; /*0x101668da*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x101668e4*/
--*(_DWORD *)dword_109F5E44; /*0x101668e7*/
if ( *(_DWORD *)v4 == 0 ) /*0x101668ec*/
sub_100DF850(); /*0x101668f5*/
CWnd::UnlockRenderTarget(this: v4); /*0x101668fd*/
return v3; /*0x10166905*/
}
