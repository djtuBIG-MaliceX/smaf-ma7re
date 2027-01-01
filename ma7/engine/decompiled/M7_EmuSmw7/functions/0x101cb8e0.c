// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB8E0
// address: 0x101cb8e0
// end: 0x101cb942
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CB8E0(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x101cb8e1*/
v1 = (CWnd *)HIBYTE(a1); /*0x101cb8f4*/
if ( (unsigned __int8)a1 >= 4u /*0x101cb921*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_10A4C4E4 + v3),
v4 = (_DWORD *)((char *)dword_10A4C4E4 + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x101cb939*/
return -2; /*0x101cb93e*/
}
else
{
*v4 = 0; /*0x101cb923*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101cb92b*/
return 0; /*0x101cb930*/
}
}
