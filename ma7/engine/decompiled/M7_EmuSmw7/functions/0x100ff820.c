// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF820
// address: 0x100ff820
// end: 0x100ff896
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FF820(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x100ff820*/
v2 = (_DWORD *)dword_109B5BDC; /*0x100ff825*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff82d*/
{
sub_100DF850(); /*0x100ff833*/
v2 = (_DWORD *)dword_109B5BDC; /*0x100ff838*/
}
++*v2; /*0x100ff844*/
CWnd::UnlockRenderTarget(this: v1); /*0x100ff846*/
v3 = sub_100E2B20(a1: *(unsigned __int8 *)(dword_109B5BDC + 8), a2: a1); /*0x100ff863*/
sub_1014AC10(); /*0x100ff865*/
v4 = (CWnd *)dword_109B5BDC; /*0x100ff86a*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff874*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff877*/
if ( *(_DWORD *)v4 == 0 ) /*0x100ff87c*/
sub_100DF850(); /*0x100ff885*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ff88d*/
return v3; /*0x100ff895*/
}
