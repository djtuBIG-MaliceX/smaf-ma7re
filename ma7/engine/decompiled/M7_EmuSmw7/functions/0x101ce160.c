// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE160
// address: 0x101ce160
// end: 0x101ce1d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CE160(int a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x101ce160*/
v2 = (_DWORD *)dword_10A5023C; /*0x101ce165*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101ce16d*/
{
sub_100DF850(); /*0x101ce173*/
v2 = (_DWORD *)dword_10A5023C; /*0x101ce178*/
}
++*v2; /*0x101ce184*/
CWnd::UnlockRenderTarget(this: v1); /*0x101ce186*/
v3 = sub_101B1A10(a1: *(unsigned __int8 *)(dword_10A5023C + 8), a2: a1); /*0x101ce1a3*/
sub_1014AC10(); /*0x101ce1a5*/
v4 = (CWnd *)dword_10A5023C; /*0x101ce1aa*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101ce1b4*/
--*(_DWORD *)dword_10A5023C; /*0x101ce1b7*/
if ( *(_DWORD *)v4 == 0 ) /*0x101ce1bc*/
sub_100DF850(); /*0x101ce1c5*/
CWnd::UnlockRenderTarget(this: v4); /*0x101ce1cd*/
return v3; /*0x101ce1d5*/
}
