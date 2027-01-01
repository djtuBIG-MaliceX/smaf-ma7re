// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101641A0
// address: 0x101641a0
// end: 0x10164202
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101641A0(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x101641a1*/
v1 = (CWnd *)HIBYTE(a1); /*0x101641b4*/
if ( (unsigned __int8)a1 >= 4u /*0x101641e1*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_109F20EC + v3),
v4 = (_DWORD *)((char *)dword_109F20EC + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x101641f9*/
return -2; /*0x101641fe*/
}
else
{
*v4 = 0; /*0x101641e3*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101641eb*/
return 0; /*0x101641f0*/
}
}
