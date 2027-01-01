// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B570
// address: 0x1023b570
// end: 0x1023b5d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B570(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x1023b571*/
v1 = (CWnd *)HIBYTE(a1); /*0x1023b584*/
if ( (unsigned __int8)a1 >= 4u /*0x1023b5b1*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_10698120[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_10A8CC74 + v3),
v4 = (_DWORD *)((char *)dword_10A8CC74 + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x1023b5c9*/
return -2; /*0x1023b5ce*/
}
else
{
*v4 = 0; /*0x1023b5b3*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1023b5bb*/
return 0; /*0x1023b5c0*/
}
}
