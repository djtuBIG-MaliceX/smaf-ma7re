// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FCFC0
// address: 0x100fcfc0
// end: 0x100fd022
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FCFC0(__int16 a1)
{
CWnd *v1; // ecx
int v2; // eax
int v3; // eax
_DWORD *v4; // eax

sub_1014ABF0(); /*0x100fcfc1*/
v1 = (CWnd *)HIBYTE(a1); /*0x100fcfd4*/
if ( (unsigned __int8)a1 >= 4u /*0x100fd001*/
|| HIBYTE(a1) > 9u
|| (v2 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]) == 255
|| (v3 = 140 * v2,
v1 = *(CWnd **)((char *)dword_109B1E84 + v3),
v4 = (_DWORD *)((char *)dword_109B1E84 + v3),
v1 != (CWnd *)1) )
{
CWnd::UnlockRenderTarget(this: v1); /*0x100fd019*/
return -2; /*0x100fd01e*/
}
else
{
*v4 = 0; /*0x100fd003*/
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100fd00b*/
return 0; /*0x100fd010*/
}
}
