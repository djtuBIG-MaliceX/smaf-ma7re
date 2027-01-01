// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF8A0
// address: 0x100ff8a0
// end: 0x100ff916
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FF8A0(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x100ff8a0*/
v2 = (_DWORD *)dword_109B5BDC; /*0x100ff8a5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff8ad*/
{
sub_100DF850(); /*0x100ff8b3*/
v2 = (_DWORD *)dword_109B5BDC; /*0x100ff8b8*/
}
++*v2; /*0x100ff8c4*/
CWnd::UnlockRenderTarget(this: v1); /*0x100ff8c6*/
v3 = sub_100E3400(a1: *(unsigned __int8 *)(dword_109B5BDC + 8), a2: a1); /*0x100ff8e3*/
sub_1014AC10(); /*0x100ff8e5*/
v4 = (CWnd *)dword_109B5BDC; /*0x100ff8ea*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff8f4*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff8f7*/
if ( *(_DWORD *)v4 == 0 ) /*0x100ff8fc*/
sub_100DF850(); /*0x100ff905*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ff90d*/
return v3; /*0x100ff915*/
}
